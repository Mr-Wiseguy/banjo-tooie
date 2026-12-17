#include "bs/ride.h"

typedef struct UNKD_09D0bsride {
    u16 unk0;
    u16 unk2;
    u32 unk4;
    u8 unk8;
    u8 unk9;
    u16 unkA;
    u32 unkC;
    u32 unk10;
}UNKD_09D0bsride;

extern s32 D_808009C0_bsride[];
extern UNKD_09D0bsride D_808009D0_bsride[];
extern s32 D_80800A70_bsride[];
extern s32 D_80800A80_bsride[];
extern s32 D_80800A90_bsride[];

void func_80800000_bsride(PlayerState* arg0) {
    arg0->unk15C.word = _subaddiefind_entrypoint_2(func_8009EA64(), 0)->marker;
    baphysics_set_target_horizontal_velocity(arg0, 0.0f);
    func_800A34E4(arg0, 0);
    func_800961AC(arg0, 8);
    func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_7_FREEZE);
    func_800947EC(arg0, 1, 1);
}

void func_8080008C_bsride(PlayerState* arg0) {
    arg0->unk15C.word = 0;
    func_800947EC(arg0, 1, 0);
    func_800A34E4(arg0, 1);
    func_800961AC(arg0, 1);
    baroll_setIdeal(arg0, 0.0f);
    bapitch_setIdeal(arg0, 0.0f);
}

void func_808000F0_bsride(PlayerState* arg0) {
    func_8009EAE8(0);
    func_8080008C_bsride(arg0);
}

void func_8080011C_bsride(PlayerState* arg0) {
    if (func_8009E6EC(arg0) == 0x28)
    {
        func_808000F0_bsride(arg0);
        func_8009E830(arg0, 2);
        return;
    }
    func_80099B94(arg0);
}

void func_8080016C_bsride(PlayerState* arg0)
{
    func_8080008C_bsride(arg0);
}

void func_8080018C_bsride(PlayerState* arg0) {
    func_80800000_bsride(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0x256, 0.9f);
    player_getCoords(arg0, &arg0->unk16C);
}

void func_808001CC_bsride(PlayerState* arg0)
{
    BanjoStateId nextState;
    f32 sp50;
    f32 sp4C;
    f32 sp40[3];
    f32 sp34[3];

    nextState = BS_STATE_0_INVALID;
    player_getCoords(arg0, sp34);
    ml_getdiff_vec3f(sp40, sp34, &arg0->unk16C);
    ml_vec3f_copy(&arg0->unk16C, sp34);
    sp50 = ml_vec3f_magnitude(sp40);
    sp4C = ml_map_f(sp50 / time_getDelta(), 0.0f, 2000.0f, 0.9f, 0.22f);
    anctrl_setDuration(baanim_getAnimCtrlPtr(arg0), sp4C);
    if (arg0->unk15C.word == 0) {
        nextState = BS_STATE_2F_FALL;
    }
    bs_setState(arg0, nextState);
}

s32 bsride_entrypoint_0(s32 arg0) {
    return D_808009C0_bsride[arg0];
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/bs/ride/func_808002A0_bsride.s")

void func_808004AC_bsride(PlayerState* arg0) {
    player_setModelScale(arg0, 1.0f);
    func_8080008C_bsride(arg0);
}

void func_808004D8_bsride(PlayerState* arg0) {
    func_80800000_bsride(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0x281, 0.7f);
    player_setModelScale(arg0, 1.35f);
    arg0->unk160.object = NULL;
}

void func_80800524_bsride(PlayerState* arg0)
{
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    if (arg0->unk160.word == 1)
    {
        nextState = BS_STATE_0_INVALID;
        if (baanim_isStopped(arg0) != 0)
        {
            baanim_playForDuration_loopSmooth(arg0, 0x281, 0.7f);
            arg0->unk160.object = NULL;
        }
    }
    if (arg0->unk15C.word == 0) {
        nextState = BS_STATE_2F_FALL;
    }
    bs_setState(arg0, nextState);
}

s32 bsride_entrypoint_1(s32 arg0) {
    return D_80800A70_bsride[arg0];
}

void func_808005B8_bsride(PlayerState* arg0)
{
    func_8080008C_bsride(arg0);
}

void func_808005D8_bsride(PlayerState* arg0) {
    func_80800000_bsride(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0x83, 1.8f);
}

void func_8080060C_bsride(PlayerState* arg0) {
    AnimCtrl* sp1C;
    BanjoStateId nextState;

    sp1C = baanim_getAnimCtrlPtr(arg0);
    nextState = BS_STATE_0_INVALID;

    if (arg0->unk15C.object != 0)
    {
        func_8008B10C(sp1C, _chhandcart_entrypoint_1(arg0->unk15C.object));
    }
    else
    {
        nextState = BS_STATE_2F_FALL;
    }
    bs_setState(arg0, nextState);
}

void func_8080066C_bsride(PlayerState* arg0) {
    if (func_8009E6EC(arg0) == 0x28) {
        func_808000F0_bsride(arg0);
        func_8009E830(arg0, 2);
        return;
    }
    func_80099B94(arg0);
}

s32 bsride_entrypoint_2(s32 arg0) {
    return D_80800A80_bsride[arg0];
}

void func_808006D0_bsride(PlayerState* arg0, s32 arg1)
{
    arg0->unk160.word = arg1;
    switch (arg1)
    {
    case 1:
        _bafpctrl_entrypoint_14(arg0, 1);
        func_800F817C(arg0->unk184, 1);
        return;
    case 2:
        _bafpctrl_entrypoint_9(arg0, 0);
        _bafpctrl_entrypoint_11(arg0, 0xF, 1);
        _bafpctrl_entrypoint_14(arg0, 3);
        baflag_set(arg0, 0x24);
        return;
    case 0:
        _bafpctrl_entrypoint_14(arg0, 1);
        _bafpctrl_entrypoint_11(arg0, 0xF, 0);
        baflag_clear(arg0, 0x2E);
        return;
    }
}

void func_80800798_bsride(PlayerState* arg0)
{
    switch (func_8009E6EC(arg0))
    {
    case 0x28:
        func_808000F0_bsride(arg0);
        func_8009E830(arg0, 2);
        return;
    case 0x4B:
        if (arg0->unk160.word == 2) {
            func_808006D0_bsride(arg0, 1);
            func_8009E830(arg0, 2);
            return;
        }
        func_808006D0_bsride(arg0, 2);
        func_8009E830(arg0, 2);
        return;
    default:
        func_80099B94(arg0);
        return;
    }
}

void func_8080084C_bsride(PlayerState* arg0)
{
    func_808006D0_bsride(arg0,0);
    func_8080008C_bsride(arg0);
}

void func_80800878_bsride(PlayerState* arg0) {
    func_80800000_bsride(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0x481, 0.83f);
    func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_7_FREEZE);
    baphysics_set_target_horizontal_velocity(arg0, 0.0f);
    func_800A34E4(arg0, 0);
    func_800961AC(arg0, 6);
    arg0->unk160.object = NULL;
    func_808006D0_bsride(arg0, 1);
}

void func_80800904_bsride(PlayerState* arg0) {
    AnimCtrl* sp24;
    BanjoStateId nextState;

    sp24 = baanim_getAnimCtrlPtr(arg0);
    nextState = BS_STATE_0_INVALID;
    if ((arg0->unk160.word != 1) && (arg0->unk160.word == 2))
    {
        baflag_set(arg0, 0x2E);
    }
    if (arg0->unk15C.word != 0)
    {
        _chflysaucer_entrypoint_0(arg0->unk15C.word, anctrl_getAnimTimer(sp24));
    }
    else
    {
        nextState = BS_STATE_2F_FALL;
    }
    bs_setState(arg0, nextState);
}

s32 bsride_entrypoint_3(s32 arg0) {
    return D_80800A90_bsride[arg0];
}

