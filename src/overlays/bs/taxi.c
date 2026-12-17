#include "bs/taxi.h"

extern s32 D_808020D0_bstaxi;
extern s32 D_808020F0_bstaxi;
extern s32 D_80802110_bstaxi;
extern s32 D_80802130_bstaxi[];
extern s32 D_80802140_bstaxi;
extern s32 D_80802188_bstaxi[];
extern s32 D_80802198_bstaxi[];
extern s32 D_808021A8_bstaxi[];
extern s32 D_808021B8_bstaxi[];
extern s32 D_808021C8_bstaxi[];
extern s32 D_808021D8_bstaxi[];
extern s32 D_808021E8_bstaxi[];
extern s32 D_808021F8_bstaxi[];

void func_80800000_bstaxi(PlayerState* self) {
    f32 sp1C;

    sp1C = bastick_getZonePosition(self);
    if (bastick_getZone(self) == BS_STICK_ZONE_ID_0) {
        baphysics_set_target_horizontal_velocity(self, 0.0f);
        return;
    }
    baphysics_set_target_horizontal_velocity(self, ml_mapNormal_f(sp1C, 30.0f, 200.0f));
}

s32 func_80800064_bstaxi(PlayerState* self, s32 arg1) {


    if (bakey_released(self, BUTTON_Z) != 0)
    {
        arg1 = 0x127;
    }

    if (bakey_pressed(self, BUTTON_B) != 0)
    {
        arg1 = 0x124;
    }

    if (bakey_pressed(self, BUTTON_A) != 0)
    {
        arg1 = 0x126;
    }
    return arg1;
}

void bstaxi_entrypoint_0(PlayerState* self) {
    if (bs_matchesNextStateType(self, BS_STATETYPE_E_TAXIPACK) == 0) {
        func_800A0CD0(self, 1);
        _babackpack_set_state(self, 1);
        bapitch_setIdeal(self, 0.0f);
        baroll_setIdeal(self, 0.0f);
        bastick_popZone(self);
        func_8009E474(self);
    }
}

void bstaxi_entrypoint_1(PlayerState* self) {
    if (bs_matchesPreviousStateType(self, BS_STATETYPE_E_TAXIPACK) == 0) {
        bastick_pushZone(self);
        bastick_setZoneMax(self, 0, 0.12f);
        bastick_setZoneMax(self, 1, 1.0f);
        func_8009E4AC(self);
    }
}

void bstaxi_entrypoint_2(PlayerState* self) {
    self->unk160.word = 0;
    bstaxi_entrypoint_0(self);
}

void bstaxi_entrypoint_3(PlayerState* self) {
    bstaxi_entrypoint_1(self);
    baanim_playForDuration_onceSmooth(self, 0x129, 5.0f);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(self, 0.0f);
    bainput_enable(self, BA_INPUT_0_ROTATE_CAMERA_LEFT, 0);
}

void bstaxi_entrypoint_4(PlayerState* self)
{
    BanjoStateId nextState;
    f32 sp28[3];
    s32 sp24;

    nextState = BS_STATE_0_INVALID;
    bainput_enable(self, BA_INPUT_0_ROTATE_CAMERA_LEFT, 1);
    func_8009D3A8(self, 0);
    if (baanim_isAt(self, 0.0161f) != 0) {
        _babackpack_set_state(self, 3);
        func_800A0CD0(self, 0);
    }
    if (baanim_isAt(self, 0.33f) != 0) {
        func_8009D454(self, 0, &D_808020D0_bstaxi);
    }
    if (baanim_isAt(self, 0.435f) != 0) {
        func_8009D454(self, 0, &D_808020F0_bstaxi);
    }
    if (baanim_isAt(self, 0.545f) != 0) {
        func_8009D454(self, 0, &D_80802110_bstaxi);
    }
    if (baanim_isAt(self, 0.5662f) != 0)
    {
        _babackpack_entrypoint_6(self, sp28, 0);
        sp24 = _bapackctrl_entrypoint_1(self);
        _bapackctrl_entrypoint_4(self, 0);
        func_8009DB04(self, 0x5C2, 1.8f, 0x7FFF);
        func_800CB598(sp24, sp28, yaw_get(self));
    }
    if (baanim_isAt(self, 0.8153f) != 0)
    {
        _babackpack_set_state(self, 1);
        func_800A0CD0(self, 1);
    }
    if (baanim_isStopped(self) != 0)
    {
        nextState = BS_STATE_1_IDLE;
    }
    if ((baanim_getTimer(self) > 0.8153f) && (bastick_getZone(self) > 0))
    {
        nextState = BS_STATE_2_SLOW_WALK;
    }
    bs_setState(self, nextState);
}

s32 bstaxi_entrypoint_5(s32 arg0)
{
    return D_80802130_bstaxi[arg0];
}

void func_80800420_bstaxi(PlayerState* self)
{
    f32 sp2C[3];
    s32 sp28;

    player_getCoords(self, sp2C);
    sp2C[1] += 50.0f;
    sp28 = _bapackctrl_entrypoint_1(self);
    _bapackctrl_entrypoint_4(self, 0);
    func_8009DB04(self, 0x5C2, 1.8f, 0x7FFF);
    func_800CB598(sp28, sp2C, yaw_get(self));
}

void func_808004A8_bstaxi(PlayerState* self)
{
    switch (func_8009E6EC(self))
    {
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x24:
        case 0x2D:
        case 0x2E:
        case 0x45:
        case 0x4E:
        case 0x51:
        case 0x52:
        case 0x59:
        case 0x5A:
        case 0x5B:
        case 0x5C:
            func_80800420_bstaxi(self);
            func_80099B94(self);
            return;
        case 0x15:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x25:
        case 0x43:
            func_80800420_bstaxi(self);
            func_80099B94(self);
            return;
        default:
            func_80099B94(self);
            return;
    }
}

void func_80800524_bstaxi(PlayerState* self) {

    f32 stickDist;
    f32 stickAdjusted;
    f32 stickAngle;
    f32 sp20[3];

    stickDist = bastick_distance(self);
    if (stickDist == 0.0f)
    {
        _bamovehover_entrypoint_4(self, NULL);
    }
    else
    {
        stickAngle = bastick_getAngleRelativeToBanjo(self);
        stickAdjusted = ml_map_f(stickDist, 0.0f, 1.0f, 0.0f, 400.0f);
        ml_vec3f_getVecFromYaw(sp20, stickAngle, stickAdjusted);
        _bamovehover_entrypoint_4(self, sp20);
    }
}

void func_808005B8_bstaxi(PlayerState* self) {
    baroll_setIdeal(self, 0.0f);
    bapitch_setIdeal(self, 0.0f);
    bstaxi_entrypoint_0(self);
}

void func_808005F0_bstaxi(PlayerState* self) {
    AnimCtrl* temp_v0;
    f32 sp30[3];
    f32 var_f12;

    bstaxi_entrypoint_1(self);
    _batimer_set(self, 0, self->unk16C);
    temp_v0 = baanim_getAnimCtrlPtr(self);
    anctrl_reset(temp_v0);
    anctrl_setIndex(temp_v0, 0x24A);
    anctrl_setDuration(temp_v0, 3.0f);
    func_8008B1C8(temp_v0, 0.6f);
    anctrl_setPlaybackType(temp_v0, 2);
    anctrl_start(temp_v0);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_3_BOUNDED, 1, 0x13);
    yaw_setVelocityBounded(self, 300.0f, 3.5f);
    player_getCoords(self, sp30);
    var_f12 = player_getGroundHeight(self) + 200.0f;
    if (var_f12 < sp30[1]) {
        var_f12 = sp30[1] + 200.0f;
    }
    sp30[1] = var_f12;
    _bamovehover_entrypoint_3(self, sp30);
}

void func_808006F4_bstaxi(PlayerState* self) {
    BanjoStateId nextState;
    s32 sp40;
    s32 sp3C;
    f32 sp30[3];

    nextState = BS_STATE_0_INVALID;
    sp40 = 0;
    _batimer_decrement(self, 0);
    func_800D2498(0x100U, (u32)(s32)_batimer_get(self, 0), 0U);
    func_80800524_bstaxi(self);
    if (func_8001210C(1) != 0) {
        sp3C = func_800B5BE4(0x1C);
        player_getCoords_Dupe(self, sp30);
        func_800BABB8(sp3C, sp30, sp30, 1.0f, &D_80802140_bstaxi);
        func_800BA22C(sp3C, 1);
    }
    if (_batimer_isZero(self, 0) != 0)
    {
        sp40 = 1;
        nextState = BS_STATE_2F_FALL;
    }
    else if (bakey_pressed(self, BUTTON_B) != 0)
    {
        sp40 = 1;
        nextState = BS_STATE_2F_FALL;
    }
    if (sp40 != 0)
    {
        func_80800420_bstaxi(self);
    }
    bs_setState(self, nextState);
}

s32 bstaxi_entrypoint_6(s32 arg0)
{
    return D_80802188_bstaxi[arg0];
}

void bstaxi_entrypoint_7(PlayerState* self)
{
    bstaxi_entrypoint_0(self);
}

void bstaxi_entrypoint_8(PlayerState* self) {
    bstaxi_entrypoint_1(self);
    baanim_playForDuration_onceSmooth(self, 0xF3, 1.1f);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(self, 0.0f);
    bainput_enable(self, BA_INPUT_0_ROTATE_CAMERA_LEFT, 0);
}

void bstaxi_entrypoint_9(PlayerState* self) {
    BanjoStateId nextState;
    f32 sp28;
    f32 temp_f0;

    nextState = BS_STATE_0_INVALID;
    bainput_enable(self, BA_INPUT_0_ROTATE_CAMERA_LEFT, 1);
    if (baanim_isAt(self, 0.3f) != 0) {
        func_8009DEC0(self, 0x588, 0.95f, 1.05f, 0x4E20, 0x55F0);
    }
    func_8009D3A8(self, 0);
    if (baanim_isAt(self, 0.084f) != 0) {
        _babackpack_set_state(self, 3);
        func_800A0CD0(self, 0);
    }
    if (baanim_isStopped(self) != 0) {
        nextState = 0x125;
    }
    temp_f0 = baanim_getTimer(self);
    sp28 = temp_f0;
    if (temp_f0 > 0.6723f) {
        if (bastick_getZone(self) > 0) {
            nextState = 0x123;
        }
        if (bakey_released(self, BUTTON_Z) != 0) {
            nextState = 0x127;
        }
    }
    if ((sp28 > 0.2f) && (bakey_pressed(self, BUTTON_B) != 0)) {
        nextState = 0x124;
    }
    bs_setState(self, nextState);
}

s32 bstaxi_entrypoint_10(s32 arg0)
{
    return D_80802198_bstaxi[arg0];
}

void func_80800A18_bstaxi(PlayerState* self, s32 arg1)
{
    switch (arg1) {
    case 0:
        if (self->unk15C.bytes[0] == 3)
        {
            _bapackctrl_entrypoint_5(self, 2);
        }
        break;
    case 1:
        self->unk15C.bytes[1] = 0;
        baanim_playForDuration_onceSmooth(self, 0x121, 1.1f);
        bainput_enable(self, BA_INPUT_0_ROTATE_CAMERA_LEFT, 0);
        break;
    case 2:
        baanim_playForDuration_loopSmooth(self, 0x12B, 4.5f);
        break;
    case 3:
        baanim_playForDuration_onceSmooth(self, 0x12D, 2.8f);
        break;
    case 4:
        baanim_playForDuration_onceSmooth(self, 0x12C, 1.4f);
        break;
    }
    self->unk15C.bytes[0] = arg1;
}
void bstaxi_entrypoint_11(PlayerState* self)
{
    func_80800A18_bstaxi(self,0);
    bstaxi_entrypoint_0(self);
}

void bstaxi_entrypoint_12(PlayerState* self)
{
    bstaxi_entrypoint_1(self);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(self, 0.0f);
    func_80800A18_bstaxi(self, 1);
}

void bstaxi_entrypoint_13(PlayerState* self) {
    BanjoStateId nextState;
    f32 sp58;
    f32 sp4C[3];
    f32 sp40[3];
    f32 sp34[3];
    s32 sp30;

    nextState = BS_STATE_0_INVALID;
    sp58 = baanim_getTimer(self);
    func_8009D3A8(self, 0);
    switch (self->unk15C.bytes[0])
    {
    case 1:
        bainput_enable(self, BA_INPUT_0_ROTATE_CAMERA_LEFT, 1);
        if (baanim_isAt(self, 0.084f) != 0) {
            _babackpack_set_state(self, 3);
            func_800A0CD0(self, 0);
        }
        if (bakey_pressed(self, BUTTON_B) != 0) {
            self->unk15C.bytes[1] = 1;
        }
        if (((sp58 > 0.3883f) && (self->unk15C.bytes[1] != 0)) || (baanim_isStopped(self) != 0)) {
            func_80800A18_bstaxi(self, 2);
        }
        break;
    case 2:
        if ((bakey_pressed(self, BUTTON_B) != 0) || (self->unk15C.bytes[1] != 0)) {
            self->unk15C.bytes[1] = 0;
            player_getCoords(self, sp4C);
            ml_translateAngleDist(sp4C, yaw_get(self), 45.0f);
            sp4C[1] += 80.0f;
            if (func_800C6C94(sp4C, 40.0f, sp40, 0x420020) != 0) {
                func_800FC6B0(0xF);
            }
            else {
                func_80800A18_bstaxi(self, 3);
            }
        }
        if (bakey_released(self, BUTTON_Z) != 0) {
            func_80800A18_bstaxi(self, 4);
        }
        break;
    case 3:
        if (baanim_isAt(self, 0.16f) != 0) {
            _babackpack_entrypoint_6(self, sp34, 0);
            sp30 = _bapackctrl_entrypoint_1(self);
            _bapackctrl_entrypoint_4(self, 0);
            func_8009DEC0(self, 0x53C, 0.95f, 1.05f, 0x6978, 0x6D60);
            func_800CB5D4(sp30, sp34, yaw_get(self));
        }
        if (baanim_isAt(self, 0.6511f) != 0) {
            _babackpack_set_state(self, 1);
            func_800A0CD0(self, 1);
        }
        if (sp58 > 0.6511f) {
            nextState = BS_STATE_20_LANDING;
        }
        break;
    case 4:
        if (baanim_isAt(self, 0.48f) != 0) {
            func_8009DEC0(self, 0x584, 0.95f, 1.05f, 0x55F0, 0x55F0);
        }
        if (baanim_isAt(self, 0.5053f) != 0) {
            _babackpack_set_state(self, 1);
            func_800A0CD0(self, 1);
        }
        if (sp58 > 0.5053f) {
            nextState = BS_STATE_20_LANDING;
        }
        break;
    }
    bs_setState(self, nextState);
}

s32 bstaxi_entrypoint_14(s32 arg0) {
    return D_808021A8_bstaxi[arg0];
}

void bstaxi_entrypoint_15(PlayerState* self)
{
    f32 sp2C[3];
    AnimCtrl* temp_v0;

    bstaxi_entrypoint_1(self);
    temp_v0 = baanim_getAnimCtrlPtr(self);
    anctrl_reset(temp_v0);
    anctrl_setSmoothTransition(temp_v0, 0);
    anctrl_setIndex(temp_v0, 0x125);
    anctrl_setStart(temp_v0, 0.1522f);
    anctrl_setSubrange(temp_v0, 0.0f, 0.3824f);
    anctrl_setDuration(temp_v0, 1.0f);
    anctrl_setPlaybackType(temp_v0, 1);
    anctrl_start(temp_v0);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_6_AIRBORNE);
    if (bastick_distance(self) != 0.0f) {
        yaw_setIdeal(self, bastick_getAngleRelativeToBanjo(self));
    }
    baphysics_set_target_yaw(self, yaw_getIdeal(self));
    func_80800000_bstaxi(self);
    sp2C[0] = yaw_getIdeal(self);
    baphysics_set_horizontal_velocity(self, sp2C[0], baphysics_get_target_horizontal_velocity(self));
    baphysics_set_vertical_velocity(self, 500.0f);
    baphysics_set_gravity(self, -1900.0f);
    func_8009D7A4(self, 0.91f, 1.09f);
    self->unk15C.bytes[0] = 0;
}

void bstaxi_entrypoint_16(PlayerState* self) {
    BanjoStateId nextState;
    AnimCtrl* sp38;
    f32 sp2C[3];

    nextState = BS_STATE_0_INVALID;
    sp38 = baanim_getAnimCtrlPtr(self);
    func_80800000_bstaxi(self);
    baphysics_get_velocity_vec3f(self, sp2C);
    if ((bakey_released(self, BUTTON_A) != 0) && (sp2C[1] > 0.0f))
    {
        baphysics_reset_gravity(self);
    }
    switch (self->unk15C.bytes[0])
    {
    case 0:
        if (func_8008DF8C(self, 0x82) != 0)
        {
            baanim_setEndAndDuration(self, 1, 0.7f);
            self->unk15C.bytes[0] = 2;
        }
        else if (anctrl_isStopped(sp38) != 0)
        {
            baanim_setEndAndDuration(self, 0.472f, 3.0f);
            self->unk15C.bytes[0] = 1;
        }
        break;
    case 1:
        if (func_8008DF8C(self, 0x82) != 0)
        {
            baanim_setEndAndDuration(self, 1.0f, 1);
            self->unk15C.bytes[0] = 2;
        }
        break;
    case 2:
        func_8009D3A8(self, 0);
        if (player_isStable(self) != 0)
        {
            func_8009FE58(self);
            baanim_setEndAndDuration(self, 1.0f, 1);
            self->unk15C.bytes[0] = 3;
        }
        break;
    case 3:
        baphysics_set_target_horizontal_velocity(self, baphysics_get_horizontal_velocity(self) * 0.25f);
        func_8009D2D8(self, 3);
        func_8009D3A8(self, 0);
        if (baphysics_get_horizontal_velocity(self) > 0.0f)
        {
            nextState = 0x123;
        }
        else if (anctrl_isStopped(sp38) != 0)
        {
            nextState = 0x125;
        }
        if (bakey_pressed(self, BUTTON_B) != 0)
        {
            nextState = 0x124;
        }
        break;
    }
    if ((baphysics_get_vertical_velocity(self) < 0.0f) && (player_inWater(self) != 0))
    {
        nextState = BS_STATE_4C_LANDING_IN_WATER;
    }
    if ((player_isStable(self) != 0) && (bakey_pressed(self, BUTTON_A) != 0))
    {
        nextState = 0x126;
    }
    if (bs_slideTimerActive(self) != 0)
    {
        nextState = BS_STATE_1_IDLE;
    }
    if (func_8008E260(self) != 0)
    {
        nextState = BS_STATE_3D_FALL_TUMBLING;
    }
    bs_setState(self, nextState);
}

void bstaxi_entrypoint_17(PlayerState* self)
{
    baphysics_reset_gravity(self);
    bapitch_setIdeal(self, 0.0f);
    baroll_setIdeal(self, 0.0f);
    bstaxi_entrypoint_0(self);
}

s32 bstaxi_entrypoint_18(s32 arg0) {
    return D_808021B8_bstaxi[arg0];
}


void bstaxi_entrypoint_19(PlayerState* self)
{
    bstaxi_entrypoint_0(self);
}

void bstaxi_entrypoint_20(PlayerState* self) {
    bstaxi_entrypoint_1(self);
    baanim_playForDuration_loopSmooth(self, 0xF4, 1.0f);
    func_8009FFD8(self, BAANIM_UPDATE_2_SCALE_HORZ, YAW_TYPE_1_DEFAULT, 1, BA_PHYSICS_2_NORMAL);
    baanim_setDurationRange(self, 0.3f, 1.5f);
    func_8008C9F0(self, 30.0f, 200.0f, 1.1f, 0.53f);
    func_8008CA30(self, 1.0f);
}

void bstaxi_entrypoint_21(PlayerState* self) {
    BanjoStateId var_s1;

    var_s1 = 0;
    func_8009D3A8(self, 0);
    func_800A2CE8(self, 0.1f, 4);
    func_800A2CE8(self, 0.6f, 3);
    func_80800000_bstaxi(self);
    if (bastick_getZone(self) == BS_STICK_ZONE_ID_0) {
        var_s1 = 0x125;
    }
    var_s1 = func_80800064_bstaxi(self, var_s1);
    if (bs_slideTimerActive(self) != 0) {
        var_s1 = BS_STATE_1_IDLE;
    }
    if (func_8008E260(self) != 0) {
        var_s1 = BS_STATE_3D_FALL_TUMBLING;
    }
    if (player_inWater(self) != 0) {
        var_s1 = BS_STATE_4C_LANDING_IN_WATER;
    }
    bs_setState(self, func_800A02DC(self, var_s1));
}

s32 bstaxi_entrypoint_22(s32 arg0) {
    return D_808021C8_bstaxi[arg0];
}

void bstaxi_entrypoint_23(PlayerState* self)
{
    bstaxi_entrypoint_0(self);
}

void bstaxi_entrypoint_24(PlayerState* self) {
    bstaxi_entrypoint_1(self);
    baanim_playForDuration_onceSmooth(self, 0x128, 1.4f);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(self, 0.0f);
}

void bstaxi_entrypoint_25(PlayerState* self)
{
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    func_8009D3A8(self, 0);
    if (baanim_isAt(self, 0.5053f) != 0) {
        _babackpack_set_state(self, 1);
        func_800A0CD0(self, 1);
    }
    if (baanim_isAt(self, 0.48f) != 0) {
        func_8009DEC0(self, 0x584, 0.95f, 1.05f, 0x55F0, 0x55F0);
    }
    if (baanim_getTimer(self) > 0.5053f) {
        nextState = BS_STATE_20_LANDING;
    }
    bs_setState(self, nextState);
}

s32 bstaxi_entrypoint_26(s32 arg0) {
    return D_808021D8_bstaxi[arg0];
}

void func_80801600_bstaxi(PlayerState* self, u32 arg1) {
    f32 sp2C[3];
    ActorMarker* temp_a0;

    switch (arg1)
    {
    case 0:
        if (func_8008E0C8(self) != 0)
        {
            _bapackctrl_entrypoint_5(self, 1);
        }
        baflag_clear(self, 0x33);
        func_8009E55C(self, 2, 0.0f);
        temp_a0 = self->unk160.object;
        if (temp_a0 != NULL) {
            actorMarker_mark_delete(temp_a0);
            self->unk160.object = NULL;
        }
        break;
    case 1:
        self->unk160.object = NULL;
        self->unk16C = 0.0f;
        func_8009E55C(self, 2, 50.0f);
        func_8009E4E0(self, 2, (void (*)(PlayerState*, s32, s32)) _babackpack_entrypoint_6);
        break;
    case 2:
        _bapackctrl_entrypoint_4(self, (s32)self->unk164.bytes[0]);
        baflag_clear(self, 0x33);
        _batimer_set(self, 0, 0.5f);
        player_getCoords(self, sp2C);
        _subaddietaxi_entrypoint_7(self->unk160.object);
        break;
    case 3:
        func_8009DBB0(self, 0x5AD, 0.9f, 1.1f, 0x3E80);
        break;
    case 4:
        func_800CB698(self->unk164.bytes[0], 2);
        actorMarker_mark_delete(self->unk160.object);
        self->unk160.object = NULL;
        break;
    case 5:
        baanim_playForDuration_onceSmooth(self, 0x126, 2.5f);
        break;
    }
    self->unk15C.bytes[0] = (u8)arg1;
}

void bstaxi_entrypoint_27(PlayerState* self)
{
    func_80801600_bstaxi(self,0);
    bstaxi_entrypoint_0(self);
}

void bstaxi_entrypoint_28(PlayerState* self) {
    bstaxi_entrypoint_1(self);
    baanim_playForDuration_onceSmooth(self, 0xF5, 0.7f);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_2_NORMAL);
    self->unk15C.bytes[0] = 0;
    func_80801600_bstaxi(self, 1U);
}

void bstaxi_entrypoint_29(PlayerState* self)
{
    switch (func_8009E6EC(self))
    {
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x24:
    case 0x2D:
    case 0x2E:
    case 0x45:
    case 0x4E:
    case 0x51:
    case 0x52:
    case 0x59:
    case 0x5A:
    case 0x5B:
    case 0x5C:
        if (self->unk16C > 0.0f) {
            func_808004A8_bstaxi(self);
            return;
        }
        if (self->unk160.object == NULL) {
            func_80099B94(self);
            return;
        }
        return;
    case 0x15:
    case 0x1C:
    case 0x1D:
    case 0x1E:
    case 0x25:
    case 0x43:
        if (self->unk16C > 0.0f) {
            func_808004A8_bstaxi(self);
            return;
        }
        break;
    case 0x48:
        if (self->unk160.object != NULL) {
            func_8009E830(self, 1);
            return;
        }
        self->unk160.object = func_80099A4C(self);
        self->unk164.bytes[0] = func_80099A58(self);
        func_80801600_bstaxi(self, 2U);
        func_8009E830(self, 2);
        return;
    case 0x6E:
        self->unk16C = func_80099A34(self);
        func_8009E830(self, 2);
        return;
    default:
        func_80099B94(self);
        break;
    }
}

void bstaxi_entrypoint_30(PlayerState* self) {
    BanjoStateId nextState;
    f32 sp38[3];
    f32 sp34;
    f32 sp30;

    nextState = BS_STATE_0_INVALID;
    func_8009D3A8(self, 0);
    switch (self->unk15C.bytes[0])
    {
    case 1:
        func_80800000_bstaxi(self);
        if (baflag_isTrue(self, 0x33) != 0) {
            baflag_clear(self, 0x33);
        }
        if (baanim_isAt(self, 0.2f) != 0) {
            baflag_set(self, 0x33);
        }
        if (baanim_isAt(self, 0.35f) != 0) {
            func_80801600_bstaxi(self, 3U);
        }
        break;
    case 2:
        if (baanim_isAt(self, 0.44f) != 0) {
            func_8009DC98(self, 0x5AC, 0x3F733333, 0x3F866666);
        }
        if (baanim_isAt(self, 0.64f) != 0) {
            baphysics_set_target_horizontal_velocity(self, 0.0f);
        }
        _babackpack_entrypoint_6(self, sp38, 0);
        sp30 = ml_map_f(_batimer_get(self, 0), 0.0f, 0.5f, 0.0f, 1.0f);
        sp34 = ml_map_f(_batimer_get(self, 0), 0.19999999f, 0.5f, 0.0f, 1.0f);
        _subaddietaxi_entrypoint_8(self->unk160.object, sp38, sp34, sp30, _bapackctrl_entrypoint_1(self));
        if (_batimer_decrement(self, 0) != 0) {
            func_80801600_bstaxi(self, 4U);
        }
        break;
    case 3:
        if (baanim_isAt(self, 0.64f) != 0) {
            baphysics_set_target_horizontal_velocity(self, 0.0f);
        }
        if (baanim_isStopped(self) != 0) {
            nextState = 0x125;
        }
        break;
    case 4:
        if (baanim_isStopped(self) != 0) {
            func_80801600_bstaxi(self, 5U);
        }
        break;
    case 5:
        if (baanim_isAt(self, 0.1f) != 0) {
            func_8009DF18(self, 0x5AF, 1.0f, 0x6D60);
        }
        if (baanim_isAt(self, 0.3f) != 0) {
            func_8009DF18(self, 0x5AF, 0.9f, 0x6D60);
        }
        if (baanim_isAt(self, 0.5f) != 0) {
            func_8009DFD4(self, 0x5AE, 0.95f, 1.05f, 0x4E20, 0x55F0);
        }
        if (baanim_isAt(self, 0.707f) != 0) {
            _babackpack_set_state(self, 1);
            func_800A0CD0(self, 1);
            _bapackctrl_entrypoint_5(self, 5);
            func_8009E55C(self, 2, 0.0f);
        }
        if (baanim_isStopped(self) != 0) {
            if (self->unk16C != 0.0f) {
                nextState = 0x6F;
            }
            else {
                nextState = BS_STATE_1_IDLE;
            }
        }
        break;
    }
    bs_setState(self, nextState);
}

s32 bstaxi_entrypoint_31(s32 arg0) {
    return D_808021E8_bstaxi[arg0];
}
void bstaxi_entrypoint_32(PlayerState* self)
{
    func_80090A2C(self);
    bstaxi_entrypoint_0(self);
}

void bstaxi_entrypoint_33(PlayerState* self) {
    bstaxi_entrypoint_1(self);
    baanim_playForDuration_loopSmooth(self, 0x124, 6.0f);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 1, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(self, 0.0f);
    func_800909CC(self);
}

void bstaxi_entrypoint_34(PlayerState* self)
{
    BanjoStateId state;
    state = 0;
    func_8009D3A8(self, 0);
    if (bastick_getZone(self) > 0) {
        state = 0x123;
    }
    state = func_80800064_bstaxi(self, state);
    if (bs_slideTimerActive(self) != 0) {
        state = BS_STATE_1_IDLE;
    }
    if (func_8008E260(self) != 0) {
        state = BS_STATE_3D_FALL_TUMBLING;
    }
    if (player_inWater(self) != 0) {
        state = BS_STATE_4C_LANDING_IN_WATER;
    }
    bs_setState(self, func_800A02DC(self, state));
}

s32 bstaxi_entrypoint_35(s32 arg0) {
    return D_808021F8_bstaxi[arg0];
}