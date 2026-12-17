#include "ba/egg/setup.h"

extern s32 D_80800860_baeggsetup;

s32 baeggsetup_entrypoint_0() 
{
    return 0x28;
}

s32 func_80800008_baeggsetup(PlayerState* arg0) {
    return func_8009E674(arg0, 2) == 0;
}

void baeggsetup_entrypoint_1(s32 arg0)
{
    f32 sp54[3];
    f32 sp48[3];
    f32 sp3C[3];
    PlayerState* temp_v0;

    temp_v0 = character_getPlayerState(arg0);
    ml_vec3f_copy(sp54, temp_v0->eggSetup);
    ml_vec3f_copy(sp3C, temp_v0->eggSetup->unkC);
    ml_vec3f_copy(sp48, temp_v0->eggSetup->unk18);
    switch (temp_v0->eggSetup->unk24)
    {
        case 1:
            _cheggnormal_entrypoint_1(sp54, sp3C, sp48, arg0);
            return;
        case 2:
            _cheggfire_entrypoint_1(sp54, sp3C, sp48, arg0);
            return;
        case 3:
            _cheggice_entrypoint_1(sp54, sp3C, sp48, arg0);
            return;
        case 4:
            _chegggrenade_entrypoint_2(sp54, sp3C, sp48, arg0);
            return;
        case 5:
            _bababykaz_entrypoint_13(temp_v0);
            _cheggclockwork_entrypoint_1(sp54, sp3C, sp48, arg0, func_80800008_baeggsetup(temp_v0));
            return;
        case 7:
            _chegggolden_entrypoint_1(sp54, sp3C, sp48, arg0);
        default:
            return;
    }
}

void baeggsetup_entrypoint_2(PlayerState* arg0, s32 arg1, f32 arg2, f32 arg3)
{
    f32 sp4C[3];
    f32 sp40[3];
    f32 sp34[3];
    f32 sp28[3];
    f32 temp_f2;

    func_80094C0C(arg0);
    player_getCoords(arg0, sp28);
    sp28[1] += arg2;
    ml_vec3f_copy(sp4C, sp28);
    player_getRotation(arg0, sp40);
    sp40[1] = ml_normalizeAngle_f(sp40[1] + 180.0f);
    ml_vec3f_getVecFromYaw(sp34, sp40[1], arg3);
    ml_vec3f_add(sp28, sp34);
    sp40[1] += ((rand_f() * 6.0f) - 3.0f);
    ml_vec3f_getVecFromYaw(sp34, sp40[1], 200.0f);
    sp34[1] = (rand_f() * 20.0f) + 700.0f;
    ml_vec3f_copy(arg0->eggSetup->unk0, sp4C);
    ml_vec3f_copy(arg0->eggSetup->unkC, sp28);
    ml_vec3f_copy(arg0->eggSetup->unk18, sp34);
    arg0->eggSetup->unk24 = arg1;
    _chbaddiesetup_entrypoint_1(&_baeggsetup_entrypoint_1, arg0->unk184);
}

void baeggsetup_entrypoint_3(s32 arg0, s32 arg1, f32* arg2, f32* arg3, f32* arg4) {
    PlayerState* sp34;

    sp34 = character_getPlayerState(arg0);
    switch (arg1)
    {
        case 1:
            _cheggnormal_entrypoint_2(arg2, arg3, arg4, arg0);
            return;
        case 2:
            _cheggfire_entrypoint_2(arg2, arg3, arg4, arg0);
            return;
        case 3:
            _cheggice_entrypoint_2(arg2, arg3, arg4, arg0);
            return;
        case 4:
            _chegggrenade_entrypoint_3(arg2, arg3, arg4, arg0);
            return;
        case 5:
            _bababykaz_entrypoint_13(sp34);
            _cheggclockwork_entrypoint_1(arg2, arg3, arg4, arg0, func_80800008_baeggsetup(sp34));
            return;
        case 7:
            _chegggolden_entrypoint_2(arg2, arg3, arg4, arg0);
            return;
        case 6:
            _cheggproximity_entrypoint_1(arg2, arg3, arg4, arg0);
        default:
            return;
    }
}
void baeggsetup_entrypoint_4(s32 arg0) {
    BaEggSetup* temp_a2;

    temp_a2 = character_getPlayerState(arg0)->eggSetup;
    baeggsetup_entrypoint_3(arg0, temp_a2->unk24, temp_a2->unk0, temp_a2->unkC, temp_a2->unk18);
}

void baeggsetup_entrypoint_5(PlayerState* arg0, s32 arg1, f32 arg2, f32 arg3)
{
    f32 sp44[3];
    f32 sp38[3];
    f32 sp2C[3];
    f32 sp20[3];

    func_80094C0C(arg0);
    player_getCoords(arg0, sp20);
    sp20[1] += arg2;
    ml_vec3f_copy(sp44, sp20);
    player_getRotation(arg0, sp38);
    ml_vec3f_getVecFromYaw(sp2C, sp38[1], arg3);
    ml_vec3f_add(sp20, sp2C);
    sp38[1] = sp38[1]; // TODO: why is this swc1 here?
    ml_vec3f_getVecFromYaw(sp2C, sp38[1], 800.0f);
    sp2C[1] = 0.0f;
    ml_vec3f_copy(arg0->eggSetup->unk0, sp44);
    ml_vec3f_copy(arg0->eggSetup->unkC, sp20);
    ml_vec3f_copy(arg0->eggSetup->unk18, sp2C);
    arg0->eggSetup->unk24 = arg1;
    _chbaddiesetup_entrypoint_1(_baeggsetup_entrypoint_4, arg0->unk184);
}

void baeggsetup_entrypoint_6(PlayerState* arg0, s32 arg1, f32* arg2, f32* arg3, f32* arg4)
{
    func_80094C0C(arg0);
    ml_vec3f_copy(arg0->eggSetup->unk0, arg2);
    ml_vec3f_copy(arg0->eggSetup->unkC, arg3);
    ml_vec3f_copy(arg0->eggSetup->unk18, arg4);
    arg0->eggSetup->unk24 = arg1;
    _chbaddiesetup_entrypoint_1(&_baeggsetup_entrypoint_4, arg0->unk184);
}

void baeggsetup_entrypoint_7(PlayerState* arg0, s32* arg1) {
    _chbaddiesetup_entrypoint_1(arg1, arg0->unk184);
}

void baeggsetup_entrypoint_8(PlayerState* arg0, s32 arg1)
{

    s32 sp2C;
    f32 sp28;
    s32 pad;
    f32 sp18[3];
    sp2C = 0;
    sp28 = 1.0f;
    switch (arg1)
    {
        case 1:
            sp2C = 0x443E;
            break;
        case 2:
            sp2C = 0x4590;
            break;
        case 3:
            sp2C = 0x4597;
            break;
        case 4:
            sp2C = 0x4591;
            break;
        case 5:
            sp2C = 0x458F;
            break;
        case 6:
            sp2C = 0x458F;
            break;
        case 7:
            sp2C = 0x443E;
            break;
    }
    if (sp2C != 0)
    {
        player_getCoords(arg0, sp18);
        func_8009DAAC(&sp2C, &sp28);
        func_800C4B64(sp28);
        func_800C4B70(0x7FFF);
        func_800C4B7C(sp2C);
        func_8010D930(0xB, -1, sp18, &D_80800860_baeggsetup);
    }
}

void baeggsetup_entrypoint_9(PlayerState* arg0)
{
    s32 sp2C;
    f32 sp28;
    s32 temp_v0;
    f32 sp18[3];

    sp2C = 0;
    sp28 = 1.4f;
    temp_v0 = player_getCurrentEggType(arg0);
    switch (temp_v0)
    {
        case 1:
            sp2C = 0x42B;
            break;
        case 2:
            sp2C = 0x42B;
            break;
        case 3:
            sp2C = 0x42B;
            break;
        case 4:
            sp2C = 0x42B;
            break;
        case 5:
            sp2C = 0x42B;
            break;
        case 6:
            sp2C = 0x42B;
            break;
        case 7:
            sp2C = 0x42B;
            break;
    }
    if (sp2C != 0) 
    {
        player_getCoords(arg0, sp18);
        func_8009DAAC(&sp2C, &sp28);
        func_800C4B64(sp28);
        func_800C4B70(0x6D60);
        func_800C4B7C(sp2C);
        func_8010D930(0xB, -1, sp18, &D_80800860_baeggsetup);
    }
}

void baeggsetup_entrypoint_10(PlayerState* arg0)
{
    f32 sp1C[3];

    player_getCoords(arg0, sp1C);
    func_800C4B64(1.0f);
    func_800C4B70(0x7FFF);
    func_800C4B7C(0x4A5);
    func_8010D930(0xA, -1, sp1C, &D_80800860_baeggsetup);
}
