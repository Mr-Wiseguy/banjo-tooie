#include "bs/tntswim.h"

extern s32 D_808009B0_bstntswim[];
extern s32 D_808009C0_bstntswim[];
extern s32 D_808009D0_bstntswim[];
extern s32 D_808009E0_bstntswim[];
extern s32 D_808009F0_bstntswim[];

void func_80800000_bstntswim(PlayerState* arg0)
{
    f32 sp2C[3];
    s32 sp28;

    if (func_80096544(arg0) != 0) {
        if (rand_f() > 0.5f) {
            func_80092C00(arg0, sp2C);
        }
        else {
            func_80092C24(arg0, sp2C);
        }
        sp28 = func_8009FBB0(arg0, sp2C, 0.0f);
        func_800BA930((unkStruct800BA198*)sp28, -0x3C, -0x64, -0x3C, 0x3C, 0, 0x3C);
        func_800BA22C(sp28, 1);
    }
}

void func_808000B0_bstntswim(PlayerState* arg0) {
    f32 sp1C;

    sp1C = bastick_getZonePosition(arg0);
    if (bastick_getZone(arg0) == BS_STICK_ZONE_ID_0) {
        baphysics_set_target_horizontal_velocity(arg0, 0.0f);
        return;
    }
    baphysics_set_target_horizontal_velocity(arg0, ml_mapNormal_f(sp1C, 30.0f, 200.0f));
}

void func_80800114_bstntswim(PlayerState* arg0) {
    _bstnt_entrypoint_3(arg0);
    if (func_8009E6C4(arg0, 1) == 0) {
        baphysics_set_gravity(arg0, 100.0f);
        baphysics_set_terminal_velocity(arg0, 133.33f);
        func_800961AC(arg0, 3);
    }
}

void func_80800174_bstntswim(PlayerState* arg0) {
    if (func_8009E69C(arg0, 1) == 0) {
        baphysics_reset_terminal_velocity(arg0);
        baphysics_reset_gravity(arg0);
        func_800961AC(arg0, 1);
    }
    _bstnt_entrypoint_2(arg0);
}

void func_808001CC_bstntswim(PlayerState* arg0) {
    baphysics_reset_terminal_and_grav(arg0);
    func_800961AC(arg0, 1);
    _bstnt_entrypoint_2(arg0);
}

void func_80800200_bstntswim(PlayerState* arg0) {
    f32 sp2C;
    f32 temp_f0;

    _bstnt_entrypoint_3(arg0);
    baphysics_set_gravity(arg0, 0.0f);
    baphysics_set_terminal_velocity(arg0, -399.99f);
    func_800961AC(arg0, 3);
    func_8009BC5C(arg0, 2.0f);
    func_800A046C(arg0);
    sp2C = func_800A3298(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0xE7, 6.5f);
    temp_f0 = ml_map_f(sp2C, 40.0f, 1000.0f, -300.0f, -1200.0f);
    arg0->unk16C = temp_f0;
    baphysics_set_vertical_velocity(arg0, temp_f0);
    func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_3_BOUNDED, 3, BA_PHYSICS_6_AIRBORNE);
}

void func_808002D0_bstntswim(PlayerState* arg0) {
    BanjoStateId nextState;
    f32 sp40[3];
    s32 sp3C;
    f32 temp_f12;

    nextState = BS_STATE_0_INVALID;
    player_getCoords(arg0, sp40);
    sp40[1] += 60.0f;
    sp3C = func_8009FBB0(arg0, sp40, 20.0f);
    func_800BA930((unkStruct800BA198*)sp3C, -0x1E, -0x1E, -0x1E, 0x1E, 0x1E, 0x1E);
    func_800BA22C(sp3C, 1);
    temp_f12 = arg0->unk16C;
    if (temp_f12 < 0.0f) {
        arg0->unk16C += ml_max_f(mlAbsF(temp_f12) * 0.1f, 50.0f);
        baphysics_set_vertical_velocity(arg0, arg0->unk16C);
    }
    if (player_isStable(arg0) != 0) {
        nextState = 0x10F;
    }
    if (player_inWater(arg0) == 0) {
        nextState = 0x10C;
    }
    if (baphysics_get_vertical_velocity(arg0) >= 0.0f) {
        nextState = 0x10F;
    }
    _bstnt_entrypoint_4(arg0);
    bs_setState(arg0, nextState);
}

s32 bstntswim_entrypoint_0(s32 arg0) {
    return D_808009B0_bstntswim[arg0];
}

void func_8080042C_bstntswim(PlayerState* arg0) {
    func_80800114_bstntswim(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0xE7, 6.5f);
    func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_3_BOUNDED, 3, BA_PHYSICS_2_NORMAL);
    yaw_setVelocityBounded(arg0, 500.0f, 5.0f);
    baphysics_set_target_horizontal_velocity(arg0, 0.0f);
}

void func_8080049C_bstntswim(PlayerState* arg0) {
    BanjoStateId nextState;
    AnimCtrl* sp28;

    nextState = BS_STATE_0_INVALID;
    sp28 = baanim_getAnimCtrlPtr(arg0);
    if ((func_8001210C(7) == 0) && (rand_f() < 0.5f)) {
        func_8009FC34(arg0, 1);
    }
    if ((func_8001210C(7) == 0) && (rand_f() < 0.5f)) {
        func_80800000_bstntswim(arg0);
    }
    if (anctrl_isAt(sp28, 0.01f) != 0) {
        func_8009DEC0(arg0, 0x46F, 0.85f, 1.15f, 0x3E80, 0x3E80);
    }
    if (bastick_getZone(arg0) == BS_STICK_ZONE_ID_1) {
        nextState = 0x110;
    }
    if (player_inWater(arg0) == 0) {
        nextState = 0x10C;
    }
    if (_bstnt_entrypoint_8(arg0) != 0) {
        nextState = 0x10E;
    }
    if ((player_atWaterSurface(arg0) != 0) && (bakey_pressed(arg0, BUTTON_A) != 0)) {
        nextState = 0x107;
    }
    _bstnt_entrypoint_4(arg0);
    bs_setState(arg0, nextState);
}

void func_808005FC_bstntswim(PlayerState* arg0)
{
    func_80800174_bstntswim(arg0);
}

s32 bstntswim_entrypoint_1(s32 arg0) {
    return D_808009C0_bstntswim[arg0];
}

void func_80800630_bstntswim(PlayerState* arg0) {
    func_80800114_bstntswim(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0xE8, 0.8f);
    func_8008CA4C(arg0, BAANIM_UPDATE_2_SCALE_HORZ);
    baanim_setDurationRange(arg0, 0.3f, 1.5f);
    func_8008C9F0(arg0, 30.0f, 200.0f, 0.8f, 0.45f);
    yaw_setUpdateType(arg0, YAW_TYPE_3_BOUNDED);
    yaw_setVelocityBounded(arg0, 500.0f, 5.0f);
    func_8009D2D8(arg0, 1);
    baphysics_set_type(arg0, BA_PHYSICS_2_NORMAL);
}

void func_808006E4_bstntswim(PlayerState* arg0) {
    BanjoStateId nextState;
    AnimCtrl* sp20;

    nextState = BS_STATE_0_INVALID;
    sp20 = baanim_getAnimCtrlPtr(arg0);
    if (anctrl_isAt(sp20, 0.38f) != 0) {
        func_8009FD24(arg0, 1);
    }
    if (anctrl_isAt(sp20, 0.88f) != 0) {
        func_8009FD24(arg0, 0);
    }
    if (anctrl_isAt(sp20, 0.2f) != 0) {
        func_8009DE74(arg0, 0x40C, 0.9f, 1.1f);
    }
    if (anctrl_isAt(sp20, 0.7f) != 0) {
        func_8009DE74(arg0, 0x40C, 0.9f, 1.1f);
    }
    func_808000B0_bstntswim(arg0);
    if (bastick_getZone(arg0) == BS_STICK_ZONE_ID_0) {
        nextState = 0x10F;
    }
    if (player_inWater(arg0) == 0) {
        nextState = 0x10C;
    }
    if (_bstnt_entrypoint_8(arg0) != 0) {
        nextState = 0x10E;
    }
    if ((player_atWaterSurface(arg0) != 0) && (bakey_pressed(arg0, BUTTON_A) != 0)) {
        nextState = 0x107;
    }
    _bstnt_entrypoint_4(arg0);
    bs_setState(arg0, nextState);
}

void func_80800830_bstntswim(PlayerState* arg0)
{
    func_80800174_bstntswim(arg0);
}

s32 bstntswim_entrypoint_2(s32 arg0) {
    return D_808009D0_bstntswim[arg0];
}
void func_80800864_bstntswim(PlayerState* arg0)
{
    _bsrest_entrypoint_14(arg0);
    func_80800174_bstntswim(arg0);
}

void func_8080088C_bstntswim(PlayerState* arg0)
{
    func_80800114_bstntswim(arg0);
    _bsrest_entrypoint_16(arg0);
}

void func_808008B4_bstntswim(PlayerState* arg0) {
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    if (_bsrest_entrypoint_20(arg0) != 0) {
        nextState = 0x10F;
    }
    _bstnt_entrypoint_4(arg0);
    bs_setState(arg0, nextState);
}

s32 bstntswim_entrypoint_3(s32 arg0) {
    return D_808009E0_bstntswim[arg0];
}

void func_8080090C_bstntswim(PlayerState* arg0)
{
    func_80800114_bstntswim(arg0);
    _bsdrone_entrypoint_0(arg0);
}

void func_80800934_bstntswim(PlayerState* arg0)
{
    _bsdrone_entrypoint_1(arg0);
    _bstnt_entrypoint_4(arg0);
}

void func_8080095C_bstntswim(PlayerState* arg0)
{
    _bsdrone_entrypoint_2(arg0);
    func_80800174_bstntswim(arg0);
}

s32 bstntswim_entrypoint_4(s32 arg0) {
    return D_808009F0_bstntswim[arg0];
}