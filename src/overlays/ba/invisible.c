#include "ba/invisible.h"

void func_80800000_bainvisible(PlayerState*, f32*, s32);

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/invisible/func_80800000_bainvisible.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/invisible/func_808001BC_bainvisible.s")

int func_808003AC_bainvisible(f32* arg0)
{
	f32 temp_f12;
	s32 var_v0;

	temp_f12 = arg0[2] - arg0[3];
	arg0[3] = (f32)(arg0[3] + (temp_f12 * 0.25f));
	return func_800F214C(temp_f12, 0.01f) == 0.0f;
}

s32 bainvisible_entrypoint_0() 
{
    return sizeof(BaInvisible);
}

void bainvisible_entrypoint_1(PlayerState* self, f32 arg1, f32 arg2)
{
	self->invisible->unk14 = arg1;
	self->invisible->unk18 = arg2;
}

f32 bainvisible_entrypoint_2(PlayerState* self, s32 arg1)
{
	return self->invisible->unk1C[arg1].unkC;
}

void bainvisible_entrypoint_3(PlayerState* self)
{
	BaInvisible_2* temp = self->invisible->unk1C;
	func_80800000_bainvisible(self, &temp->unk0, 1);
	temp++;
	func_80800000_bainvisible(self, &temp->unk0, 1);
	bastatetimer_clear(self, BA_STATE_TIMER_ID_9_UNKNOWN);
}

void bainvisible_entrypoint_4(PlayerState* self)
{
	BaInvisible_2* temp = self->invisible->unk1C;
	func_80800000_bainvisible(self, &temp->unk0, 0);
	temp++;
	func_80800000_bainvisible(self, &temp->unk0, 0);
	bastatetimer_clear(self, BA_STATE_TIMER_ID_9_UNKNOWN);
}

void bainvisible_entrypoint_5(PlayerState* self, f32 arg1)
{
	BaInvisible_2* temp = self->invisible->unk1C;
	func_80800000_bainvisible(self, &temp->unk0, 2);
	temp++;
	func_80800000_bainvisible(self, &temp->unk0, 2);
	bastatetimer_set(self, BA_STATE_TIMER_ID_9_UNKNOWN, arg1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/invisible/bainvisible_entrypoint_6.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/invisible/bainvisible_entrypoint_7.s")

void func_808007CC_bainvisible(PlayerState* self, BaInvisible_2* arg1, f32 arg2, f32 arg3)
{
	func_80800000_bainvisible(self, arg1, 4);
	arg1->unk20 = arg2;
	arg1->unk2C = arg3;
}

void bainvisible_entrypoint_8(PlayerState* self, s32 arg1, f32 arg2, f32 arg3)
{
	if (arg1 & 1)
	{
		func_808007CC_bainvisible(self, &self->invisible->unk1C[0], arg2, arg3);
	}
	if (arg1 & 2)
	{
		func_808007CC_bainvisible(self, &self->invisible->unk1C[1], arg2, arg3);
	}
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/invisible/bainvisible_entrypoint_9.s")
