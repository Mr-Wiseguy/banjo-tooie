#include "ch/maya/farmer.h"

extern s32 D_80801210_chmayafarmer;
extern s32 D_80801220_chmayafarmer;
extern s32 D_80801230_chmayafarmer;
extern s32 D_8080123C_chmayafarmer;
extern f32 D_8080124C_chmayafarmer;
extern f32 D_8080125C_chmayafarmer;
extern f32 D_8080126C_chmayafarmer;
extern u32 D_808012E8_chmayafarmer;

void func_80800D60_chmayafarmer(Actor*, Actor*);
void func_80801040_chmayafarmer(Actor*);
void func_808010DC_chmayafarmer(Actor*);

void func_80800000_chmayafarmer(Actor* arg0, s32 arg1, s32 arg2)
{
    s32 temp_t6;

    switch (arg0->unk6C_0)
    {
    case 0:
        _capod_entrypoint_2(arg0->marker, 8U, 0);
    case 1:
        _capod_entrypoint_8(1);
        arg0->unk6C_0 = 2;
        _gcdialogcamera_entrypoint_3(&D_8080124C_chmayafarmer, arg0->scale);
        _gcdialogcamera_entrypoint_4(arg0->position);
        _gcdialogcamera_entrypoint_5(arg0->rotation);
        _gcdialogcamera_entrypoint_8();
    case 2:
        _capod_entrypoint_7(arg1, arg2);
        return;
    }
}

void func_808000B0_chmayafarmer(Actor* arg0, s32 arg1, s32 arg2, ActorMarker* arg3)
{

    switch (arg0->unk6C_0)
    {
        case 0:
            _capod_entrypoint_2(arg0->marker, 8U, arg2);
        case 2:
            arg0->unk6C_0 = 1;
        case 1:
            _capod_entrypoint_6(arg3, arg1, arg2);
            return;
    }
}

void func_80800138_chmayafarmer(Actor* arg0) 
{
    if (arg0->unk6C_0)
    {
        _capod_entrypoint_3(0U);
        arg0->unk6C_0 = 0;
    }
}

void func_80800180_chmayafarmer(Actor* arg0, s32 arg1, s32 arg2)
{
    arg2 = arg2 | 4;
    _subaddiedialog_entrypoint_11(arg0->marker, arg1, arg2, arg0->position, 0x2AU);
    arg0->unk74_30 = 1;
}

void func_808001CC_chmayafarmer(Actor* arg0, s32 arg1)
{
    func_80102424(arg0, arg1);
    if ((arg0->unk70_10) == 4)
    {
        soundEffect_play(0x10);
        func_80800180_chmayafarmer(arg0, 0xF07U, 0xB);
        arg0->unk58 = 0.0f;
    }
}

//Bovina Event Handler
s32 func_80800228_chmayafarmer(Actor* arg0, s32 arg1, s32 arg2)
{
    s32 temp_a0;
    s32 var_s0;
    switch (arg1)
    {
    case EVENT_95_ACTOR_SPAWNED:
        _suexpression_entrypoint_7(arg0, 1U, 0x2A);
        _suexpression_entrypoint_12(actor_getAdditionalMem(arg0, 1U), 80.0f, 30.0f);
        func_80108B04(arg0, 0U);
        break;
    case 0x11:
        if ((arg0->unk70_10) == 1)
        {
            func_808001CC_chmayafarmer(arg0, 3);
        }
        break;
    case EVENT_2E_ACTOR_DIALOG_ENDED:
        arg0->unk74_30 = 0;
        if (((s16*)&arg2)[0] != 0xF06)
        {
            if (((s16*)&arg2)[0] == 0xF07)
            {
                func_800C01A8(0x64, 0);
                func_808000B0_chmayafarmer(arg0, 4, 0x2010, arg0->marker);
                collectable_spawnItem(4U, TYPE_1_JIGGY, NULL, 1U, NULL);
            }
        }
        else
        {
            func_80800138_chmayafarmer(arg0);
        }
        break;

    case 0x2F:
        if ((((s16*)&arg2)[0] == 0xF06) && (func_800C07F4() == 0))
        {
            flag_setValueTrue(FLAG0_005_UNK);
        }
        break;
    case 0xB:
        switch (arg2)
        {
        case 0xF:
            func_80800000_chmayafarmer(arg0, 2, 1);
            return 4;
        case 0x4:
            func_80800138_chmayafarmer(arg0);
            return 4;
        }
        return 3;
    case 0x52:
        _gcdialogcamera_entrypoint_3(&D_8080125C_chmayafarmer, arg0->scale);
        break;
    case 0x40:
        arg0->unk74_7--;
        if ((s32)arg0->unk74_7 <= 0)
        {
            func_808001CC_chmayafarmer(arg0, 4);
        }
        break;
    case 0x3D:
        temp_a0 = func_800CBC3C(&D_8080126C_chmayafarmer);
        if ((s32)arg0->unk74_7 >= 9)
        {
            arg0->unk74_7 = 8;
        }

        for (var_s0 = 0; var_s0 < (s32)arg0->unk74_7; var_s0 += 1)
        {
            func_800CD08C(temp_a0, &D_8080126C_chmayafarmer);
            func_80108528(PROP_2F8_FLY, &D_8080126C_chmayafarmer, (s32)rand_fBounded(0.0f, 360.0f), &arg0)->unk3C = arg0->marker;

        }
        break;
    default:
        return 0;

    }
    return 1;
}

void func_80800520_chmayafarmer(Actor* arg0) 
{
    _suexpression_entrypoint_8(arg0, 1);
}
//Bovina Update
void func_80800540_chmayafarmer(Actor* arg0)
{
    f32 sp34[3];
    f32* sp28;

    func_8010D254(&sp34);
    if (!(arg0->unk64_19) && (sp34[1] < 2000.0f))
    {
        arg0->unk64_16 = 0;
        return;
    }
    arg0->unk64_16 = 1;
    _suexpression_entrypoint_10(actor_getAdditionalMem(arg0, 1U), arg0->marker, 0U);
    sp28 = arg0->position;
    _sudeflect_entrypoint_1(arg0->position, 140.0f, 0.0f, 110.0f, 0xE);
    if (!(arg0->unk74_30) && (activePlayer_includedInTransformMask(ALLOW_BK) != 0) && (collectable_isSpawned(4, TYPE_1_JIGGY) == 0))
    {
        if ((_subaddiedialog_entrypoint_3(sp28, (s32)arg0->rotation[1], 0x15EU, 0x46U, 6) != 0) && (flag_getAndSetValue(FLAG_04D_FTT_MT_Bovina, 1) == 0))
        {
            func_80800000_chmayafarmer(arg0, 2, 0);
            func_80800180_chmayafarmer(arg0, 0xF06, 0xB);
        }
        else if (_subaddiedialog_entrypoint_6(sp28, (s32)arg0->rotation[1], 0x15EU, 0x46U, 6) != 0)
        {
            func_80800180_chmayafarmer(arg0, 0xF08, 0xB);
        }
    }
    switch (arg0->unk70_10)
    {
    case 1:
        if ((s32)arg0->unk74_7 <= 0)
        {
            func_808001CC_chmayafarmer(arg0, 4);
            return;
        }
        return;
    case 3:
        arg0->unk54 *= 0.9f;
        if ((func_80101E14(arg0, 0.06f) != 0) || (func_80101E14(arg0, 0.8f) != 0))
        {
            _subaddieaudioquick_entrypoint_2(arg0, sp28, &D_80801210_chmayafarmer);
        }
        if (func_80101E14(arg0, 0.999f) != 0)
        {
            _suexpression_entrypoint_12(actor_getAdditionalMem(arg0, 1U), 80.0f, 30.0f);
            if ((s32)arg0->unk74_7 <= 0)
            {
                func_808001CC_chmayafarmer(arg0, 4);
                return;
            }
            func_808001CC_chmayafarmer(arg0, 1);
            return;
        }
        break;
    case 4:
        arg0->unk58 += 1.0f;
        if (arg0->unk58 > 120.0f)
        {
            func_808001CC_chmayafarmer(arg0, 5);
        }
        if (func_80101E14(arg0, 0.75f) != 0)
        {
            _subaddieaudioquick_entrypoint_2(arg0, sp28, &D_80801220_chmayafarmer);
            return;
        }
        break;
    case 5:
        if (func_80101E14(arg0, 0.75f) != 0)
        {
            _subaddieaudioquick_entrypoint_2(arg0, sp28, &D_80801220_chmayafarmer);
        }
        break;
    }
}

void func_8080085C_chmayafarmer(Actor* arg0)
{
    arg0->scale = 0.375f;
    if (collectable_isSpawned(4, TYPE_1_JIGGY) != 0)
    {
        arg0->unk74_7 = 0;
        func_808001CC_chmayafarmer(arg0, 5);
    }
    if (_glcutDll_entrypoint_20() != 0)
    {
        arg0->unk74_7 = 0;
        func_808001CC_chmayafarmer(arg0, 5);
        arg0->unk64_19 = 1;
    }
}

//Bovina
extern ActorData D_80801278_chmayafarmer;
ActorData* chmayafarmer_entrypoint_0()
{
    return &D_80801278_chmayafarmer;
}

//Fly Event Handler
s32 func_808008F8_chmayafarmer(Actor* arg0, enum actor_event_e arg1, s32 arg2)
{
    f32 sp2C[3];
    switch (arg1)
    {
        case 0x40:
            func_800EC398(arg2, sp2C);
            func_800EFCD8(&arg0->actorData[4], func_800F1DF4(sp2C, arg0->position), 25.0f);
            _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80801230_chmayafarmer);
            func_80102424(arg0, 3);
            actor_disableCollision(arg0);
            event_sendToActorByMarker(arg0->unk3C, arg1, arg2);
            break;
        default:
            return 0;
    }
    return 1;
}

//Fly Update
void func_808009A0_chmayafarmer(Actor* arg0)
{
    Actor* sp44;
    f32 sp38[3];
    f32 sp2C[3];

    func_8010D254(&sp38);
    if (sp38[1] < 2000.0f)
    {
        switch (arg0->unk70_10)
        {
        case 0x1:
        case 0x2:
            func_808010DC_chmayafarmer(arg0);
            break;
        }
        arg0->unk64_16 = 0;
        return;
    }
    arg0->unk64_16 = 1;
    sp44 = actorList_getFromMarker(arg0->unk3C);
    if (position_isWithinRangeOf(arg0->position, 500.0f, sp44->position) != 0)
    {
        event_sendToActorByMarker(arg0->unk3C, 0x11, 0);
    }
    switch (arg0->unk70_10)
    {
    case 1:
    case 2:
        if (flag_getAndSetValue(FLAG0_005_UNK, 0) != 0)
        {
            func_808000B0_chmayafarmer(sp44, 0xF, 0x418, arg0->marker);
        }
        func_80800D60_chmayafarmer(arg0, sp44);
        ml_vec3f_add(arg0->position, &arg0->actorDataf[4]);
        func_808010DC_chmayafarmer(arg0);
        break;
    case 3:
        if (arg0->unk58 < arg0->position[1])
        {
            func_80801040_chmayafarmer(arg0);
            func_808010DC_chmayafarmer(arg0);
        }
        else
        {
            (f32)arg0->actorData[5] = 0;
            ml_vec3f_add(arg0->position, &arg0->actorDataf[4]);
            _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_8080123C_chmayafarmer);
            func_80102424(arg0, 4);
        }
        break;
    case 4:
        if (func_80101E14(arg0, 0.75f) != 0)
        {
            _subaddiefade_entrypoint_3(arg0);
        }
        break;
    }
    ml_vec3f_copy(sp2C, arg0->position);
    sp2C[1] = 2608.0f;
    _chbadshad_entrypoint_1(arg0, sp2C, arg0->scale * 1.4f);
}

void func_80800B9C_chmayafarmer(Actor* arg0)
{
    UNKfunc_800CC63C* sp24;

    sp24 = func_800CC63C(arg0->unk70_25 - 1, arg0->unk70_4 - 1);
    ml_vec3f_copy(arg0->position, sp24->unk0);
    ml_translateAngleDist(arg0->position, rand_fBounded(0.0f, 360.0f), rand_fBounded(sp24->unkC * 0.3f, sp24->unkC));
    arg0->unk58 = 2605.0f;
    arg0->scale = 0.5f;
}

s32 func_80800C58_chmayafarmer(Actor* arg0)
{
    f32 sp24[3];
    s32 temp_v0_2;

    func_800EEC30(sp24, arg0->rotation[0], arg0->rotation[1], 200.0f);
    ml_vec3f_add(sp24, arg0->position);
    if (sp24[1] < (arg0->unk58 + 250.0f))
    {
        return 0;
    }
    temp_v0_2 = func_800CC338(sp24, arg0->unk70_25 - 1, arg0->unk70_4 - 1);
    if (temp_v0_2 != -1)
    {
        arg0->unk70_4 = temp_v0_2 + 1;
        return 1;
    }
    return 0;
}

void func_80800D18_chmayafarmer(Actor* arg0) {
    ml_vec3f_copy(arg0->actorData, func_800CC63C(arg0->unk70_25 - 1, arg0->unk70_4 - 1)->unk0);
}

void func_80800D60_chmayafarmer(Actor* arg0, Actor* arg1)
{
    switch (arg0->unk70_10)
    {
    case 1:
        if ((arg0->actorDataf)[3] < 8.0f)
        {
            (arg0->actorDataf)[3] += 1.0f;
        }
        if (func_80800C58_chmayafarmer(arg0) == 0) {
            func_80800D18_chmayafarmer(arg0);
            func_80102424(arg0, 2);
        }
        if (rand_f() < 0.05f) {
            arg0->unk50 = rand_fBounded(-25.0f, 25.0f);
        }
        if (rand_f() < 0.05f) {
            arg0->unk54 += rand_fBounded(-90.0f, 90.0f);
        }
        break;
    case 2:
        if (func_80800C58_chmayafarmer(arg0) != 0) {
            func_80102424(arg0, 1);
        }
        if ((arg0->actorDataf)[3] > 6.0f) {
            (arg0->actorDataf)[3] -= 2.0f;
        }
        arg0->unk54 = func_800F1DF4(arg0->position, arg0->actorDataf);
        arg0->unk50 = -func_800F1828(arg0->position, arg0->actorDataf);
        break;
    }
    if (func_80102CF4(arg0, 16.0f) == 0) {
        if (arg0->rotation[1] < arg0->unk54) {
            if (arg0->rotation[2] < 15.0f)
            {
                arg0->rotation[2] += 1.0f;
            }
        }
        else
        {
            if (arg0->rotation[2] > -15.0f) {
                arg0->rotation[2] -= 1.0f;
            }
        }
    }
    else
    {
        arg0->rotation[2] = arg0->rotation[2] * 0.75f;
    }
    if ((arg1->unk6C_0) == 1)
    {
        (arg0->actorDataf)[3] = 2.0f;
        arg0->rotation[1] += arg0->rotation[2] * 0.02f;
        arg0->rotation[0] = 0.0f;
    }
    else
    {
        if (func_80102D4C(arg0, 2.0f) == 0)
        {
            func_80102B6C(arg0, 2.0f);
        }
        arg0->rotation[1] += arg0->rotation[2] * 0.2f;
    }
    func_800EF4E4(&arg0->actorDataf[4], arg0->rotation[0], arg0->rotation[1], 0.0f, 0.0f, (arg0->actorDataf)[3]);
}

void func_80801040_chmayafarmer(Actor* arg0)
{
    if (func_80102EC8(arg0, arg0->position) == 0)
    {
        (arg0->actorDataf)[4] = 0;
        (arg0->actorDataf)[6] = 0;
    }
    ml_vec3f_add(arg0->position, &arg0->actorData[4]);
    (arg0->actorDataf)[5] -= 5.0f;
    if (arg0->position[1] < arg0->unk58)
    {
        arg0->position[1] = arg0->unk58;
    }
    if (func_80102CF4(arg0, 6.0f) == 0) {
        func_80102B2C(arg0, 4.0f);
    }
}

void func_808010DC_chmayafarmer(Actor* arg0) {
    _subaddieaudioloop_entrypoint_4(arg0, arg0->position, 1U, &D_808012E8_chmayafarmer);
}

//Fly
extern ActorData D_808012FC_chmayafarmer;
ActorData* chmayafarmer_entrypoint_1()
{
    return &D_808012FC_chmayafarmer;
}
