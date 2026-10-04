# Star Soldier: Vanishing Earth (US) matching decompilation
#
# One code segment (splat, starsoldier.yaml): header, IPL3, entry stub, then .text (game code and
# libultra), RSP microcode, .data, .rodata, microcode data, .bss; the asset region follows.

BASENAME  = starsoldier
VERSION  := us
BUILD_DIR = build
BASEROM   = baserom.us.z64
TOOLS_DIR = tools
HOST_CC  ?= cc

CROSS    := mips-linux-gnu-
AS        = $(CROSS)as
LD        = $(CROSS)ld
NM        = $(CROSS)nm
OBJCOPY   = $(CROSS)objcopy
PYTHON    = python3
SPLAT     = .venv/bin/splat

IDO_CC   := $(shell $(PYTHON) tools/setup_ido.py --cc-path)
CC        = $(IDO_CC)

.DEFAULT_GOAL := default

# GNU make 4 or newer (Homebrew: gmake). Apple's make 3.81 compares mtimes at one-second
# resolution and hung on Beetle's Makefile (MEASURED there 2026-09-30).
ifeq ($(firstword $(subst ., ,$(MAKE_VERSION))),3)
$(error GNU make 4 or newer is required; use gmake)
endif

# build/ is a symlink to the RAM disk (tools/ramdisk.sh); refuse to build into a dangling one
ifneq ($(shell [ -L $(BUILD_DIR) ] && [ ! -e $(BUILD_DIR) ] && echo dangling),)
$(error $(BUILD_DIR)/ points at a RAM disk that is not mounted: run tools/ramdisk.sh)
endif
# compiler and asm-processor temp files go to the RAM disk when it is mounted (tools/ramdisk.sh)
ifneq ($(wildcard /Volumes/StarRAM/tmp/.),)
export TMPDIR := /Volumes/StarRAM/tmp
endif

### Sources

ASM_DIRS   := $(shell find asm -type d -not -path "asm/nonmatchings*" 2>/dev/null)
SRC_DIRS   := $(shell find src -type d 2>/dev/null)

S_FILES   := $(foreach dir,$(ASM_DIRS),$(wildcard $(dir)/*.s))
C_FILES   := $(foreach dir,$(SRC_DIRS),$(wildcard $(dir)/*.c))
BIN_FILES := $(shell grep -o 'build/assets/[A-Za-z0-9_]*\.o' $(BASENAME).ld 2>/dev/null | sed 's|build/||; s|\.o$$|.bin|' | sort -u)
# every raw input tools/rom.py extracts from the ROM (linked blobs and .incbin sources)
ASSET_FILES := $(shell $(PYTHON) tools/rom.py list)

O_FILES := $(foreach f,$(S_FILES),$(BUILD_DIR)/$(f:.s=.o)) \
           $(foreach f,$(C_FILES),$(BUILD_DIR)/$(f:.c=.o)) \
           $(foreach f,$(BIN_FILES),$(BUILD_DIR)/$(f:.bin=.o))

### Flags

# Game code: IDO 5.3 -O2 -g0 -mips2 (MEASURED 2026-10-03: four of five probe functions exact,
# the fifth a spelling residue; -mips1, -O1 and -g all miss).
OPT_FLAGS = -O2
GFLAG     = -g0
MIPSISET  = -mips2 -32
# The vector-math files at the end of the game code (0x80055FE0-0x800577B0) are -mips1: load
# delay nops after lwc1, the MIPS I float-to-int rounding sequence, no branch-likely (MEASURED
# 2026-10-03: three of five probe functions exact at -mips1 -O2 -g0, operand-order residues in
# the other two).
MIPS1_FILES := 56BE0 56DA0 56DD0 56E60 56EA0 571D0 573B0 57760 579D0 57AC0 57AF0 57CA0 57CF0 57D30 57D70 58140
# src/56E50.c (func_80056250, the sqrt.s wrapper) is -mips2: sqrt.s is a MIPS II instruction, so no
# -mips1 compile emits it (MEASURED by worker g, 2026-10-04).
DEFINES   = -D_LANGUAGE_C -D_FINALROM -DNDEBUG -DF3DEX_GBI
INCLUDE_CFLAGS = -I include -I tools/ultralib/include -I tools/ultralib/include/PR
CFLAGS  = -Wab,-r4300_mul -non_shared -G 0 -Xcpluscomm -fullwarn -nostdinc $(GFLAG)
CFLAGS += -woff 624,649,838,712,516,513,596,564,594,709,807,835
CFLAGS += $(DEFINES) $(INCLUDE_CFLAGS)
ASM_PROC = $(PYTHON) tools/asm-processor/build.py --asm-prelude include/prelude.inc

# libultra 2.0I (ROM header): ultralib sources, IDO 5.3 -mips2; -O1 unless libultra_flags.mk
# says otherwise.
UL_OPT     = -O1
UL_CFLAGS  = -c -Wab,-r4300_mul -non_shared -G 0 -Xcpluscomm -fullwarn -nostdinc -g0 -woff 516,649,838,712
UL_DEFINES = -D_MIPS_SZLONG=32 -D_FINALROM -DNDEBUG -DBUILD_VERSION=VERSION_I '-DBUILD_VERSION_STRING="2.0I"'
UL_INCLUDE = -I tools/ultralib/include -I tools/ultralib/include/compiler/ido -I tools/ultralib/include/PR
-include libultra_flags.mk
$(BUILD_DIR)/src/libultra/io/sptask.o: UL_DEFINES += -DF3DEX_GBI
# ll.c and llcvt.c are 64-bit support code built -mips3; GNU ld refuses an ARCH_3 object in a 32-bit link, so
# the ELF header's architecture field is patched to MIPS II afterwards (instruction words untouched)
UL_MIPS = -mips2 -o32
UL_POST = true
$(BUILD_DIR)/src/libultra/libc/ll.o: UL_MIPS := -mips3 -32
$(BUILD_DIR)/src/libultra/libc/llcvt.o: UL_MIPS := -mips3 -32
$(BUILD_DIR)/src/libultra/libc/ll.o: UL_POST = $(PYTHON) -c "import struct,sys;p=sys.argv[1];d=bytearray(open(p,'rb').read());d[0x24:0x28]=struct.pack('>I',(struct.unpack('>I',d[0x24:0x28])[0]&0x0FFFFFFF)|0x10000000);open(p,'wb').write(d)" $@
$(BUILD_DIR)/src/libultra/libc/llcvt.o: UL_POST = $(PYTHON) -c "import struct,sys;p=sys.argv[1];d=bytearray(open(p,'rb').read());d[0x24:0x28]=struct.pack('>I',(struct.unpack('>I',d[0x24:0x28])[0]&0x0FFFFFFF)|0x10000000);open(p,'wb').write(d)" $@

ASFLAGS      = -EB -mtune=vr4300 -march=vr4300 -mabi=32 -I include

TARGET    = $(BUILD_DIR)/$(BASENAME).$(VERSION)
LD_SCRIPT = $(BASENAME).ld
LD_FLAGS  = -T $(LD_SCRIPT) -T hardware_regs.ld -T undefined_syms.txt -T undefined_syms_auto.txt -T undefined_funcs_auto.txt
LD_FLAGS += -Map $(TARGET).map --no-check-sections

### Targets

default: verify

verify: $(TARGET).z64
	@$(PYTHON) tools/rom.py verify

tools: setup-ido $(BUILD_DIR)/tools/n64crc

setup-ido:
	@$(PYTHON) tools/setup_ido.py

$(ASSET_FILES) &:
	@$(PYTHON) tools/rom.py extract

$(O_FILES): | $(ASSET_FILES)

# Regenerating asm/ and the linker script with splat is a research operation, not part of the build.
resplit:
	rm -rf asm
	$(SPLAT) split $(BASENAME).yaml
	.venv/bin/python tools/postsplit.py

progress:
	@.venv/bin/python tools/progress.py

# delete the contents, not the directory: build/ is a symlink to the RAM disk (tools/ramdisk.sh);
# the marker file tools/checkpoint.sh looks for is kept
clean:
	@[ -e $(BUILD_DIR) ] && find $(BUILD_DIR)/ -mindepth 1 ! -name .starram -delete; true

distclean: clean
	rm -rf assets

### Recipes

$(BUILD_DIR)/asm/%.o: asm/%.s
	@mkdir -p $(dir $@)
	@$(AS) $(ASFLAGS) -o $@ $<

$(BUILD_DIR)/assets/%.o: assets/%.bin
	@mkdir -p $(dir $@)
	@$(OBJCOPY) -I binary -O elf32-tradbigmips -B mips --rename-section .data=.data $< $@

$(BUILD_DIR)/src/libultra/%.o: src/libultra/%.c | setup-ido
	@mkdir -p $(dir $@)
	@$(CC) $(UL_CFLAGS) $(UL_MIPS) $(UL_DEFINES) $(UL_OPT) -I $(dir $<) $(UL_INCLUDE) -o $@ $<
	@$(UL_POST)

$(BUILD_DIR)/src/%.o: src/%.c | setup-ido
	@mkdir -p $(dir $@)
	@$(ASM_PROC) $(OPT_FLAGS) $(CC) -- $(AS) $(ASFLAGS) -- -c $(CFLAGS) $(OPT_FLAGS) $(MIPSISET) -o $@ $<

$(foreach f,$(MIPS1_FILES),$(eval $(BUILD_DIR)/src/$(f).o: MIPSISET := -mips1 -32))

# every C object is rebuilt when a header changes (IDO writes no dependency files)
$(foreach f,$(C_FILES),$(eval $(BUILD_DIR)/$(f:.c=.o): $(wildcard include/*.h)))
# a C object is rebuilt when one of its GLOBAL_ASM files changes
$(foreach f,$(C_FILES),$(eval $(BUILD_DIR)/$(f:.c=.o): $(wildcard asm/nonmatchings/$(basename $(f:src/%=%))/*.s)))

$(TARGET).elf: $(O_FILES) $(LD_SCRIPT)
	@$(LD) $(LD_FLAGS) -o $@

$(TARGET).bin: $(TARGET).elf
	@$(OBJCOPY) -O binary $< $@

$(BUILD_DIR)/tools/n64crc: $(TOOLS_DIR)/n64crc.c
	@mkdir -p $(dir $@)
	@$(HOST_CC) -O2 -o $@ $<

$(TARGET).z64: $(TARGET).bin $(BUILD_DIR)/tools/n64crc
	@cp $< $@
	@$(BUILD_DIR)/tools/n64crc $@ > /dev/null

.PHONY: default verify tools setup-ido resplit progress clean distclean
# No .SECONDARY: on Beetle it made every object an intermediate, so a missing object was never
# rebuilt and an incremental gate passed on stale output (MEASURED there 2026-09-30).
