#include "bs/babykaz.h"

void bsbabykaz_entrypoint_3(PlayerState*);
void bsbabykaz_entrypoint_4(PlayerState*);
void bsbabykaz_entrypoint_5(PlayerState*);

extern u8 D_8012762C;

extern s32 D_80801730_bsbabykaz[];
extern s32 D_80801740_bsbabykaz[];
extern s32 D_80801750_bsbabykaz[];
extern s32 D_80801760_bsbabykaz[];
extern s32 D_80801770_bsbabykaz[];
extern s32 D_80801780_bsbabykaz[];
extern s32 D_80801790_bsbabykaz[];
extern s32 D_808017A0_bsbabykaz[];

void bsbabykaz_entrypoint_0(PlayerState* self)
{
    f32 sp24[3];
    s32 pad;
    f32 sp1C;

    player_getCoords(self, sp24);
    sp1C = yaw_get(self);
    _cheggclockwork_entrypoint_3(sp24, sp1C, _bababykaz_entrypoint_4(self), self->unk160.object);
}

void func_80800050_bsbabykaz(PlayerState* self)
{
    self->unk170 = 0.0f;
}

void func_8080005C_bsbabykaz(PlayerState* self)
{
    Unkfunc_800E0960_1* sp24;

    sp24 = func_80092AD8(self);
    func_800E0AF0(sp24, 1.0f);
    func_800E0AFC(sp24, 0x5BU, 1.0f, -50.0f, 0.0f, 0.0f);
    func_800E0AFC(sp24, 0x5DU, 1.0f, 0.0f, self->unk170, 0.0f);
    self->unk170 += time_getDelta() * 500.0f;
}

s32 func_808000F8_bsbabykaz(PlayerState* self)
{
    if (bakey_pressed(self, BUTTON_B) != 0)
    {
        _bababykaz_entrypoint_7(self, 1);
    }
    return _bababykaz_entrypoint_3(self);
}

void func_80800134_bsbabykaz(PlayerState* self) {
    f32 sp1C;

    sp1C = bastick_getZonePosition(self);
    switch (bastick_getZone(self))
    {
    case BS_STICK_ZONE_ID_0:
        baphysics_set_target_horizontal_velocity(self, 0.0f);
        return;
    case BS_STICK_ZONE_ID_1:
        baphysics_set_target_horizontal_velocity(self, ml_mapNormal_f(sp1C, 80.0f, 400.0f));
        return;
    }
}

s32 func_808001A8_bsbabykaz(PlayerState* self, s32 arg1)
{

    if (bastick_getZone(self) == BS_STICK_ZONE_ID_1)
    {
        arg1 = 0x135;
    }
    arg1 = arg1;
    if (bakey_pressed(self, BUTTON_A) != 0)
    {
        arg1 = 0x134;
    }
    arg1 = arg1;
    if (func_808000F8_bsbabykaz(self) != 0)
    {
        arg1 = 0x94;
    }
    return arg1;
}

void func_80800214_bsbabykaz(PlayerState* self) {
    f32 sp1C[3];

    player_getCoords(self, sp1C);
    func_801013A8(sp1C, 0x39, 0);
    bs_setState(self, 0x5A);
    _bababykaz_entrypoint_9(self);
    func_800F82C0(self->unk184);
    func_800F9AFC();
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/bs/babykaz/bsbabykaz_entrypoint_1.s")

void func_808003D0_bsbabykaz(PlayerState* self)
{
    bsbabykaz_entrypoint_3(self);
}

void func_808003F0_bsbabykaz(PlayerState* self)
{
    bsbabykaz_entrypoint_4(self);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 1, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(self, 0.0f);
}

void func_80800438_bsbabykaz(PlayerState* self)
{
    s32 sp24;

    sp24 = 0;
    bsbabykaz_entrypoint_5(self);
    if (baanim_isStopped(self) != 0)
    {
        sp24 = 0x136;
    }
    if (func_8008DD04(self) != 0) {
        sp24 = 0x133;
    }
    bs_setState(self, func_808001A8_bsbabykaz(self, sp24));
}

s32 bsbabykaz_entrypoint_2(s32 self)
{
    return D_80801730_bsbabykaz[self];
}

void bsbabykaz_entrypoint_3(PlayerState* self)
{
    if (func_8009E69C(self, 0x20) == 0)
    {
        bastick_popZone(self);
        func_800A4D6C(self, 1.0f, 1.0f);
        func_80095A40(self);
        func_8009590C(self, 0.0f);
        func_800A1040(self);
        func_8009E474(self);
        func_800947EC(self, 1, 0);
        func_80092864(self, 1.0f);
        func_80095A74(self, 0);
    }
}

void bsbabykaz_entrypoint_4(PlayerState* self) 
{
    if (func_8009E6C4(self, 0x20) == 0) 
    {
        _bababykaz_entrypoint_7(self, 0);
        func_800A106C(self, 20.0f, 40.0f);
        bastick_pushZone(self);
        bastick_setZoneMax(self, 0, 0.12f);
        bastick_setZoneMax(self, 1, 1.0f);
        func_800A4D6C(self, 0.32998657f, 0.32998657f);
        func_800959C8(self, 35.0f, 12.0f);
        func_8009590C(self, 35.0f);
        func_8009E4AC(self);
        func_8009E55C(self, 0, 20.0f);
        func_8009E53C(self, 0, 0.0f);
        func_8009E55C(self, 1, 0.0f);
        _bababykaz_entrypoint_10(self, -1);
        _bababykaz_entrypoint_6(self);
        func_800947EC(self, 1, 1);
        func_80800050_bsbabykaz(self);
        self->unk160.word = 1;
        func_80092864(self, 0.2999878f);
        func_80095A74(self, 1);
    }
}

void bsbabykaz_entrypoint_5(PlayerState* self)
{
    s32 charIndex;

    if (player_inFirstPState(self) == 0)
    {
        charIndex = _bababykaz_entrypoint_5(self);
        if ((charIndex != -1) && (func_800F7180(charIndex) == 0))
        {
            _bababykaz_entrypoint_7(self, 1);
        }
        if ((player_isStable(self) != 0) && (func_80096694(self) == 0x14))
        {
            _bababykaz_entrypoint_7(self, 1);
        }
    }
    func_8080005C_bsbabykaz(self);
    _bababykaz_entrypoint_11(self);
}

void func_8080072C_bsbabykaz(PlayerState* self)
{
    bsbabykaz_entrypoint_3(self);
    _bsdrone_entrypoint_2(self);
}
void func_80800754_bsbabykaz(PlayerState* self)
{
    bsbabykaz_entrypoint_4(self);
    _bsdrone_entrypoint_0(self);
}
void func_8080077C_bsbabykaz(PlayerState* self)
{
    _bsdrone_entrypoint_1(self);
    bsbabykaz_entrypoint_5(self);
    if ((_bababykaz_entrypoint_3(self) != 0) && (_badrone_entrypoint_3(self) != 1))
    {
        bs_setState(self, 0x94);
    }
}

s32 bsbabykaz_entrypoint_6(s32 arg0) {
    return D_80801740_bsbabykaz[arg0];
}

void func_808007EC_bsbabykaz(PlayerState* self)
{
    bsbabykaz_entrypoint_3(self);
}

void func_8080080C_bsbabykaz(PlayerState* self)
{
    bsbabykaz_entrypoint_4(self);
    baanim_playForDuration_loopSmooth(self, ASSET_A9_ANIM_BSKAZJUMP_UNKNOWN, 0.38f);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_6_AIRBORNE);
    self->unk15C.word = 0;
}

void func_80800864_bsbabykaz(PlayerState* self)
{
    BanjoStateId nextState;
    AnimCtrl* sp30;
    f32 sp24[3];

    nextState = BS_STATE_0_INVALID;
    sp30 = baanim_getAnimCtrlPtr(self);
    bsbabykaz_entrypoint_5(self);
    if (baflag_isTrue(self, BA_FLAG_F) != 0)
    {
        func_8009B7C0(self);
    }
    else
    {
        func_80800134_bsbabykaz(self);
    }
    baphysics_get_velocity_vec3f(self, sp24);
    switch (self->unk15C.word)
    {
        case 1:
            break;
        case 0:
            if (func_8008DF8C(self, 0x5A) != 0)
            {
                anctrl_reset(sp30);
                anctrl_setIndex(sp30, ASSET_A9_ANIM_BSKAZJUMP_UNKNOWN);
                anctrl_setStart(sp30, 0.6667f);
                anctrl_setDuration(sp30, 2.0f);
                anctrl_setPlaybackType(sp30, 1);
                anctrl_start(sp30);
                self->unk15C.word = 1;
            }
            break;
    }
    if (player_isStable(self) != 0)
    {
        func_8009FE58(self);
        if (anctrl_getPlaybackType(sp30) == 1)
        {
            nextState = 0x132;
        }
        else {
            nextState = 0x136;
        }
    }
    if (func_808000F8_bsbabykaz(self) != 0)
    {
        nextState = 0x94;
    }
    bs_setState(self, nextState);
}

s32 bsbabykaz_entrypoint_7(s32 arg0) {
    return D_80801750_bsbabykaz[arg0];
}
void func_808009C4_bsbabykaz(PlayerState* self)
{
    baphysics_reset_gravity(self);
    bsbabykaz_entrypoint_3(self);
}
void func_808009EC_bsbabykaz(PlayerState* self)
{
    f32 sp2C[3];
    AnimCtrl* temp_s0;
    temp_s0 = baanim_getAnimCtrlPtr(self);
    bsbabykaz_entrypoint_4(self);
    anctrl_reset(temp_s0);
    anctrl_setIndex(temp_s0, ASSET_A9_ANIM_BSKAZJUMP_UNKNOWN);
    anctrl_setDuration(temp_s0, 1.9f);
    func_8008B1C8(temp_s0, 0.134f);
    anctrl_setStart(temp_s0, 0.3f);
    anctrl_setSubrange(temp_s0, 0.0f, 0.5042f);
    anctrl_setPlaybackType(temp_s0, 1);
    anctrl_start(temp_s0);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 3, BA_PHYSICS_6_AIRBORNE);
    if (bastick_distance(self) != 0.0f) 
    {
        yaw_setIdeal(self, bastick_getAngleRelativeToBanjo(self));
    }
    baphysics_set_target_yaw(self, yaw_getIdeal(self));
    func_80800134_bsbabykaz(self);
    sp2C[0] = yaw_getIdeal(self);
    baphysics_set_horizontal_velocity(self, sp2C[0], baphysics_get_target_horizontal_velocity(self));
    baphysics_set_vertical_velocity(self, 475.0f);
    baphysics_set_gravity(self, -1200.0f);
    self->unk15C.word = 0;
    func_8009DE38(self, 0x432, 1.4f);
}


void func_80800B54_bsbabykaz(PlayerState* self)
{
    BanjoStateId nextState;
    AnimCtrl* sp30;
    f32 sp24[3];

    nextState = BS_STATE_0_INVALID;
    sp30 = baanim_getAnimCtrlPtr(self);
    bsbabykaz_entrypoint_5(self);
    if (baflag_isTrue(self, BA_FLAG_F) != 0)
    {
        func_8009B7C0(self);
    }
    else
    {
        func_80800134_bsbabykaz(self);
    }
    baphysics_get_velocity_vec3f(self, sp24);
    if (((bakey_released(self, BUTTON_A) != 0) && (sp24[1] > 0.0f)) || (player_canFullJump(self) == 0))
    {
        baphysics_reset_gravity(self);
    }
    switch (self->unk15C.word)
    {
    case 2:
        break;
    case 0:
        if (anctrl_isStopped(sp30) != 0)
        {
            baanim_setEndAndDuration(self, 0.6667f, 4.0f);
            self->unk15C.word = 1;
        }
        if (func_8008DF8C(self, 0x82) != 0)
        {
            baanim_setEndAndDuration(self, 1.0f, 1.4f);
            self->unk15C.word = 2;
        }
        break;
    case 1:
        if (baanim_isStopped(self) != 0) {
            nextState = 0x133;
        }
        if (func_8008DF8C(self, 0x5A) != 0)
        {
            baanim_setEndAndDuration(self, 1.0f, 2.0f);
            self->unk15C.word = 2;
        }
        break;
    }
    if (player_isStable(self) != 0)
    {
        func_8009FE58(self);
        nextState = 0x132;
    }
    if (func_808000F8_bsbabykaz(self) != 0)
    {
        nextState = 0x94;
    }
    bs_setState(self, nextState);
}

s32 bsbabykaz_entrypoint_8(s32 self)
{
    return D_80801760_bsbabykaz[self];
}

void func_80800D18_bsbabykaz(PlayerState* self)
{
    _bsrest_entrypoint_14(self);
    bsbabykaz_entrypoint_3(self);
}
void func_80800D40_bsbabykaz(PlayerState* self)
{
    bsbabykaz_entrypoint_4(self);
    _bsrest_entrypoint_16(self);
}
void func_80800D68_bsbabykaz(PlayerState* self)
{
    BanjoStateId nextState;

    nextState = BS_STATE_0_INVALID;
    if (_bsrest_entrypoint_20(self) != 0)
    {
        nextState = 0x136;
    }
    bsbabykaz_entrypoint_5(self);
    if (_bababykaz_entrypoint_3(self) != 0)
    {
        nextState = 0x94;
    }
    bs_setState(self, nextState);
}
s32 bsbabykaz_entrypoint_9(s32 self) {
    return D_80801770_bsbabykaz[self];
}
void func_80800DD4_bsbabykaz(PlayerState* self) {
    bapitch_setIdeal(self, 0.0f);
    baroll_setIdeal(self, 0.0f);
    bsbabykaz_entrypoint_3(self);
}

void func_80800E0C_bsbabykaz(PlayerState* self) {
    bsbabykaz_entrypoint_4(self);
    baanim_playForDuration_loopSmooth(self, ASSET_A6_ANIM_BSKAZMOVE_UNKNOWN, 0.66f);
    func_8009FFD8(self, BAANIM_UPDATE_2_SCALE_HORZ, YAW_TYPE_1_DEFAULT, 1, BA_PHYSICS_2_NORMAL);
    baanim_setDurationRange(self, 0.3f, 1.5f);
    func_8008C9F0(self, 80.0f, 400.0f, 0.54f, 0.35f);
    func_8008CA30(self, 1.0f);
    bapitch_setAngularVelocity(self, 1000.0f, 12.0f);
    baroll_setAngularVelocity(self, 1000.0f, 12.0f);
}

void func_80800EC8_bsbabykaz(PlayerState* self) {
    BanjoStateId sp2C;

    sp2C = BS_STATE_0_INVALID;
    bsbabykaz_entrypoint_5(self);
    func_8009D2F0(self, 0, 0.5f);
    if (baanim_isAt(self, 0.47f) != 0) {
        func_8009DBB0(self, 0x555, 1.25f, 1.35f, 0x2710);
    }
    if (baanim_isAt(self, 0.97f) != 0) {
        func_8009DBB0(self, 0x556, 1.25f, 1.35f, 0x2710);
    }
    func_80800134_bsbabykaz(self);
    if ((bastick_getZone(self) == BS_STICK_ZONE_ID_0) && (func_8009BCD4(self, 3.0f) != 0)) {
        sp2C = 0x136;
    }
    if (bs_slideTimerActive(self) != 0) {
        sp2C = _badrone_entrypoint_25(self);
    }
    if (func_8008DD04(self) != 0) {
        sp2C = 0x133;
    }
    if (bakey_pressed(self, BUTTON_A) != 0) {
        sp2C = 0x134;
    }
    if (func_808000F8_bsbabykaz(self) != 0) {
        sp2C = 0x94;
    }
    bs_setState(self, sp2C);
}

s32 bsbabykaz_entrypoint_10(s32 arg0) {
    return D_80801780_bsbabykaz[arg0];
}

void func_80801014_bsbabykaz(PlayerState* self)
{
    func_80090A2C(self);
    func_800951B4(self);
    bsbabykaz_entrypoint_3(self);
}


void func_80801044_bsbabykaz(PlayerState* self) {
    bsbabykaz_entrypoint_4(self);
    baanim_playForDuration_loopSmooth(self, ASSET_A4_ANIM_BSKAZSHOESSUCKSPLINE, 6.5f);
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 1, BA_PHYSICS_2_NORMAL);
    baphysics_set_target_horizontal_velocity(self, 0.0f);
    func_800909CC(self);
}

void func_808010AC_bsbabykaz(PlayerState* self) {
    BanjoStateId sp24;

    sp24 = BS_STATE_0_INVALID;
    bsbabykaz_entrypoint_5(self);
    if (bs_slideTimerActive(self) != 0) {
        sp24 = _badrone_entrypoint_25(self);
    }
    if (func_8008DD04(self) != 0) {
        sp24 = 0x133;
    }
    bs_setState(self, func_808001A8_bsbabykaz(self, sp24));
}

s32 bsbabykaz_entrypoint_11(s32 self) {
    return D_80801790_bsbabykaz[self];
}

void func_80801134_bsbabykaz(PlayerState* self, s32 arg1) {
    f32 var_f0;
    f32 var_f0_2;

    switch (arg1)
    {
    case 1:
        if (func_800EA068(0x400) != 0)
        {
            var_f0 = 0.3f;
        }
        else
        {
            var_f0 = 2.0f;
        }
        _batimer_set(self, 0, var_f0);
        break;
    case 2:
        if (func_800EA068(0x400) != 0)
        {
            var_f0_2 = 0.3f;
        }
        else
        {
            var_f0_2 = 2.0f;
        }
        _batimer_set(self, 0, var_f0_2);
        break;
    }
    self->unk15C.word = arg1;
}

void func_808011EC_bsbabykaz(PlayerState* self)
{

    switch (func_8009E6EC(self))
    {
    case 0x87:
        _batimer_set(self, 0, 0.0f);
        func_8009E830(self, 2);
        return;
    case 0x17:
        if (func_80099A58(self) == 1) {
            func_800F9BA4();
            func_80801134_bsbabykaz(self, 3);
            func_8009E830(self, 2);
            return;
        }
    case 0x86:
        return;
    case 0x94:
        if (self->unk15C.word == 2)
        {
            func_800F9B54();
            func_80801134_bsbabykaz(self, 3);
        }
        break;
    }
}

void func_808012C4_bsbabykaz(PlayerState* self)
{
    func_80091E6C(self);
    bsbabykaz_entrypoint_3(self);
}
void func_808012EC_bsbabykaz(PlayerState* self) {
    s32 sp24;

    bsbabykaz_entrypoint_4(self);
    sp24 = _bababykaz_entrypoint_5(self);
    _bababykaz_entrypoint_10(self, sp24);
    bsbabykaz_entrypoint_0(self);
    _bababykaz_entrypoint_9(self);
    func_80091E48(self, 0x20);
    if (sp24 < 0)
    {
        func_80801134_bsbabykaz(self, 1);
        return;
    }
    func_800F80D8((u32)sp24);
    func_800F8EBC(sp24);
    func_80801134_bsbabykaz(self, 2);
}

void func_80801384_bsbabykaz(PlayerState* self)
{
    s32 sp3C;
    f32 sp30[3];
    s32 var_v1;
    f32 sp20[3];

    if ((self->unk15C.word != 3) && (_batimer_decrement(self, 0), sp3C = _batimer_isZero(self, 0), (bs_getControlState(self) == 0)) && (func_800DB9B0() == 0) && (func_800F6D24(character_getActiveIndex()) == 0))
    {
        switch (self->unk15C.word)
        {
        case 1:
            if (sp3C != 0) {
                player_getCoords_Dupe(self, sp30);

                if (D_8012762C == 0x18)
                {
                    var_v1 = event_sendToActorsOfType(0x418, 0x39, 0);
                }
                else
                {
                    var_v1 = 0;
                }
                if (var_v1 != 1)
                {
                    func_800F9ADC();
                }
                func_80801134_bsbabykaz(self, 3);
                return;
            }
            break;
        case 3:
            break;
        case 2:
            if (sp3C != 0)
            {
                player_getCoords_Dupe(self, sp20);
                func_801013A8(sp20, 0x39, 0);
                func_800F9ADC();
                func_80801134_bsbabykaz(self, 3);
            }
            break;
        }
    }
}

s32 bsbabykaz_entrypoint_12(s32 arg0) {
    return D_808017A0_bsbabykaz[arg0];
}

void bsbabykaz_entrypoint_13(PlayerState* self)
{
    _bababykaz_entrypoint_7(self,1);
}

s32 bsbabykaz_entrypoint_14(f32* arg0) {
    s32 pad;
    f32 sp48[3];
    f32 sp3C[3];
    f32 sp30[3];
    f32 sp24[3];
    ml_vec3f_copy(sp48, arg0);
    ml_vec3f_assign_value(sp30, arg0[0], arg0[1] + 35.0f, arg0[2]);
    if (func_800C6A7C(sp30, sp48, sp3C, 0x400005) != 0) {
        return 0;
    }
    ml_vec3f_copy(sp48, arg0);
    ml_vec3f_copy(sp24, sp30);
    if (func_800C6A7C(sp48, sp30, sp3C, 0x400005) != 0) {
        return 0;
    }
    ml_vec3f_copy(sp30, sp24);
    if (func_800C6C94(sp30, 12.0f, sp3C, 0x400005) != 0) {
        return 0;
    }
    return 1;
}
