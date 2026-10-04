#include "common.h"

struct S_56E60_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
f32 func_80056260(struct S_56E60_0 *arg0, struct S_56E60_0 *arg1);



f32 func_80056260(struct S_56E60_0 *arg0, struct S_56E60_0 *arg1) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv1;

    temp_fv1 = arg0->unk0 - arg1->unk0;
    temp_fa0 = arg0->unk4 - arg1->unk4;
    temp_fa1 = arg0->unk8 - arg1->unk8;
    return (temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0) + (temp_fa1 * temp_fa1);
}
