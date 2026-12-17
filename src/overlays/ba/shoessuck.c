#include "ba/shoessuck.h"

extern f32 D_80800740_bashoessuck[8 * 6];
extern PropId D_80800800_bashoessuck[];

s32 bashoessuck_entrypoint_0(PlayerState* arg0, f32* arg1)
{
	s32 pad;
	f32 sp80[3];
	f32 sp74[3];
	f32 sp68[3];
	f32 sp5C[3];
	s32 index;
	s32 index2;
	player_getCoords(arg0, sp80);
	for (index2 = 0; index2 < 8; index2++)
	{
		for (index = 0; index < 3; index++)
		{
			sp74[index] = sp80[index] + D_80800740_bashoessuck[index2 * 6 + index];
		}
		for (index = 0; index < 3; index++)
		{
			sp68[index] = sp80[index] + D_80800740_bashoessuck[index2 * 6 + index + 3];
		}
		if ((func_800C6A7C(sp74, sp68, sp5C, 0x20020) != 0) && (sp5C[1] < 0.8f))
		{
			ml_vec3f_copy(arg1, sp5C);
			return 1;
		}
	}
	ml_vec3f_assign_value(arg1, 0.0f, 1.0f, 0.0f);
	return 0;
}


void bashoessuck_entrypoint_1(PlayerState* self, f32* arg1)
{
    Prop* temp_v0;

    player_getCoords(self, arg1);
    temp_v0 = _gccubesearch_entrypoint_1(0x16D, arg1);
    if (temp_v0 != NULL)
    {
        _gspropctrl_entrypoint_11(temp_v0, arg1);
    }
}

void bashoessuck_entrypoint_2(PlayerState* self)
{
    func_800932CC(self, 0);
    bapitch_setIdeal(self, 0.0f);
    baroll_setIdeal(self, 0.0f);
    func_800961AC(self, 1);
}

void bashoessuck_entrypoint_3(PlayerState* self)
{
    func_800961AC(self,0xA);
}

void bashoessuck_entrypoint_4(PlayerState* self)
{

    f32 spAC;
    s32 spA8;
    f32 spA4;
    f32 spA0;
    f32 sp9C;
    f32 sp90[3];
    f32 sp84[3];
    f32 sp78[3];
    f32 sp6C[3];
    f32 sp60[3];
    f32 sp54[3];
    f32 sp48[3];
    f32 sp3C[3];
    s32 sp38;
    f32 sp2C[3];
    sp38 = func_80092BC4(self);
    func_800932CC(self, 0);
    if (_bamovespline_entrypoint_4(self) == 0)
    {
        ml_vec3f_assign_value(sp2C, 0.0f, baphysics_get_target_yaw(self), 0.0f);
        yaw_setIdeal(self, sp2C[1]);
        return;
    }
    _bamovespline_entrypoint_0(self, sp78);
    if (bashoessuck_entrypoint_0(self, sp48) != 0)
    {
        func_800932CC(self, 1);
        _bashoes_entrypoint_10(self, 1.0f);
        ml_getScaledVec3f(sp6C, sp48, ml_vec3f_dot_product(sp78, sp48));
        ml_getdiff_vec3f(sp60, sp78, sp6C);
        ml_vec3f_assign_value(sp54, 0.0f, 1.0f, 0.0f);
        if (sp48[1] > 0.99f)
        {
            spAC = 0.0f;
            sp9C = 0.0f;
            spA4 = 0.0f;
        }
        else
        {
            ml_vec3f_assign_value(sp3C, sp48[0], 0.0f, sp48[2]);
            func_800F1EA4(sp3C, &sp9C);
            spA4 = func_80013AAC(func_800F1C98(sp54, sp48));
            ml_vec3f_cross_product(sp90, sp54, sp3C);
            spAC = (func_80013AAC(func_800F1C98(sp60, sp90)) - 90.0f) + 180.0f;
            if (sp60[1] < 0.0f)
            {
                spAC = 180.0f - spAC;
            }
            func_800EF934(sp84, sp60, -sp9C);
            if (sp84[0] < 0.0f)
            {
                spAC = 360.0f - spAC;
            }
        }
        if (sp38 != 0)
        {
            if (baphysics_get_target_yaw(self) > 180.0f)
            {
                spAC += 180.0f;
            }
        }
        func_800932BC(self, sp9C);
        bapitch_setIdeal(self, spA4);
        yaw_setIdeal(self, spAC);
        baroll_setIdeal(self, 0.0f);
        if (sp38 == 0)
        {
            yaw_applyIdeal(self);
        }
    }
}

s32 bashoessuck_entrypoint_5(PlayerState* self, f32* arg1)
{
    Prop* temp_v0;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp58[3];
    f32 sp4C[3];
    f32 sp40[3];
    f32 sp34[3];
    Unk800C7A68* sp30;
    s32 pad[2];
    s32 sp24;

    if (_bashoes_entrypoint_9(self) != 0)
    {
        return 0;
    }
    baphysics_get_velocity_vec3f(self, sp58);
    sp58[1] = 0.0f;
    if (ml_vec3f_magnitude_sq(sp58) < 1.0f)
    {
        return 0;
    }
    sp68 = yaw_get(self);
    temp_v0 = _gccubesearch_entrypoint_5(D_80800800_bashoessuck, arg1);
    if (temp_v0 == NULL)
    {
        return 0;
    }
    _gspropctrl_entrypoint_11(temp_v0, sp34);
    sp24 = _glsplinefind_entrypoint_3(sp34);
    func_800C7A68(func_800D7520(sp24), 1.0f, arg1);
    temp_v0 = _gccubesearch_entrypoint_5(D_80800800_bashoessuck, arg1);
    if (temp_v0 == NULL)
    {
        return 0;
    }
    switch (temp_v0->PropID)
    {
        case 0x16B:
            _bashoes_entrypoint_11(self, 1);
            break;
        case 0x16C:
            _bashoes_entrypoint_11(self, 2);
            break;
    }
    player_getCoords(self, sp4C);
    sp30 = func_800D7520(sp24);
    sp6C = func_800C82CC(sp30, sp4C);
    func_800C7A68(sp30, sp6C, sp40);
    if (ml_vec3f_distance_sq(sp4C, sp40) < 1764.0f)
    {
        baphysics_set_type(self, 0x12);
        _bamovespline_entrypoint_7(self, sp24);
        _bamovespline_entrypoint_9(self, sp6C);
        return 1;
    }
    func_800F1E6C(sp4C, sp34, &sp64);
    if (mlAbsF(ml_balancedNormalizeAngle_diff_f(sp64, sp68)) > 45.0f)
    {
        return 0;
    }
    sp70 = sp4C[1] - sp34[1];
    if (mlAbsF(sp70) > 20.0f)
    {
        return 0;
    }
    if (ml_get_dist_horiz_vec3f(sp4C, sp34) < sp70)
    {
        return 0;
    }
    baphysics_set_type(self, 0x12);
    _bamovespline_entrypoint_7(self, sp24);
    _bamovespline_entrypoint_8(self);
    return 1;
}
