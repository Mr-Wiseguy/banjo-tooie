#include "bs/statue.h"

void func_808000C0_bsstatue(PlayerState*, f32);
s32 func_80800104_bsstatue(PlayerState*);
void func_80800130_bsstatue(PlayerState*);
void func_80800BEC_bsstatue(PlayerState* arg0);
void func_8080147C_bsstatue(PlayerState* arg0);
extern s32 D_808015A0_bsstatue[];
extern s32 D_808015B0_bsstatue[];
extern s32 D_808015C0_bsstatue[];
extern s32 D_808015D0_bsstatue[];
extern s32 D_808015E0_bsstatue[];
extern s32 D_808015F0_bsstatue[];
extern s32 D_80801600_bsstatue[];
extern s32 D_80801610_bsstatue[];

void func_80800000_bsstatue(PlayerState* self, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_800CEAA8(2);
    if (((temp_v0 != 0) && (arg1 == 0)) || ((temp_v0 == 0) && (arg1 != 0))) {
        func_800CE88C(2, arg1);
    }
}

f32 func_80800050_bsstatue(PlayerState* self) {
    return (f32)func_800CEA84(2);
}

s32 func_80800078_bsstatue(PlayerState* arg0)
{
    return func_800CEAD0(0x2);
}

s32 func_8080009C_bsstatue(PlayerState* arg0)
{
    return func_800CEAA8(0x2);
}

void func_808000C0_bsstatue(PlayerState* self, f32 arg1) {
    func_800CE8D8(2, arg1, arg1);
    func_800CE88C(2, 1);
}

s32 func_80800104_bsstatue(PlayerState* self)
{
    return func_8001211C() == self->unk168.word;
}

void func_80800130_bsstatue(PlayerState* self)
{
    if (bs_matchesNextStateType(self, BS_STATETYPE_7_GOLIATH) == 0)
    {
        func_800947EC(self, 1, 0);
        func_8009E474(self);
        bastick_popZone(self);
        func_80095A40(self);
        func_8009590C(self, 0.0f);
        func_800A4D6C(self, 1.0f, 1.0f);
        func_80092864(self, 1.0f);
        func_80095964(self, 0);
        func_800A25DC(self, 1);
        func_800A2018(self, -1);
        func_8009EB00(func_80800050_bsstatue(self));
        func_80800000_bsstatue(self, 0);
    }
}

void func_808001FC_bsstatue(PlayerState* arg0) {
    if (bs_matchesPreviousStateType(arg0, BS_STATETYPE_7_GOLIATH) == 0) {
        baflag_clear(arg0, 0x40);
        func_8009E4AC(arg0);
        func_8009E55C(arg0, 0, 150.0f);
        func_8009E53C(arg0, 0, 80.0f);
        func_8009E55C(arg0, 1, 160.0f);
        func_8009E53C(arg0, 1, -90.0f);
        func_800A4D6C(arg0, 1.5f, 1.0f);
        bastick_pushZone(arg0);
        bastick_setZoneMax(arg0, 0, 0.12f);
        bastick_setZoneMax(arg0, 1, 1.0f);
        func_800959C8(arg0, 200.0f, 110.0f);
        func_8009590C(arg0, 200.0f);
        func_80092864(arg0, 3.5999908f);
        if (func_8080009C_bsstatue(arg0) == 0)
        {
            func_808000C0_bsstatue(arg0, func_8009EA7C());
        }
        func_80095964(arg0, 1);
        func_800A25DC(arg0, 0);
        func_800A2018(arg0, 0);
        func_800947EC(arg0, 1, 1);
        arg0->unk168.word = func_8001211C() - 1;
    }
}

void bsstatue_entrypoint_0(PlayerState* arg0) {
    if (func_80800050_bsstatue(arg0) <= 1.0f) {
        baflag_set(arg0, 0x3F);
    }
}

void bsstatue_entrypoint_1(PlayerState* arg0) {
    func_808000C0_bsstatue(arg0, 75.0f);
}

void func_808003B4_bsstatue(PlayerState* arg0) {

    switch (func_8009E6EC(arg0))
    {
    case 0x20:
    case 0x21:
    case 0x23:
    case 0x24:
    case 0x2D:
    case 0x2E:
    case 0x51:
    case 0x52:
        func_8009E830(arg0, 1);
        return;
    case 0x82:
        arg0->unk168.word = func_8001211C();
        func_8009E830(arg0, 2);
        return;
    default:
        func_80099B94(arg0);
        return;
    }
}

void func_80800474_bsstatue(PlayerState* arg0)
{
    if (_badrone_entrypoint_31(arg0) != 0) {
        func_80800000_bsstatue(arg0, 1);
    }
    _bsdrone_entrypoint_2(arg0);
    func_80800130_bsstatue(arg0);
}

void func_808004B4_bsstatue(PlayerState* arg0)
{
    func_808001FC_bsstatue(arg0);
    _bsdrone_entrypoint_0(arg0);
    if (_badrone_entrypoint_31(arg0) != 0)
    {
        func_80800000_bsstatue(arg0, 0);
    }
}

void func_808004F4_bsstatue(PlayerState* arg0)
{
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    _bsdrone_entrypoint_1(arg0);
    if (func_80800078_bsstatue(arg0) != 0)
    {
        nextState = 0xFD;
    }
    bs_setState(arg0, nextState);
}

s32 bsstatue_entrypoint_2(s32 arg0) {
    return D_808015A0_bsstatue[arg0];
}

void func_8080054C_bsstatue(PlayerState* arg0, u32 arg1) {
    AnimCtrl* sp34;
    s32 pad;
    f32 sp2C;

    sp34 = baanim_getAnimCtrlPtr(arg0);
    arg0->unk15C.bytes[0] = (u8)arg1;
    switch (arg1) {
    case 1:
        anctrl_reset(sp34);
        anctrl_setIndex(sp34, 0x1EF);
        anctrl_setDuration(sp34, 1.2f);
        anctrl_setSubrange(sp34, 0.0f, 0.2833f);
        anctrl_setPlaybackType(sp34, 1);
        anctrl_start(sp34);
        func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_6_AIRBORNE);
        baphysics_set_target_horizontal_velocity(arg0, 0.0f);
        if (bastick_distance(arg0) != 0.0f) {
            yaw_setIdeal(arg0, bastick_getAngleRelativeToBanjo(arg0));
            return;
        }
    default:
        return;
    case 2:
        baanim_setEndAndDuration(arg0, 0.4656f, 0.8f);
        baphysics_set_target_yaw(arg0, yaw_getIdeal(arg0));
        func_80800BEC_bsstatue(arg0);
        sp2C = yaw_getIdeal(arg0);
        baphysics_set_horizontal_velocity(arg0, sp2C, baphysics_get_target_horizontal_velocity(arg0));
        baphysics_set_vertical_velocity(arg0, 710.0f);
        baphysics_set_gravity(arg0, -2400.0f);
        return;
    case 3:
        baanim_setEndAndDuration(arg0, 0.5456f, 8.0f);
        return;
    case 4:
        func_8009E55C(arg0, 2, 250.0f);
        func_8009E53C(arg0, 2, -180.0f);
        func_8009E5A4(arg0, 2, 2);
        baflag_set(arg0, 0x2D);
        baanim_setEndAndDuration(arg0, 1.0f, 1.2f);
        return;
    case 5:
        func_800A2EAC(arg0);
        baflag_clear(arg0, 0x2D);
        func_8009E55C(arg0, 2, 0.0f);
        baphysics_set_target_horizontal_velocity(arg0, 0.0f);
        return;
    case 0:
        baphysics_reset_gravity(arg0);
        baflag_clear(arg0, 0x2D);
        break;
    }
}

void func_80800790_bsstatue(PlayerState* arg0) {
    if (baflag_isTrue(arg0, BA_FLAG_F) != 0) {
        func_8009B7C0(arg0);
        return;
    }
    func_80800BEC_bsstatue(arg0);
}

void func_808007D4_bsstatue(PlayerState* arg0) {
    func_80800130_bsstatue(arg0);
    func_8080054C_bsstatue(arg0, 0U);
    if (bs_getNextState(arg0) == 0xF9) {
        baphysics_set_target_horizontal_velocity(arg0, 0.0f);
    }
}

void func_8080081C_bsstatue(PlayerState* arg0) {
    func_808001FC_bsstatue(arg0);
    arg0->unk15C.bytes[0] = 0;
    func_8080054C_bsstatue(arg0, 1U);
}

void func_8080084C_bsstatue(PlayerState* arg0) {
    BanjoStateId nextState;
    f32 sp20[3];

    nextState = BS_STATE_0_INVALID;
    bsstatue_entrypoint_0(arg0);
    baphysics_get_velocity_vec3f(arg0, sp20);
    if (((bakey_released(arg0, BUTTON_A) != 0) && (sp20[1] > 0.0f)) || (player_canFullJump(arg0) == 0))
    {
        baphysics_reset_gravity(arg0);
    }
    switch (arg0->unk15C.bytes[0])
    {
    case 1:
        if (baanim_isStopped(arg0) != 0)
        {
            func_8080054C_bsstatue(arg0, 2U);
        }
        break;
    case 2:
        func_80800790_bsstatue(arg0);
        if (baanim_isStopped(arg0) != 0)
        {
            func_8080054C_bsstatue(arg0, 3U);
        }
        break;
    case 3:
        func_80800790_bsstatue(arg0);
        if (func_8008DF8C(arg0, 0x5A) != 0) {
            func_8080054C_bsstatue(arg0, 4U);
        }
        break;
    case 4:
        func_80800790_bsstatue(arg0);
        if (player_isStable(arg0) != 0) {
            func_8080054C_bsstatue(arg0, 5U);
        }
        break;
    case 5:
        if (baanim_isStopped(arg0) != 0) {
            nextState = 0xF9;
        }
        break;
    }
    bs_setState(arg0, nextState);
}

s32 bsstatue_entrypoint_3(s32 arg0) {
    return D_808015B0_bsstatue[arg0];
}

void func_808009C0_bsstatue(PlayerState* arg0) {
    func_8009E53C(arg0, 2, 0.0f);
    func_8009E5A4(arg0, 2, 3);
    func_8009E55C(arg0, 2, 0.0f);
    baflag_clear(arg0, 0x2B);
    func_80800130_bsstatue(arg0);
}

void func_80800A24_bsstatue(PlayerState* arg0) {
    func_808001FC_bsstatue(arg0);
    func_8009E55C(arg0, 2, 110.0f);
    func_8009E5A4(arg0, 2, 3);
    baanim_playForDuration_onceSmooth(arg0, 0x1F0, 1.3f);
    func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 2, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(arg0, 0.0f);
}

void func_80800AA8_bsstatue(PlayerState* arg0) {
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    bsstatue_entrypoint_0(arg0);
    if (baanim_isAt(arg0, 0.05f) != 0) {
        func_8009DBB0(arg0, 0x4A1, 0.88f, 0.92f, 0x1B58);
    }
    if (baanim_isAt(arg0, 0.4f) != 0) {
        func_8009DBB0(arg0, 0x632, 0.6f, 0.65f, 0x2EE0);
    }
    if (baanim_isAt(arg0, 0.85f) != 0) {
        func_8009DBB0(arg0, 0x4A1, 0.94f, 0.98f, 0x1770);
    }
    if (baanim_isAt(arg0, 0.5f) != 0) {
        baflag_clear(arg0, 0x2B);
    }
    if (baanim_isAt(arg0, 0.3597f) != 0) {
        baflag_set(arg0, 0x2B);
    }
    if (baanim_isStopped(arg0) != 0) {
        nextState = 0xF9;
    }
    bs_setState(arg0, nextState);
}

s32 bsstatue_entrypoint_4(s32 arg0) {
    return D_808015C0_bsstatue[arg0];
}

void func_80800BEC_bsstatue(PlayerState* arg0) {
    f32 sp1C;

    sp1C = bastick_getZonePosition(arg0);
    switch (bastick_getZone(arg0))
    {
    case BS_STICK_ZONE_ID_0:
        baphysics_set_target_horizontal_velocity(arg0, 0.0f);
        return;
    case BS_STICK_ZONE_ID_1:
        baphysics_set_target_horizontal_velocity(arg0, ml_mapNormal_f(sp1C, 100.0f, 650.0f));
        return;
    }
}

void func_80800C64_bsstatue(PlayerState* arg0) {
    func_80800000_bsstatue(arg0, 1);
    _bsrest_entrypoint_14(arg0);
    func_80800130_bsstatue(arg0);
}

void func_80800C98_bsstatue(PlayerState* arg0) {
    func_808001FC_bsstatue(arg0);
    _bsrest_entrypoint_16(arg0);
    func_80800000_bsstatue(arg0, 0);
}

void func_80800CCC_bsstatue(PlayerState* arg0)
{
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    if (_bsrest_entrypoint_20(arg0) != 0)
    {
        nextState = _bsrest_entrypoint_13(arg0);
    }
    bs_setState(arg0, nextState);
}

s32 bsstatue_entrypoint_5(s32 arg0) {
    return D_808015D0_bsstatue[arg0];
}

void func_80800D20_bsstatue(PlayerState* arg0) {
    if (func_8009E6EC(arg0) == 0x81)
    {
        if (func_80099A58(arg0) == 0x11E8)
        {
            arg0->unk164.word += 1;
        }
        func_8009E830(arg0, 2);
        return;
    }
    func_808003B4_bsstatue(arg0);
}

void func_80800D84_bsstatue(PlayerState* arg0) {
    func_800A05DC(arg0);
    func_8009EBD0();
    baflag_set(arg0, 0x40);
}

void func_80800DB8_bsstatue(PlayerState* arg0, s32 arg1) {
    arg0->unk15C.bytes[0] = arg1;
    switch (arg1)
    {
    case 1:
        baanim_playForDuration_loopSmooth(arg0, 0x1EE, 6.5f);
        func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 2, BA_PHYSICS_2_NORMAL);
        baphysics_set_target_horizontal_velocity(arg0, 0.0f);
        func_8009BA9C(arg0, NULL);
        arg0->unk164.object = NULL;
        return;
    case 2:
        baanim_playForDuration_onceSmooth(arg0, 0x1F1, 2.0f);
        func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 2, BA_PHYSICS_2_NORMAL);
        baphysics_set_target_horizontal_velocity(arg0, 0.0f);
        func_8009BA9C(arg0, NULL);
        soundEffect_play(0x17);
        return;
    case 3:
        func_80800D84_bsstatue(arg0);
        return;
    }
}

void func_80800EAC_bsstatue(s32 arg0)
{
    func_8008E95C(arg0);
    func_80800130_bsstatue(arg0);
}

void func_80800ED4_bsstatue(PlayerState* arg0) {
    func_808001FC_bsstatue(arg0);
    func_8008E944(arg0);
    if (_badialog_entrypoint_4(arg0, 0x11E8U, 4U, FLAG_051_UNK) != 0) {
        func_80800DB8_bsstatue(arg0, 1U);
        return;
    }
    func_80800DB8_bsstatue(arg0, 2U);
}

void func_80800F3C_bsstatue(PlayerState* arg0) {

    func_8080147C_bsstatue(arg0);
    switch (arg0->unk15C.bytes[0])
    {
    case 1:
        if (arg0->unk164.object != NULL) {
            func_80800DB8_bsstatue(arg0, 2U);
            return;
        }
        return;
    case 2:
        if (baanim_isAt(arg0, 0.9f) != 0) {
            func_80800DB8_bsstatue(arg0, 3U);
        }
        break;
    }
}

s32 bsstatue_entrypoint_6(s32 arg0) {
    return D_808015E0_bsstatue[arg0];
}

void func_80800FCC_bsstatue(PlayerState* arg0)
{
    func_80800130_bsstatue(arg0);
}
void func_80800FEC_bsstatue(PlayerState* arg0) {
    func_808001FC_bsstatue(arg0);
    baanim_playForDuration_onceSmooth(arg0, 0x1F1, 2.0f);
    func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 2, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(arg0, 0.0f);
    func_8009BA9C(arg0, NULL);
    soundEffect_play(0x17);
}

void func_80801060_bsstatue(PlayerState* arg0) {
    func_8080147C_bsstatue(arg0);
    if (baanim_isAt(arg0, 0.9f) != 0) {
        func_80800D84_bsstatue(arg0);
    }
}

s32 bsstatue_entrypoint_7(s32 arg0) {
    return D_808015F0_bsstatue[arg0];
}

void func_808010B4_bsstatue(PlayerState* arg0)
{
    func_80800130_bsstatue(arg0);
}

void func_808010D4_bsstatue(PlayerState* arg0) {
    func_808001FC_bsstatue(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0x1EE, 6.5f);
    func_8009FFD8(arg0, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_3_BOUNDED, 1, BA_PHYSICS_2_NORMAL);
    yaw_setVelocityBounded(arg0, 300.0f, 3.5f);
    baphysics_set_target_horizontal_velocity(arg0, 0.0f);
}

void func_80801144_bsstatue(PlayerState* arg0)
{
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    bsstatue_entrypoint_0(arg0);
    if (bainput_should_enter_first_person(arg0) != 0)
    {
        nextState = _badrone_entrypoint_24(arg0);
    }
    if (bastick_getZone(arg0) == BS_STICK_ZONE_ID_1)
    {
        nextState = 0xFA;
    }
    if (bakey_pressed(arg0, BUTTON_B) != 0)
    {

        if (func_80800104_bsstatue(arg0) != 0)
        {
            nextState = 0xF8;
        }
        else
        {
            nextState = 0xFC;
        }
    }
    if (bakey_pressed(arg0, BUTTON_A) != 0)
    {
        nextState = 0xFB;
    }

    if (func_80800078_bsstatue(arg0) != 0)
    {
        nextState = 0xFD;
    }
    bs_setState(arg0, nextState);
}

s32 bsstatue_entrypoint_8(s32 arg0) {
    return D_80801600_bsstatue[arg0];
}

void func_80801218_bsstatue(PlayerState* arg0)
{
    func_80800130_bsstatue(arg0);
}

void func_80801238_bsstatue(PlayerState* arg0) {
    func_808001FC_bsstatue(arg0);
    baanim_playForDuration_loopSmooth(arg0, 0x1E5, 1.38f);
    func_8009FFD8(arg0, BAANIM_UPDATE_2_SCALE_HORZ, YAW_TYPE_3_BOUNDED, 1, BA_PHYSICS_2_NORMAL);
    yaw_setVelocityBounded(arg0, 300.0f, 3.5f);
    baanim_setDurationRange(arg0, 0.3f, 4.0f);
    func_8008C9F0(arg0, 100.0f, 650.0f, 2.0f, 0.9f);
    func_8008CA30(arg0, 1.0f);
    arg0->unk160.object = NULL;
}

void func_808012E8_bsstatue(PlayerState* arg0) {
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    bsstatue_entrypoint_0(arg0);
    func_800A2D2C(arg0, 0.4917f, 3);
    func_800A2D2C(arg0, 0.9917f, 4);
    if ((baanim_isAt(arg0, 0.4917f) != 0) || (baanim_isAt(arg0, 0.9917f) != 0)) {
        if ((arg0->unk160.word == NULL) && (rand_f() < 0.55f)) {
            arg0->unk160.word = 1;
            func_8009DB04(arg0, 0x4A1, rand_fBounded(0.88f, 0.96f), 0x1388);
        }
        else {
            arg0->unk160.word = NULL;
        }
    }
    func_80800BEC_bsstatue(arg0);
    if ((bastick_getZone(arg0) == BS_STICK_ZONE_ID_0) && (func_8009BCD4(arg0, 3.0f) != 0)) {
        nextState = 0xF9;
    }
    if (bakey_pressed(arg0, BUTTON_B) != 0) {
        if (func_80800104_bsstatue(arg0) != 0) {
            nextState = 0xF8;
        }
        else {
            nextState = 0xFC;
        }
    }
    if (bakey_pressed(arg0, BUTTON_A) != 0) {
        nextState = 0xFB;
    }
    if (func_80800078_bsstatue(arg0) != 0) {
        nextState = 0xFD;
    }
    bs_setState(arg0, nextState);
}

s32 bsstatue_entrypoint_9(s32 arg0) {
    return D_80801610_bsstatue[arg0];
}

void func_8080147C_bsstatue(PlayerState* arg0) {
    if (baanim_isAt(arg0, 0.16f) != 0) {
        func_8009DB04(arg0, 0x632, 0.8f, 0x2EE0);
    }
    if (baanim_isAt(arg0, 0.39f) != 0) {
        func_8009DB04(arg0, 0x632, 0.7f, 0x3E80);
    }
    if (baanim_isAt(arg0, 0.74f) != 0) {
        func_8009DB04(arg0, 0x632, 0.6f, 0x4E20);
    }
}

