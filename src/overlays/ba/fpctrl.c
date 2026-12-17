#include "ba/fpctrl.h"	

void func_80800114_bafpctrl(PlayerState*);
void func_80800424_bafpctrl(PlayerState*, s32);
void func_8080064C_bafpctrl(PlayerState*);
void func_80800704_bafpctrl(PlayerState*);
s32 func_80800970_bafpctrl(PlayerState*);
int func_80800E30_bafpctrl(PlayerState*);
extern s32 D_808010A0_bafpctrl;
extern s32 D_808010B0_bafpctrl;
f32 bafpctrl_entrypoint_3(PlayerState*);
s32 bafpctrl_entrypoint_4(PlayerState*);
s32 bafpctrl_entrypoint_6(PlayerState*);
void bafpctrl_entrypoint_9(PlayerState*, s32);
void bafpctrl_entrypoint_10(PlayerState*, s32);
void bafpctrl_entrypoint_13(PlayerState*, s32);
void bafpctrl_entrypoint_14(PlayerState*, s32);

s32 bafpctrl_entrypoint_0() 
{
    return sizeof(BaFpCtrl);
}

s32 func_80800008_bafpctrl(PlayerState* self)
{
	if ((bakey_pressed(self, BUTTON_C_UP) != 0) && (bafpctrl_entrypoint_6(self) != 0) && !(self->fpctrl->unk0 & 2))
	{
		return 1;
	}
	if (player_inWater(self) != 0)
	{
		if ((activePlayer_getTransformation() == TRANSFORM_1_BK) && (func_8008FF94() == 0))
		{
			return 1;
		}
	}
	else if (func_8008DF8C(self, 0x19) == 0)
	{
		if (bafpctrl_entrypoint_4(self) != 1)
		{
			return 0;
		}
		else
		{
			return 1;
		}
	}
	return 0;
}

void func_808000DC_bafpctrl(PlayerState* self, f32 arg1, f32 arg2)
{
	self->fpctrl->unk18 = arg2;
	func_800C51A4(func_800A4C68(self), arg1);
}

void func_80800114_bafpctrl(PlayerState* arg0)
{
	f32 sp24;
	f32 f0;

	if (!baflag_isTrue(arg0, 0x3A) && !baflag_isTrue(arg0, 0x2E) && ability_getValue(ABILITY_2B_AMAZE_O_GAZE_GOGGLES))
	{
		sp24 = arg0->fpctrl->unk18;
		if (bakey_held(arg0, BUTTON_C_LEFT) && (sp24 < 40.0f))
		{
			sp24 += 1.5f;
		}
		if (bakey_held(arg0, BUTTON_C_RIGHT) && (sp24 > 5.21f))
		{
			sp24 -= 1.5f;
		}
		f0 = func_800139F8(sp24 * 0.5f);
		if (f0) {} // likely some sort of compiled out assert like assert(f0 > 0.000001)
		func_808000DC_bafpctrl(arg0, 0.36397022f / f0, sp24);
	}
}

void func_8080022C_bafpctrl(PlayerState* self)
{
	f32 sp24[3];

	player_getRotation(self, sp24);
	sp24[0] = -bapitch_get(self);
	sp24[1] = yaw_getIdeal(self) + 180.0f;
	sp24[2] = -baroll_get(self);
	_ncba1p_entrypoint_7(func_800A4CA8(self), sp24);
}

void func_808002A4_bafpctrl(PlayerState* self) 
{

	f32 sp34[3];
	f32 gameSpeed;
	f32 sp2C;
	f32 temp_f10;

	if (_ncba1p_entrypoint_10(func_800A4CA8(self)) == 2)
	{
		_ncba1p_entrypoint_8(func_800A4CA8(self), sp34);
		if (baflag_isTrue(self, 0x25) == 0)
		{
			gameSpeed = time_getDelta();
			sp2C = bafpctrl_entrypoint_3(self) * 90.0f;
			sp34[0] -= bastick_getY(self) * sp2C * gameSpeed;
			sp34[1] = sp34[1] - ((bastick_getX(self) * sp2C) * gameSpeed);
			sp34[2] = 0.0f;
			sp34[0] = _bsdronelook_entrypoint_2(sp34[0]);
		}
		_ncba1p_entrypoint_7(func_800A4CA8(self), sp34);
		yaw_setIdeal(self, sp34[1] + 180.0f);
	}
}
void func_808003BC_bafpctrl(PlayerState* self)
{
	f32 sp1C[3];

	if (_ncba1p_entrypoint_10(func_800A4CA8(self)) == 2)
	{
		_ncba1p_entrypoint_8(func_800A4CA8(self), sp1C);
		yaw_setIdeal(self, sp1C[1] + 180.0f);
	}
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/fpctrl/func_80800424_bafpctrl.s")

void func_808005FC_bafpctrl(PlayerState* self, f32* arg1) {
	f32 sp1C[3];

	func_800F3BD0(self, 5, arg1);
	ml_vec3f_getVecFromYaw(sp1C, yaw_get(self), 5.0f);
	ml_vec3f_add(arg1, sp1C);
}

void func_8080064C_bafpctrl(PlayerState* self)
{
	if (bs_getControlState(self) == 0) {
		func_8010D930(0xC, func_8009E674(self, 2), NULL, &D_808010B0_bafpctrl);
	}
	func_80110C2C(func_800A4CA8(self));
	baflag_clear(self, 0x24);
	baflag_clear(self, 0x25);
	baflag_clear(self, 0x2E);
	baflag_clear(self, BA_FLAG_17_FIRST_PERSON_VIEW);
	baflag_clear(self, 0x3A);
	func_80800424_bafpctrl(self, 0);
	func_808000DC_bafpctrl(self, 1.0f, 40.0f);
}

void func_80800704_bafpctrl(PlayerState* self)
{
	f32 sp3C[3];
	f32 sp30[3];
	f32 sp24[3];

	if (!(self->fpctrl->unk0 & 8))
	{
		func_8010D930(0xC, func_8009E674(self, 2), NULL, &D_808010A0_bafpctrl);
	}
	func_80110BF0(func_800A4CA8(self));
	func_808005FC_bafpctrl(self, sp3C);
	_ncba1p_entrypoint_6(func_800A4CA8(self), sp3C);
	if (baflag_isTrue(self, 0x25) != 0)
	{
		func_80099A7C(self, sp24);
		_badrone_entrypoint_33(self, sp24);
		func_800A516C(sp30, sp24, sp3C);
	}
	else
	{
		player_getRotation(self, sp30);
		sp30[0] = 0.0f;
		sp30[2] = 0.0f;
		sp30[1] += 180.0f;
	}
	_ncba1p_entrypoint_7(func_800A4CA8(self), sp30);
	yaw_setIdeal(self, sp30[1] + 180.0f);
	if (self->fpctrl->unk0 & 8) {
		yaw_applyIdeal(self);
		_ncba1p_entrypoint_12(func_800A4CA8(self), 0x3C23D70A);
	}
	baflag_set(self, BA_FLAG_17_FIRST_PERSON_VIEW);
	self->fpctrl->unk14 = 0;
	func_80800424_bafpctrl(self, 1);
}

void func_80800880_bafpctrl(PlayerState* self)
{
	if (self->fpctrl->unk0 & 1)
	{
		_ncba1p_entrypoint_7(func_800A4CA8(self), self->fpctrl->unk4);
	}
}

void func_808008CC_bafpctrl(PlayerState* self)
{
	f32 sp1C[3];

	func_808005FC_bafpctrl(self, sp1C);
	_ncba1p_entrypoint_6(func_800A4CA8(self), sp1C);
}

int func_80800904_bafpctrl(PlayerState* self)
{
	return (bakey_pressed(self, BUTTON_C_DOWN) && ability_getValue(ABILITY_16_EGG_AIM) && bafpctrl_entrypoint_6(self) && (self->fpctrl->unk0 & 4) == 0);
}

s32 func_80800970_bafpctrl(PlayerState* self)
{
	s32 sp24;

	sp24 = 0;
	switch (self->fpctrl->unk14)
	{
	case 1:
		if ((func_80800904_bafpctrl(self) != 0) || (baflag_isTrue(self, 0x24) != 0))
		{
			self->fpctrl->unk15 = 1;
		}
		if ((self->fpctrl->unk15 != 0) && (_baeggcursor_entrypoint_2(self) == 1) && (_ncba1p_entrypoint_11(func_800A4CA8(self)) < 0.25f))
		{
			func_80800424_bafpctrl(self, 2);
		}
		else if ((func_80800008_bafpctrl(self) != 0) && (_ncba1p_entrypoint_10(func_800A4CA8(self)) == 2))
		{
			sp24 = 1;
		}
		else if (bafpctrl_entrypoint_6(self) != 0)
		{
			if (self->fpctrl->unk11 != 0)
			{
				func_8080022C_bafpctrl(self);
			}
			else
			{
				func_808002A4_bafpctrl(self);
			}
			func_80800880_bafpctrl(self);
			func_808008CC_bafpctrl(self);
		}
		break;
	case 2:
		func_80094AB4(self);
		if ((func_80800904_bafpctrl(self) != 0) && (_baeggcursor_entrypoint_2(self) == 2))
		{
			if (baflag_isTrue(self, 0x24) != 0)
			{
				sp24 = 1;
			}
			else
			{
				func_80800424_bafpctrl(self, 1);
			}
		}
		else if (func_80800008_bafpctrl(self) != 0)
		{
			sp24 = 1;
		}
		else if (bafpctrl_entrypoint_6(self) != 0)
		{
			if (self->fpctrl->unk11 != 0)
			{
				func_8080022C_bafpctrl(self);
			}
			else
			{
				func_808003BC_bafpctrl(self);
			}
			func_808008CC_bafpctrl(self);
			func_80800880_bafpctrl(self);
			_baeggaim_entrypoint_3(self);
		}
		break;
	}
	func_80800114_bafpctrl(self);
	return sp24;
}

s32 bafpctrl_entrypoint_1(PlayerState* self)
{
	return self->fpctrl->unk11;
}

s32 bafpctrl_entrypoint_2(PlayerState* self)
{
	return self->fpctrl->unk12;
}

f32 bafpctrl_entrypoint_3(PlayerState* self)
{
	return ml_map_f(self->fpctrl->unk18, 10.0f, 40.0f, 0.2f, 1.0f);
}

s32 bafpctrl_entrypoint_4(PlayerState* self)
{
	return self->fpctrl->unk10;
}

s32 bafpctrl_entrypoint_5(PlayerState* self)
{
	return self->fpctrl->unk14 == 2;
}

s32 bafpctrl_entrypoint_6(PlayerState* self)
{
	return self->fpctrl->unk13;
}
void bafpctrl_entrypoint_7(s32 self) 
{
}

void bafpctrl_entrypoint_8(PlayerState* self)
{
	self->fpctrl->unk10 = 0;
	bafpctrl_entrypoint_14(self, 1);
	ml_vec3f_clear(self->fpctrl->unk4);
	self->fpctrl->unk0 = 0;
	bafpctrl_entrypoint_9(self, 0);
	bafpctrl_entrypoint_10(self, 0);
	bafpctrl_entrypoint_13(self, 1);
	self->fpctrl->unk18 = 40.0f;
}

void bafpctrl_entrypoint_9(PlayerState* self, s32 arg1)
{
	self->fpctrl->unk11 = arg1;
}

void bafpctrl_entrypoint_10(PlayerState* self, s32 arg1)
{
	self->fpctrl->unk12 = arg1;
}

void bafpctrl_entrypoint_11(PlayerState* self, s32 arg1, s32 arg2)
{
	s32* temp_v0;
	s32* temp_v0_2;

	if (arg2 != 0) {
		temp_v0 = self->fpctrl;
		*temp_v0 |= arg1;
		return;
	}
	temp_v0_2 = self->fpctrl;
	*temp_v0_2 &= ~arg1;
}

void bafpctrl_entrypoint_12(PlayerState* self, f32* arg1)
{
	ml_vec3f_copy(self->fpctrl->unk4, arg1);
}

void bafpctrl_entrypoint_13(PlayerState* self, s32 arg1)
{
	self->fpctrl->unk13 = arg1;
	_baeggcursor_entrypoint_6(self);
}

void bafpctrl_entrypoint_14(PlayerState* self, s32 arg1)
{

	switch (self->fpctrl->unk10)
	{
		case 1:
			if (arg1 == 1) {
				return;
			}
			break;
		case 3:
			func_8080064C_bafpctrl(self);
			break;

		default:
			break;
	}
	self->fpctrl->unk10 = arg1;
	switch (arg1)
	{
		case 1:
			bafpctrl_entrypoint_9(self, 0);
			bafpctrl_entrypoint_10(self, 0);
			self->fpctrl->unk0 = 0;
			func_8009ADF0(self, 7, 0);
			break;
		case 2:
			func_8009ADF0(self, 7, 1);
			break;
		case 3:
			func_8009ADF0(self, 7, 1);
			func_80800704_bafpctrl(self);
			break;
	}
}

int func_80800E30_bafpctrl(PlayerState* self)
{
	return bakey_pressed(self, BUTTON_C_UP) != 0 && bafpctrl_entrypoint_6(self) != 0 && func_800F6774(self->unk184) != 0 && _ncba1p_entrypoint_10(func_800A4CA8(self)) != 3;
}

void bafpctrl_entrypoint_15(PlayerState* self)
{

	switch (self->fpctrl->unk10)
	{
	case 2:
		if (func_80800E30_bafpctrl(self) != 0)
		{
			bafpctrl_entrypoint_14(self, 3);
			return;
		}
	case 1:
		return;
	case 3:
		if (func_80800970_bafpctrl(self) != 0)
		{
			bafpctrl_entrypoint_14(self, 2);
		}
		break;
	}
}

void bafpctrl_entrypoint_16(PlayerState* self, s32 arg1)
{
	BaFpCtrl* temp_v0;

	temp_v0 = self->fpctrl;
	if ((temp_v0->unk13 != 0) && (temp_v0->unk10 != 3))
	{
		bafpctrl_entrypoint_14(self, arg1);
	}
}

void bafpctrl_entrypoint_17(PlayerState* self)
{
	if (self->fpctrl->unk13 != 0)
	{
		bafpctrl_entrypoint_14(self, 1);
	}
}

void bafpctrl_entrypoint_18(PlayerState* self, s32 arg1) 
{
	if (arg1 != 0) {
		bafpctrl_entrypoint_14(self, 2);
		bafpctrl_entrypoint_9(self, 1);
		bafpctrl_entrypoint_10(self, 1);
		func_800947EC(self, 1, 1);
		func_800947EC(self, 2, 1);
		return;
	}
	bafpctrl_entrypoint_14(self, 1);
	func_800947EC(self, 1, 0);
	func_800947EC(self, 2, 0);
}

void bafpctrl_entrypoint_19(PlayerState* self)
{
	if (bafpctrl_entrypoint_4(self) == 3)
	{
		bafpctrl_entrypoint_14(self, 1);
		func_800A3544(self, 0);
		func_8009337C(self, 1);
		func_800A4EC8(self);
		_plcamera_entrypoint_0(self->unk184);
	}
}