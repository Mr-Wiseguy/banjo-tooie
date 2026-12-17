#include "ba/flameline.h"

extern s32 D_808006F0_baflameline;
extern s32 D_80800738_baflameline;
extern s16 D_80800784_baflameline;

extern s32 D_80800798_baflameline[][3];

s32 baflameline_entrypoint_0() 
{
    return sizeof(BaFlameLine);
}

void baflameline_entrypoint_1(PlayerState* self)
{
	s32 pad;
	f32 sp90[3];
	f32 sp84[3];
	s32 temp_s1;
	s32 var_s0;
	temp_s1 = func_800B53A4(0xE);
	ml_getScaledVec3f(sp90, self->flameLine->unkC, self->flameLine->unk18);
	ml_vec3f_add(sp90, self->flameLine);
	for (var_s0 = 0; var_s0 < 7; var_s0++)
	{
		func_800EFE50(sp84, self->flameLine, sp90, ml_map_f(((f32)var_s0 + 0.5f) / 7.0f, 0.0f, 1, 0.2f, 1));
		func_800BA77C(temp_s1, 0, 0, rand_fBounded(0.0f, 359.0f));
		func_800BABB8(temp_s1, sp84, NULL, 1.0f, &D_808006F0_baflameline);
	}
}

void func_80800184_baflameline(PlayerState* self, f32* arg1)
{
	f32 sp34[3];

	ml_getScaledVec3f(&sp34, self->flameLine->unkC, self->flameLine->unk18 / 0.3f);
	sp34[1] -= (self->flameLine->unk18 / 0.3f) * 0.1f;
	func_800BA77C(self->flameLine->unk1C, 0, 0, (s16)(s32)rand_fBounded(0.0f, 359.0f));
	func_800BA930((unkStruct800BA198*)self->flameLine->unk1C, sp34[0], sp34[1], sp34[2], sp34[0], sp34[1], sp34[2]);
	func_800BABB8(self->flameLine->unk1C, arg1, NULL, 1.0f, &D_80800738_baflameline);
}

void baflameline_entrypoint_2(PlayerState* self) {
	s32 temp_a0;

	func_800C2FDC(self->flameLine->unk20);
	temp_a0 = self->flameLine->unk24;
	if (temp_a0 != 0)
	{
		func_800C8B84(temp_a0);
		self->flameLine->unk24 = 0;
	}
	func_800B5450(self->flameLine->unk1C);
}

void baflameline_entrypoint_3(PlayerState* self)
{
	ml_vec3f_clear(self->flameLine->unk0);
	ml_vec3f_clear(self->flameLine->unkC);
	self->flameLine->unk18 = 1.0f;
	self->flameLine->unk1C = func_800B53A4(0x28);
	func_800B5534(self->flameLine->unk1C);
	if (func_800BF8E4() > 0)
	{
		self->flameLine->unk24 = light_createNew();
		func_800C8F64(self->flameLine->unk24, 0xB);
		func_800C8FE0(self->flameLine->unk24, 0);
	}
	else
	{
		self->flameLine->unk24 = 0;
	}
	self->flameLine->unk20 = func_800C4350(0U, NULL, &D_80800784_baflameline);
}

void baflameline_entrypoint_4(PlayerState* self, f32* arg1) {
	ml_vec3f_copy(self->flameLine->unk0, arg1);
}

void baflameline_entrypoint_5(PlayerState* self, f32* arg1) {
	ml_vec3f_copy(self->flameLine->unkC, arg1);
	ml_vec3f_normalizeMagnitude(self->flameLine->unkC);
}

void baflameline_entrypoint_6(PlayerState* self, f32 arg1) {
	self->flameLine->unk18 = arg1;
}

void baflameline_entrypoint_7(PlayerState* self)
{
	f32 sp74[3];
	f32 sp68[3];
	f32 temp_f20;
	s32 var_s0;

	if (self->flameLine->unk18 == 0.0f)
	{
		if (self->flameLine->unk24 != 0)
		{
			func_800C8FE0(self->flameLine->unk24, 0);
		}
	}
	else
	{
		ml_getScaledVec3f(sp74, self->flameLine->unkC, self->flameLine->unk18);
		ml_vec3f_add(sp74, self->flameLine->unk0);
		func_800C3058(self->flameLine->unk20, (s32)ml_map_f(self->flameLine->unk18, 0.0f, 300.0f, 5000.0f, 32000.0f));
		func_800C35E8(self->flameLine->unk20, sp74);
		func_800C3BDC(self->flameLine->unk20);
		if (self->flameLine->unk24 != 0)
		{
			temp_f20 = self->flameLine->unk18 * 0.5f;
			func_800EFE50(sp68, self->flameLine->unk0, sp74, 0.5);
			func_800C8FE0(self->flameLine->unk24, 1);
			light_setPosition(self->flameLine->unk24, sp68);
			func_800C8E54(self->flameLine->unk24, temp_f20, self->flameLine->unk18);
			light_setColors(self->flameLine->unk24, D_80800798_baflameline[func_8001210C(1)]);
		}
		for (var_s0 = 0; var_s0 < 2; var_s0++)
		{
			func_800EFE50(sp68, self->flameLine, sp74, rand_fBounded(0.0f, 0.1f));
			func_80800184_baflameline(self, sp68);
			func_800EFE50(sp68, self->flameLine->unk0, sp74, rand_fBounded(0.0f, 0.1f));
			func_80800184_baflameline(self, sp68);
		}
		for (var_s0 = 0; var_s0 < 3; var_s0++)
		{
			func_800EFE50(sp68, self->flameLine->unk0, sp74, ((f32)var_s0 + 0.5f) / 3.0f);
			func_8008EEC4(self, sp68, 45.0f, 0x26D);
		}
	}
}