#include "ba/spin.h"

s32 baspin_entrypoint_0() 
{
    return sizeof(BaSpin);
}

void baspin_entrypoint_1(PlayerState* self)
{
    if ((self->spin->unk1 == 1) && (_bafpctrl_entrypoint_4(self) == 3))
    {
        _ncba1p_entrypoint_4(func_800A4CA8(self), 1);
    }
    func_8009BD88(self);
    func_8008E95C(self);
    func_800951B4(self);
    yaw_setIdeal(self, player_getModelYaw(self));
    yaw_applyIdeal(self);
    func_800931AC(self, 1);
}

void baspin_entrypoint_2(PlayerState* self, AssetId arg1, f32 arg2, s32 arg3, s32 arg4)
{
    f32 sp4C;
    f32 sp40[3];
    f32 sp34[3];

    self->spin->unk1 = arg4;
    self->spin->unk0 = arg3;
    _bareact_entrypoint_1(self, func_80099A58(self));
    baanim_playForDuration_once(self, arg1, arg2);
    if (func_800A32EC(self) != 3)
    {
        func_8009D9D4(self);
    }
    player_getCoords(self, sp40);
    func_800A32C4(self, sp34);
    func_800F1E6C(sp34, sp40, &sp4C);
    yaw_setIdeal(self, sp4C);
    yaw_applyIdeal(self);
    baroll_setIdeal(self, 0.0f);
    bapitch_setIdeal(self, 0.0f);
    self->spin->unk4 = yaw_get(self);
    func_800931AC(self, 3);
    player_setModelYaw(self, self->spin->unk4);
    baphysics_set_target_horizontal_velocity(self, _bareact_entrypoint_4(self));
    baphysics_set_target_yaw(self, sp4C);
    baphysics_set_horizontal_velocity(self, sp4C, baphysics_get_target_horizontal_velocity(self));
    func_8009FFD8(self, BAANIM_UPDATE_1_NORMAL, YAW_TYPE_1_DEFAULT, 2, BA_PHYSICS_3_LOCKED_ROTATION);
    func_8008E944(self);
    func_8009514C(self);
    _batimer_set(self, 0xB, 1.5f);
    if ((self->spin->unk1 == 1) && (_bafpctrl_entrypoint_4(self) == 3))
    {
        _ncba1p_entrypoint_4(func_800A4CA8(self), 0);
    }
}

s32 baspin_entrypoint_3(PlayerState* self)
{
    s32 pad;
    f32 sp30;
    f32 sp2C;

    sp30 = self->spin->unk4 + (360.0f * (f32)self->spin->unk0) + 180.0f;
    sp2C = func_80013970(ml_map_f(_batimer_get(self, 0xB), 0, 1.5f, 1.0f, 0.0f) * 90.0f) * sp30;
    player_setModelYaw(self, sp2C);
    if ((self->spin->unk1 == 1) && (_bafpctrl_entrypoint_4(self) == 3))
    {
        yaw_setIdeal(self, sp2C);
        yaw_applyIdeal(self);
    }
    _batimer_decrement(self, 0xB);
    if (baanim_isAt(self, 0.5f) != 0) {
        func_800951B4(self);
    }
    if ((_batimer_get(self, 0xB) == 0.0f) && (baanim_isStopped(self) != 0))
    {
        return 2;
    }
    return 1;
}
