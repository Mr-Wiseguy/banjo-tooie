#include "core2/1EEC090.h"

s32 func_801127A0() 
{
    return 0x24;
}

void func_801127A8(PlayerState* arg0, f32* arg1)
{
    func_80112550(arg0, arg1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_801127C8.s")

void func_801128D4(f32 arg0, f32* arg1, f32* arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 phi_f0;
    f32 sp38;
    s32 pad34;
    f32 sp30;
    f32 sp2C;

    if (arg0 == *arg1) {
        *arg2 = 0.0f;
        return;
    }
    sp30 = time_getDelta();
    sp38 = ml_balancedNormalizeAngle_diff_f(arg0, *arg1);
    if (mlAbsF(sp38) < arg5) {
        *arg2 = func_800F1344(sp38, 0.0f, arg5, 10.0f, arg4);
    }
    else {
        phi_f0 = arg3 * sp30;
        if (sp38 < 0.0f) {
            phi_f0 = -phi_f0;
        }
        *arg2 += phi_f0;
        if (*arg2 < 0.0f) {
            if (*arg2 < -arg4) {
                *arg2 = -arg4;
            }
        }
        else if (arg4 < *arg2) {
            *arg2 = arg4;
        }
    }
    sp2C = *arg2 * sp30;
    if ((mlAbsF(sp2C) > mlAbsF(sp38)) && ((sp2C * sp38) > 0.0f)) {
        *arg2 = 0.0f;
        *arg1 = arg0;
        sp2C = 0.0f;
    }
    *arg1 = ml_normalizeAngle_f(*arg1 + sp2C);
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80112A84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80112C3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80112D08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80112D2C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80112D90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80112E50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80112E84.s")

s32 func_80112E90() 
{
    return 0x80;
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80112E98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011309C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011329C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80113320.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011337C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80113410.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011347C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011349C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_801134F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_801135D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80113640.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80113688.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_801137E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_801138A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_801138F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011396C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80113978.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80113D30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80113FF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011413C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80114184.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_801143A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80114444.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011447C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011458C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80114774.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_8011490C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80114BD4.s")

void func_80114C7C(void* arg0) 
{
    heap_free(arg0);
}
#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80114C9C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80114CB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80114CC0.s")

void* func_80114CD4(void* arg0) 
{
    return defrag(arg0);
}
#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EEC090/func_80114CF4.s")
