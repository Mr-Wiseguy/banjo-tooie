#include "ba/snowball.h"

extern f32 D_80801020_basnowball[];
extern f32 D_80801038_basnowball[][2];
extern f32 D_80801068_basnowball[][2];
extern s32 D_80801098_basnowball;
extern f32 D_808010C0_basnowball[][3];
extern s32 D_808010F0_basnowball;
extern s32 D_8080110C_basnowball;
s32 basnowball_entrypoint_0() 
{
    return sizeof(BaSnowball);
}

void func_80800008_basnowball(PlayerState* self, s32 arg1)
{

    if (self->snowball->unk2D == 2)
    {
        baflag_clear(self, 0x3C);
        func_800FC74C(0x1CU);
    }
    self->snowball->unk2D = (u8)arg1;
    if (arg1 == 2)
    {
        baflag_set(self, 0x3C);
        soundEffect_play(0x1C);
    }
}

f32 func_80800084_basnowball(s32 arg0)
{
    return D_80801020_basnowball[arg0];
}

void func_80800098_basnowball(PlayerState* self, s32 arg1, f32* arg2, f32* arg3)
{
    *arg2 = D_80801038_basnowball[arg1][0];
    *arg3 = D_80801038_basnowball[arg1][1];
}

void func_808000C0_basnowball(PlayerState* self)
{
    f32 sp24;
    f32 sp20;

    func_80800098_basnowball(self, player_getCurrentHealth(self), &sp24, &sp20);
    func_800959C8(self, sp24, sp20);
    func_8009590C(self, sp24);
}

void func_80800110_basnowball(PlayerState* self)
{
    s32 temp = player_getCurrentHealth(self);
    func_800A4D6C(self, D_80801068_basnowball[temp][0], D_80801068_basnowball[temp][1]);
}

void func_80800150_basnowball(PlayerState* self, s32 arg1)
{
    if (arg1 != self->snowball->unk14)
    {
        if ((arg1 != 1) && (arg1 == 2))
        {
            self->snowball->unk10 = ml_max_f(self->snowball->unkC, 300.0f);
        }
        self->snowball->unk14 = arg1;
    }
}

void func_808001B8_basnowball(PlayerState* self, s32 arg1)
{
	f32 sp2C;
	switch (self->snowball->unk28)
	{
	case 0:
		self->snowball->unk24 = func_80800084_basnowball(player_getCurrentHealth(self));
		break;
	case 2:
		_bawobble_entrypoint_7(self);
		func_8009E55C(self, 0, self->snowball->unk1C * 50.0f);
		self->snowball->unk0 = 0.0f;
		self->snowball->unk4 = 7.5f;
		break;
	}
	self->snowball->unk28 = arg1;
	switch (arg1)
	{
	case 1:
		self->snowball->unk1C = self->snowball->unk24;
		break;
	case 2:
		self->snowball->unk18 = 1.0f;
		self->snowball->unk20 = self->snowball->unk1C;
		self->snowball->unk24 = func_80800084_basnowball(player_getCurrentHealth(self));
		_bawobble_entrypoint_1(self);
		_bawobble_entrypoint_4(self, 0.2f, 0.2f);
		sp2C = 1.2f + ml_map_f(self->snowball->unk24, 1, 3.0f, 0.0f, -0.5f);
		if (self->snowball->unk20 < self->snowball->unk24)
		{
			_bawobble_entrypoint_5(self, 1, 1.2);
			func_8009DB04(self, 0x65A, sp2C, 0x36B0);
		}
		else
		{
			_bawobble_entrypoint_5(self, 1, 0.8);
			func_8009DB04(self, 0x65B, sp2C, 0x36B0);
		}
		_bawobble_entrypoint_6(self);
		func_808000C0_basnowball(self);
		func_80800110_basnowball(self);
		break;
	}
}

void basnowball_entrypoint_1(PlayerState* self)
{
    func_80800008_basnowball(self, 0);
    func_8009E474(self);
    baflag_clear(self, 0x3C);
    player_setModelScale(self, 1.0f);
    func_80095A40(self);
    func_8009590C(self, 0.0f);
    _bawobble_entrypoint_2(self);
    func_800A4D6C(self, 1.0f, 1.0f);
}

void basnowball_entrypoint_2(PlayerState* self) {
    _bawobble_entrypoint_3(self);
    self->snowball->unk0 = 0.0f;
    self->snowball->unk4 = 7.5f;
    self->snowball->unk2D = 0;
    self->snowball->unk2C = 0;
    func_80800008_basnowball(self, 1);
    self->snowball->unkC = 0.0f;
    self->snowball->unk8 = 0.0f;
    self->snowball->unk14 = 0;
    func_80800150_basnowball(self, 2);
    self->snowball->unk28 = 0;
    func_808001B8_basnowball(self, 1);
    player_setModelScale(self, self->snowball->unk1C);
    func_8009E4AC(self);
    func_8009E55C(self, 0, self->snowball->unk1C * 50.0f);
    func_8009E55C(self, 1, 0.0f);
    func_808000C0_basnowball(self);
    func_80800110_basnowball(self);
}

f32 basnowball_entrypoint_3(PlayerState* self) {
    return self->snowball->unk8;
}

f32 basnowball_entrypoint_4(PlayerState* self) {
    return self->snowball->unk1C;
}

void basnowball_entrypoint_5(PlayerState* self) {
    ml_map_f((f32)player_getCurrentHealth(self), 1.0f, 5.0f, 0.0f, 1.0f);
}

s32 basnowball_entrypoint_6(PlayerState* self) {
    return player_getCurrentHealth(self) >= 5;
}

void basnowball_entrypoint_7(PlayerState* self) {
    self->snowball->unk2C = 1;
}

void basnowball_entrypoint_8(PlayerState* self, s32 arg1) {
    if (arg1 != 0) {
        func_80800150_basnowball(self, 2);
        return;
    }
    func_80800150_basnowball(self, 1);
}

void basnowball_entrypoint_9(PlayerState* self, f32 arg1) {
    self->snowball->unkC = arg1;
}

void basnowball_entrypoint_10(PlayerState* self) {
	s32 pad[2];
	s32 var_s0;
	f32 var_fs0;
	f32 sp5C[3];
	f32 sp50[3];
	s32 temp_s0;
	unkStruct800BA198* temp_v0;

	temp_s0 = func_800B5BE4(7);
	var_fs0 = self->snowball->unk1C;
	player_getCoords(self, sp5C);
	sp5C[1] += 50.0f * var_fs0;
	temp_v0 = func_800BABB8(temp_s0, sp5C, NULL, 1.0f, &D_80801098_basnowball);
	func_800BA7C4(temp_v0, 0.5f * var_fs0, 0.5f * var_fs0);
	func_800BA7FC(temp_v0, 1.1f * var_fs0, 1.1f * var_fs0);
	func_800BA8F8(temp_v0, (0.175f * var_fs0) + 0.6f, (0.175f * var_fs0) + 0.6f);
	for (var_s0 = 0; var_s0 < 4; var_s0++)
	{
		ml_vec3f_copy(sp50, sp5C);
		sp50[0] += D_808010C0_basnowball[var_s0][0] * var_fs0;
		sp50[2] += D_808010C0_basnowball[var_s0][1] * var_fs0;
		func_800BA75C(temp_v0, sp50);
		func_800BA77C(temp_v0, 0, 0, D_808010C0_basnowball[var_s0][2]);
		func_800BA22C(temp_v0, 1);
	}
}

void func_808007CC_basnowball(PlayerState* self)
{
	f32 sp54;
	f32 spA0;
	f32 temp_f20;
	f32 sp98;
	f32 temp_f24;
	f32 sp88[3];
	f32 sp7C[3];
	s32 temp_s3;
	s32 var_s0;

	temp_s3 = func_800B5BE4(9);
	player_getCoords(self, sp7C);
	sp98 = self->snowball->unk1C * 58.0f;
	sp7C[1] += sp98;
	sp54 = (self->snowball->unk1C * 0.15f) + 0.3f;
	func_800BA7C4((unkStruct800BA198*)temp_s3, sp54, sp54);
	spA0 = yaw_get(self) + 90.0f;
	//For some reason this is a float I don't think it should be
	temp_f24 = (f32)(player_getCurrentHealth(self) + 1);
	for (var_s0 = 0; var_s0 < temp_f24; var_s0++) {
		ml_vec3f_copy(sp88, sp7C);
		temp_f20 = rand_fBounded(0, 90);
		ml_translateAngleDist_3D(sp88, temp_f20, ml_normalizeAngle_f(rand_fBounded(0/*.0f*/, 180.0f) + spA0), sp98);
		func_800BABB8(temp_s3, sp88, NULL, 1.0f, &D_808010F0_basnowball);
	}
}

void func_8080099C_basnowball(PlayerState* self)
{
	f32 temp_f2;
	s32 temp_s0;
	f32 sp4C;
	f32 sp48;
	f32 sp3C[3];

	temp_s0 = func_800B5BE4(7);
	player_getCoords(self, sp3C);
	temp_f2 = (self->snowball->unk1C * 30.0f) + 5.0f;
	sp48 = (self->snowball->unk1C * 100.0f) + 200.0f;
	sp4C = (self->snowball->unk1C * 0.5f) + 0.6f;
	func_800BA730(temp_s0, (s16)temp_f2, (s16)(temp_f2 + 10.0f), 0x41, 0x3C);
	func_800BA930((unkStruct800BA198*)temp_s0, -0xA, (s16)sp48, -0xA, 0xA, (s16)(sp48 + 50.0f), 0xA);
	func_800BA7FC((unkStruct800BA198*)temp_s0, sp4C, sp4C);
	func_800BA77C(temp_s0, 0, 0, (s16)(s32)rand_fBounded(0.0f, 359.0f));
	func_800BABB8(temp_s0, sp3C, NULL, 1.0f, &D_8080110C_basnowball);
}

void basnowball_entrypoint_11(s32 arg0)
{
    func_800F796C(arg0, 0x3);
}

void basnowball_entrypoint_12(PlayerState* self)
{
	f32 sp6C;
	Unkfunc_800E0960_1* sp68;
	s32 pad64;
	f32 sp58[3];
	f32 sp54;
	s32 sp50;
	f32 sp4C;
	f32 sp48;
	s32 sp44;
	f32 sp40;
	s32 temp_v0;
	f32 temp;

	sp6C = time_getDelta();
	if ((func_800EA068(1) != 0) && (func_8009E674(self, 0x10) == 0))
	{
		temp_v0 = player_getCurrentHealth(self);
		if (temp_v0 > 0)
		{

			if (self->snowball->unk28 == 1)
			{
				self->snowball->unk4 -= sp6C;

				if (self->snowball->unk4 < 0.0f)
				{
					if (temp_v0 == 1)
					{
						func_8009919C(self, &_basnowball_entrypoint_11, self->unk184);
					}
					else
					{
						self->snowball->unk4 = 7.5f;
						player_affectCurrentHealth(self, -1);
					}
				}
			}
		}
	}
	else if ((func_8008DE50(self) != 0) && (player_isStable(self) != 0) && (self->snowball->unkC > 100.0f))
	{
		func_8080099C_basnowball(self);
		if ((player_getCurrentHealth(self) < player_getMaxHealth(self)) && (self->snowball->unk28 == 1))
		{
			player_getMovementDelta(self, sp58);
			self->snowball->unk0 += ml_vec3f_magnitude(sp58);
			if (self->snowball->unk0 > 1000.0f)
			{
				self->snowball->unk0 = 0.0f;
				player_affectCurrentHealth(self, 1);
				soundEffect_play(8);
			}
		}
	}
	switch (self->snowball->unk28)
	{
	case 1:
		sp50 = player_getCurrentHealth(self);
		sp54 = func_80800084_basnowball(sp50);
		if (sp54 != self->snowball->unk1C)
		{
			func_80800098_basnowball(self, sp50, &sp4C, &sp48);
			sp44 = 0;
			if (sp54 < self->snowball->unk1C)
			{
				sp44 = 1;
			}
			else
			{
				if (func_800958A4(self, sp4C, sp48) == 0)
				{
					sp44 = 1;
				}
			}
			if (sp44 != 0)
			{
				func_808001B8_basnowball(self, 2);
			}
		}
		break;
	case 2:
		self->snowball->unk1C = ml_map_f(self->snowball->unk18, 0.0f, 1.0f, self->snowball->unk24, self->snowball->unk20);
		func_8009E55C(self, 0, self->snowball->unk1C * 50.0f);
		if (timer_reachedZero(&self->snowball->unk18) != 0)
		{
			func_808001B8_basnowball(self, 1);
		}
		break;
	}
	switch (self->snowball->unk14)
	{
	case 1:
		self->snowball->unk8 = ml_normalizeAngle_f(self->snowball->unk8 + ((self->snowball->unkC / self->snowball->unk1C) * sp6C));
		break;
	case 2:
		sp40 = self->snowball->unk8;
		if (self->snowball->unk8 != 0.0f)
		{
			temp = ml_max_f(ml_min_f(self->snowball->unk10 / self->snowball->unk1C, (360.0f - sp40) * 7.0f) * sp6C, 1.5f);
			self->snowball->unk8 = ml_normalizeAngle_f(self->snowball->unk8 + temp);

			if (self->snowball->unk8 < sp40)
			{
				self->snowball->unk8 = 0.0f;
			}
		}
		break;
	}
	sp68 = func_80092AD8(self);
	func_800E0AF0(sp68, 1.0f);
	func_800E0AFC(sp68, 0x43, 1.0f, self->snowball->unk8, 0.0f, 0.0f);
	player_setModelScale(self, self->snowball->unk1C);
	_bawobble_entrypoint_8(self);
	if (self->snowball->unk2D == 2)
	{
		if (self->snowball->unk2C == 0)
		{
			func_80800008_basnowball(self, 1);
		}
		else
		{
			func_808007CC_basnowball(self);
			self->snowball->unk2C = 0;
		}
	}
	else if (self->snowball->unk2C != 0)
	{
		func_80800008_basnowball(self, 2);
		self->snowball->unk2C = 0;
	}
}