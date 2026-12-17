#include "ch/boiler/boss.h"

typedef struct BoilerBossStruct1 {
    f32 unk0[3];
    f32 unkC[3];
    f32 unk18[3];
    f32 unk24[3];
    f32 unk30[3];
    f32 unk3C[3];
    f32 unk48;
    f32 unk4C;
    f32 unk50;
    u8 unk54;
    u8 unk55;
    u8 unk56;
    u8 unk57;
    u8 unk58;
    u8 unk59;
    u8 unk5A;
    u8 unk5B;
    f32 unk5C;
    s32 unk60;
    s16 unk64;
    s16 unk66;
}BoilerBossStruct1;

void func_80800F34_chboilerboss(Actor*, s32);
void func_808019C8_chboilerboss(Actor*, f32*);
void func_80801A08_chboilerboss(Actor*, f32*);
void func_80801A74_chboilerboss(Actor*, f32*, f32*, s32);
void func_80801B00_chboilerboss(Actor*, f32*);
void func_80801B44_chboilerboss(Actor*, f32*);
void func_80801B88_chboilerboss(Actor*, ActorMarker*);
void func_8080221C_chboilerboss(Actor*, s32, f32);
void func_8080238C_chboilerboss(Actor*, s32, s32);
void func_80802414_chboilerboss(Actor*);
void func_808024DC_chboilerboss(Actor*);
void func_80802538_chboilerboss(Actor*);
void func_808025DC_chboilerboss(Actor*);
void func_808026F0_chboilerboss(Actor*);
void func_80802730_chboilerboss(Actor*, s32, s32);
void func_808027E4_chboilerboss(Actor*, s32, s32, ActorMarker*);
extern f32 D_80802AA0_chboilerboss;

extern s32 D_80802ACC_chboilerboss;
extern u32 D_80802B20_chboilerboss;
extern f32 D_80802B4C_chboilerboss[];
extern f32 D_80802B58_chboilerboss;
extern f32 D_80802B5C_chboilerboss;
extern s32 D_80802D68_chboilerboss;
extern s32 D_80802D88_chboilerboss;
extern s32 D_80802DA4_chboilerboss;
extern s32 D_80802DB0_chboilerboss;
extern s32 D_80802DBC_chboilerboss;
extern s32 D_80802E00_chboilerboss;
extern s32 D_80802E44_chboilerboss;
extern s32 D_80802E6C_chboilerboss;
extern u32 D_80802EA4_chboilerboss;
extern u32 D_80802EB0_chboilerboss;
extern u32 D_80802EC4_chboilerboss;
extern u32 D_80802ED0_chboilerboss;
extern s32 D_80802EE4_chboilerboss;
extern s32 D_80802EF8_chboilerboss;
extern s32 D_80802F60_chboilerboss;

extern ActorData D_80802C0C_chboilerboss;
ActorData* chboilerboss_entrypoint_0()
{
    return &D_80802C0C_chboilerboss;
}
extern ActorData D_80802C54_chboilerboss;
ActorData* chboilerboss_entrypoint_1()
{
    return &D_80802C54_chboilerboss;
}
extern ActorData D_80802C9C_chboilerboss;
ActorData* chboilerboss_entrypoint_2()
{
    return &D_80802C9C_chboilerboss;
}
extern ActorData D_80802CE4_chboilerboss;
ActorData* chboilerboss_entrypoint_3()
{
    return &D_80802CE4_chboilerboss;
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boiler/boss/func_80800030_chboilerboss.s")

void func_80800304_chboilerboss(Actor* arg0) 
{
    _suexpression_entrypoint_8(arg0, 1);
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boiler/boss/func_80800324_chboilerboss.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boiler/boss/func_808008B0_chboilerboss.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boiler/boss/func_80800B94_chboilerboss.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boiler/boss/func_80800D50_chboilerboss.s")

void func_80800E64_chboilerboss(Actor* arg0)
{
    func_800D2498(0xC7U, arg0->unk5C[2], 0U);
}

void func_80800E90_chboilerboss(Actor* arg0, ActorMarker* arg1)
{
    func_80801B88_chboilerboss(arg0,arg1);
    if (func_800CEAA8(0) != 0)
    {
        func_800CE88C(0, 0);
    }
    ((BoilerBossStruct1*)actor_getAdditionalMem(arg0, 0U))->unk55 = 0;
    func_8080238C_chboilerboss(arg0, 0xF98, 2);
    func_808027E4_chboilerboss(arg0, 0x1F, 0x430, 0);
    func_80800F34_chboilerboss(arg0, 0xB);
    actor_disableCollision(arg0);
    arg0->unk5C[2] = 0;
    func_80800E64_chboilerboss(arg0);
    func_8080221C_chboilerboss(arg0, 0, 5.0f);
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boiler/boss/func_80800F34_chboilerboss.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boiler/boss/func_808010F4_chboilerboss.s")

void func_808012C8_chboilerboss(Actor* arg0)
{
    if ((s32)arg0->unk70_10 < 0xB)
    {
        if ((s32)arg0->unk70_10 >= 5)
        {
            func_80800E64_chboilerboss(arg0);
        }
        if ((arg0->unk70_10 != 7) && (arg0->unk70_10 != 8) && (arg0->unk70_10 != 9))
        {
            if (arg0->unk5C[2] < (s32)arg0->actorData[5])
            {
                arg0->actorData[5] = arg0->unk5C[2];
                if (arg0->marker->unk28_13 && ((s32)arg0->actorData[5] < 0x29))
                {
                    func_80800F34_chboilerboss(arg0, 7);
                    return;
                }
                if (arg0->marker->unk28_12 && ((s32)arg0->actorData[5] < 0x1F))
                {
                    func_80800F34_chboilerboss(arg0, 8);
                    return;
                }
                if (arg0->marker->unk28_11 && ((s32)arg0->actorData[5] < 0x10))
                {
                    func_80800F34_chboilerboss(arg0, 9);
                }
            }
        }
    }
}

void func_808013C4_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp1C;

    sp1C = actor_getAdditionalMem(arg0, 0U);
    if ((sp1C->unk55 != 3) && (sp1C->unk48 == 0.0f))
    {
        if (func_800C0638() == 0) 
        {
            func_80800F34_chboilerboss(arg0, 0xA);
            if (sp1C->unk54 == 0) 
            {
                func_8080238C_chboilerboss(arg0, 0xF9C, 0);
                sp1C->unk54++;
            }
        }
    }
}

void func_80801464_chboilerboss(Actor* arg0, f32* arg1, f32 arg2) {
    ml_vec3f_copy(arg1, actor_getAdditionalMem(arg0, 0U));
    ml_translateAngleDist(arg1, ml_normalizeAngle_f(arg0->rotation[1] + 90.0f), 15.0f);
    ml_translateAngleDist(arg1, arg0->rotation[1], arg2);
    arg1[1] -= 10.0f;
}

void func_808014F4_chboilerboss(Actor* arg0, f32* arg1, f32 arg2)
{
    ml_vec3f_copy(arg1, ((BoilerBossStruct1*)actor_getAdditionalMem(arg0, 0U))->unkC);
    ml_translateAngleDist(arg1, ml_normalizeAngle_f(arg0->rotation[1] - 90.0f), 15.0f);
    ml_translateAngleDist(arg1, arg0->rotation[1], arg2);
    arg1[1] -= 10.0f;
}

void func_80801584_chboilerboss(Actor* arg0, s32 arg1)
{
    Actor* sp1C;
    s32 offset;

    sp1C = func_801084B0(arg1, &arg0);
    sp1C->unk3C = arg0->marker;
    func_80102424(sp1C, sp1C->unk70_10);
    func_80102FDC(sp1C, arg0->scale);
    offset = 3 - arg0->marker->unk28_11 - arg0->marker->unk28_12 - arg0->marker->unk28_13;
    func_80105A9C(arg0, D_80802B4C_chboilerboss[offset]);
}

void func_80801628_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp44;
    s32 sp40;
    u32 sp3C;
    u32 sp38;
    f32 sp2C[3];

    sp44 = actor_getAdditionalMem(arg0, 0U);
    sp40 = arg0->marker->unk28_13;
    sp3C = arg0->marker->unk28_12;
    sp38 = arg0->marker->unk28_11;
    if ((s32)arg0->unk70_10 >= 0xB)
    {
        return;
    }

    if (sp38 && !sp40)
    {
        if (arg0->unk70_10 == 5)
        {
            if (rand_percentChance(0.5f) != 0)
            {
                func_80801464_chboilerboss(arg0, sp2C, 75.0f);
                func_808019C8_chboilerboss((s32)arg0, sp2C);
            }
        }
        else if (rand_percentChance(0.15f) != 0)
        {
            func_80801464_chboilerboss(arg0, sp2C, 75.0f);
            func_808019C8_chboilerboss(arg0, sp2C);
        }
    }
    if (sp38 && !sp3C)
    {
        if ((arg0->unk70_10) == 5)
        {
            if (rand_percentChance(0.5f) != 0)
            {
                func_808014F4_chboilerboss(arg0, sp2C, 75.0f);
                func_808019C8_chboilerboss(arg0, sp2C);
            }
        }
        else if (rand_percentChance(0.15f) != 0)
        {
            func_808014F4_chboilerboss(arg0, sp2C, 75.0f);
            func_808019C8_chboilerboss(arg0, sp2C);
        }
    }
    if (!sp38 && (arg0->unk70_10 != 9) && rand_percentChance(0.4f))
    {
        ml_vec3f_copy(sp2C, sp44->unk18);
        ml_translateAngleDist(sp2C, arg0->rotation[1], 75.0f);
        func_80801A08_chboilerboss(arg0, sp2C);
    }

}

void func_808017F0_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp3C;
    f32 sp30[3];
    f32 sp24[3];

    sp3C = actor_getAdditionalMem(arg0, 0U);
    if ((func_80101F24(arg0) < 0.7f) && (rand_percentChance(0.4f) != 0))
    {
        ml_vec3f_copy(sp30, arg0->position);
        sp30[1] += 30.0f;
        func_80801B00_chboilerboss(arg0, sp30);
    }
    if (func_80101E14(arg0, 0.0f) != 0)
    {
        ml_vec3f_copy(sp30, arg0->position);
        sp30[1] -= 250.0f;
        func_80801A74_chboilerboss(arg0, arg0->position, sp30, 0);
    }
    if (func_80101E14(arg0, 0.45f) != 0) 
    {
        ml_vec3f_copy(sp24, sp3C->unk24);
        sp24[1] = arg0->position[1];
        ml_vec3f_copy(sp30, sp24);
        sp30[1] -= 100.0f;
        func_80801A74_chboilerboss(arg0, sp24, sp30, 1);
    }
    if (func_80101E14(arg0, 0.65f) != 0)
    {
        ml_vec3f_copy(sp24, sp3C->unk30);
        sp24[1] = arg0->position[1];
        ml_vec3f_copy(sp30, sp24);
        sp30[1] -= 100.0f;
        func_80801A74_chboilerboss(arg0, sp24, sp30, 1);
    }
    if (func_80101E14(arg0, 0.85f) != 0)
    {
        ml_vec3f_copy(sp24, sp3C->unk30);
        sp24[1] = arg0->position[1] + 25.0f;
        func_80801B44_chboilerboss(arg0, sp24);
    }
}

void func_808019C8_chboilerboss(Actor* arg0, f32* arg1) {
    func_800BBCB8(arg1, NULL, 1.0f, 1, &D_80802ACC_chboilerboss);
}


void func_80801A08_chboilerboss(Actor* arg0, f32* arg1) {
    s32 sp24;
    s32 temp_v0;

    temp_v0 = func_800B53A4(1);
    sp24 = temp_v0;
    func_800BABB8(temp_v0, arg1, NULL, 1.0f, &D_80802ACC_chboilerboss);
    func_800BABB8(sp24, arg1, NULL, 1.0f, &D_80802D68_chboilerboss);
}

void func_80801A74_chboilerboss(Actor* arg0, f32* arg1, f32* arg2, s32 arg3)
{
    s32 sp24;

    sp24 = func_800BABB8(0, arg1, arg2, arg0->scale, &D_80802D88_chboilerboss);

    func_800BABB8(sp24, arg1, arg2, arg0->scale, arg3 != 0 ? &D_80802DA4_chboilerboss : &D_80802DB0_chboilerboss);
    func_800BA22C(sp24, 0x10);
}
void func_80801B00_chboilerboss(Actor* arg0, f32* arg1) {
    func_800BBCB8(arg1, NULL, arg0->scale, 4, &D_80802DBC_chboilerboss);
}
void func_80801B44_chboilerboss(Actor* arg0, f32* arg1) {
    func_800BBCB8(arg1, NULL, arg0->scale, 8, &D_80802E00_chboilerboss);
}
void func_80801B88_chboilerboss(Actor* arg0, ActorMarker* arg1) {
    f32 sp34[3];
    f32 sp28[3];
    f32 sp20[2];

    func_800EC398(arg1, sp34);
    func_800F18FC(sp34, arg0->position, sp20);
    func_800EEBF0(sp28, sp20, 40.0f);
    ml_vec3f_add(sp28, sp34);
    func_800BBCB8(sp34, sp28, 0.7f, 6, &D_80802E44_chboilerboss);
    func_800BBCB8(sp34, sp28, 1.0f, 3, &D_80802E6C_chboilerboss);
}
void func_80801C24_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp24;

    sp24 = actor_getAdditionalMem(arg0, 0U);
    if ((_subaddieaudioquick_entrypoint_3(arg0, sp24->unk3C, &D_80802EA4_chboilerboss, 0.1f) == 0) && ((_subaddieaudioquick_entrypoint_3(arg0, sp24->unk24, &D_80802B20_chboilerboss, 0.65f) != 0) || (_subaddieaudioquick_entrypoint_3(arg0, sp24->unk30, &D_80802B20_chboilerboss, 0.88f) != 0)))
    {
        func_800E1610(0, 10.0f, 0.9f, arg0->position);
        func_80018820(0, 1.0f, 0.3f);
    }
}
void func_80801CE8_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp1C;

    sp1C = actor_getAdditionalMem(arg0, 0U);
    if ((_subaddieaudioquick_entrypoint_3(arg0, sp1C->unk24, &D_80802B20_chboilerboss, 0.0f) != 0) || (_subaddieaudioquick_entrypoint_3(arg0, sp1C->unk30, &D_80802B20_chboilerboss, 0.5f) != 0)) {
        func_800E1610(0, 15.0f, 0.6f, arg0->position);
        func_80018820(0, 0.5f, 0.2f);
    }
}
void func_80801D80_chboilerboss(Actor* arg0, s32 arg1, s32 arg2)
{
    f32 sp2C;
    s32 pad;

    switch (arg1)
    {
    case 0xF97:
    case 0xF9E:
        func_80802414_chboilerboss(arg0);
        return;
    case 0xF99:
    case 0xF9A:
    case 0xF9B:
        func_80109FE8(arg0, 1);
        func_808026F0_chboilerboss(arg0);
        func_808024DC_chboilerboss(arg0);
        return;
    case 0xF98:
        sp2C = arg0->position[1] + 200.0f;
        //This can surely be done more cleanly
        _chbaddiesetup_entrypoint_5(&_chbaddiesetup_entrypoint_10, 5, ((s32*)arg0->position)[0], ((s32*)&sp2C)[0], ((s32*)arg0->position)[2], ((s32*)arg0->rotation)[1]);
        _chexploder_entrypoint_5(arg0, 0x795, arg0->position, arg0->rotation[1], arg0->scale, 3);
        func_800FDC28(0U);
        func_80800F34_chboilerboss(arg0, 0xC);
        return;
    case 0xCEB:
        if (arg2 > 0)
        {
            _gcfrontend_entrypoint_11();
            return;
        }
        _gcfrontend_entrypoint_10();
        return;
    }
}

void func_80801EB4_chboilerboss(Actor* arg0)
{
    f32 fv1;
    f32 sp18;
    sp18 = func_8010203C(arg0, arg0->unk70_10);
    fv1 = D_80802B58_chboilerboss / func_80105AC4(arg0);
    func_80101CDC(arg0, sp18 * fv1);
}
void func_80801F10_chboilerboss(Actor* arg0) 
{
    if (flag_getValue(FLAG_086_PROGRESS_DEFEATED_OLD_KING_COAL)) 
    {
        actor_mark_delete(arg0);
    }
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boiler/boss/func_80801F44_chboilerboss.s")

void func_80802098_chboilerboss(Actor* arg0) {

    switch (arg0->unk6C_9)
    {
        case 0x223:
        case 0x224:
            _subaddieaudioquick_entrypoint_4(arg0, arg0->position, &D_80802EB0_chboilerboss, &D_80802EC4_chboilerboss);
            return;
        case 0x225:
            _subaddieaudioquick_entrypoint_4(arg0, arg0->position, &D_80802EB0_chboilerboss, &D_80802ED0_chboilerboss);
            return;
    }
}
void func_80802114_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp1C;

    sp1C = actor_getAdditionalMem(arg0, 0U);
    if (timer_reachedZero(&sp1C->unk5C))
    {
        func_80109EF4(arg0, 0x40);
    }
    timer_reachedZero(&sp1C->unk48);
    switch (sp1C->unk55)
    {
        case 0:
            if (func_800CEAA8(0) != 0)
            {
                func_800CE88C(0, 0);
                return;
            }
            return;
        case 1:
            func_800CE8D8(0, 150.0f, 0x96);
            func_800CE88C(0, 1);
            sp1C->unk55 = 2U;
            return;
        case 2:
            if (func_800CEAD0(0) != 0)
            {
                sp1C->unk55 = 3U;
                func_800C4AF0(NULL, &D_80802EE4_chboilerboss);
                func_80800F34_chboilerboss(arg0, 0xA);
                func_8080238C_chboilerboss(arg0, 0xF9D, 0);
            }
            break;
    }
}

void func_8080221C_chboilerboss(Actor* arg0, s32 arg1, f32 arg2)
{
    Actor* temp_v0;
    if (arg0->unk3C == NULL)
    {
        temp_v0 = _subaddiefind_entrypoint_0(arg0->position, 0x321, -1, 0);
        if (temp_v0 != NULL)
        {
            arg0->unk3C = temp_v0->marker;
        }
        else
        {
            return;
        }
    }

    temp_v0 = actorList_getFromMarker(arg0->unk3C);
    if (arg1 != 0)
    {
        _chboilerid_entrypoint_6(temp_v0, arg2);
    }
    else
    {
        _chboilerid_entrypoint_5(temp_v0);
    }
    ml_vec3f_copy(temp_v0->actorDataf, arg0->position);

}
void func_808022BC_chboilerboss(Actor* arg0)
{
    Actor* temp_s0;

    temp_s0 = actorList_getFromMarker(func_80101080());
    _chexploder_entrypoint_12(actorList_getFromMarker(func_80101080()), 0x4B);
    func_808027E4_chboilerboss(arg0, 8, 0x30, temp_s0->marker);
    _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80802F60_chboilerboss);
    func_800BABB8(0, arg0->position, arg0->position, arg0->scale, &D_80802EF8_chboilerboss);
    if (game_isReplayMinigame() == 0)
    {
        collectable_spawnItem(0xBU, TYPE_1_JIGGY, arg0->position, 1U, NULL);
    }
    flag_setValueTrue(FLAG_086_PROGRESS_DEFEATED_OLD_KING_COAL);
    flag_setValueFalse(FLAG2_670_UNK);
}

void func_8080238C_chboilerboss(Actor* arg0, s32 arg1, s32 arg2)
{
    arg2 |= 0x104;
    _subaddiedialog_entrypoint_11(arg0->marker, arg1, arg2, arg0->position, 0x42);
}
s32 func_808023C8_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* temp_v0;

    temp_v0 = actor_getAdditionalMem(arg0, 0U);
    if ((temp_v0->unk60 == 0) && (temp_v0->unk64 != 0))
    {
        func_80800F34_chboilerboss(arg0, 2);
    }
    return 0;
}

void func_80802414_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp24;

    sp24 = actor_getAdditionalMem(arg0, 0U);
    func_808026F0_chboilerboss(arg0);
    func_800A51C0();
    func_80800F34_chboilerboss(arg0, 5);
    func_80109FE8(arg0, 1);
    sp24->unk55 = 1;
    sp24->unk48 = D_80802B5C_chboilerboss * 0.5f;
    sp24->unk60 = 2;
    flag_setValueTrue(FLAG_179_RETRY_BOSS_OLD_KING_COAL);
    _gcfrontend_entrypoint_9(0x24);
    actor_enableCollision(arg0);
    func_800FDC28(3U);
}
void func_808024B8_chboilerboss(s32 arg0)
{
    func_800FDC28(0x1);
}

void func_808024DC_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp1C;

    sp1C = actor_getAdditionalMem(arg0, 0U);
    if ((sp1C->unk57 == 0) && (sp1C->unk58 != 0) && (sp1C->unk59 == 0))
    {
        func_80802538_chboilerboss(arg0);
        sp1C->unk58 = 0;
    }
}
void func_80802538_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp1C;

    sp1C = actor_getAdditionalMem(arg0, 0U);
    if (sp1C->unk57 == 0) {
        func_800F4AF4(character_getActiveIndex(), 0x14);
        sp1C->unk57 = 1;
    }
    func_808025DC_chboilerboss(arg0);
}

void func_80802594_chboilerboss(Actor* arg0) 
{
    BoilerBossStruct1* sp1C;

    sp1C = actor_getAdditionalMem(arg0, 0U);
    if (sp1C->unk57 != 0)
    {
        func_800F4B20(character_getActiveIndex());
        sp1C->unk57 = 0;
    }
}

void func_808025DC_chboilerboss(Actor* arg0)
{
    BoilerBossStruct1* sp34;
    f32 sp28[3];

    sp34 = actor_getAdditionalMem(arg0, 0U);
    if (sp34->unk57 != 0)
    {
        if (_plcamera_entrypoint_10(character_getActiveIndex()) != 0x14)
        {
            sp34->unk57 = 0;
            return;
        }
        ml_vec3f_copy(sp28, arg0->position);
        sp28[1] += 400.0f;
        _plcamera_entrypoint_9(character_getActiveIndex(), sp28, 0.0f);
        func_80116088(func_80110014(func_800F5EF8(character_getActiveIndex())), sp28);
    }
}

s32 func_80802690_chboilerboss(Actor* arg0, s32 arg1, s32 arg2)
{
    if (_gcdialogcamera_entrypoint_0(arg1, arg2) != 0)
    {
        if (((BoilerBossStruct1*)actor_getAdditionalMem(arg0, 0U))->unk59 != 2)
        {
            func_80802730_chboilerboss(arg0, 2, 1);
        }
        return 2;
    }
    return 1;
}

void func_808026F0_chboilerboss(Actor* arg0) {
    BoilerBossStruct1* sp1C;

    sp1C = actor_getAdditionalMem(arg0, 0U);
    if (sp1C->unk59 != 0) {
        _capod_entrypoint_3(0U);
        sp1C->unk59 = 0;
    }
}
void func_80802730_chboilerboss(Actor* arg0, s32 arg1, s32 arg2)
{
    BoilerBossStruct1* sp24;

    sp24 = actor_getAdditionalMem(arg0, 0U);
    switch (sp24->unk59)
    {
        case 0:
            _capod_entrypoint_2(arg0->marker, 0x14U, 0);
        case 1:
            _capod_entrypoint_8(1);
            sp24->unk59 = 2;
            _gcdialogcamera_entrypoint_3(&D_80802AA0_chboilerboss, arg0->scale);
            _gcdialogcamera_entrypoint_4(arg0->position);
            _gcdialogcamera_entrypoint_5(arg0->rotation);
            _gcdialogcamera_entrypoint_8();
        case 2:
            _capod_entrypoint_7(arg1, arg2);
            return;
    }
}
void func_808027E4_chboilerboss(Actor* arg0, s32 arg1, s32 arg2, ActorMarker* arg3)
{
    BoilerBossStruct1* sp1C;

    sp1C = actor_getAdditionalMem(arg0, 0U);
    if (arg3 == 0)
    {
        arg3 = arg0->marker;
    }
    switch (sp1C->unk59)
    {
        case 0:
            _capod_entrypoint_2(arg0->marker, 0x14U, arg2);
        case 2:
            sp1C->unk59 = 1;
        case 1:
            _capod_entrypoint_6(arg3, arg1, arg2);
            return;
    }
}
