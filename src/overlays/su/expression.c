#include "su/expression.h"

typedef struct SUEXPRESSION_STRUCT{
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
}SUEXPRESSION_STRUCT;

void suexpression_entrypoint_15(SUEXPRESSION_STRUCT_2*, ActorMarker*, f32*);
void suexpression_entrypoint_16(SUEXPRESSION_STRUCT_2*, ActorMarker*);

extern SUEXPRESSION_STRUCT D_80800D60_suexpression[];
SUEXPRESSION_STRUCT* func_80800CF4_suexpression(s32);

f32 suexpression_entrypoint_0(u8 arg0)
{
	SUEXPRESSION_STRUCT* temp_v0;
	if (arg0) {}
	temp_v0 = func_80800CF4_suexpression(arg0);

	if (temp_v0 == NULL)
	{
		return 0.0f;
	}
	return temp_v0->unk0;
}
s32 suexpression_entrypoint_1(u8 arg0)
{
	SUEXPRESSION_STRUCT* temp_v0;
	if (arg0) {}
	temp_v0 = func_80800CF4_suexpression(arg0);
	if (temp_v0 == NULL)
	{
		return 0U;
	}
	return temp_v0->unk4;
}

void suexpression_entrypoint_2(u8 arg0, ActorMarker* arg1, f32 arg2[3])
{
	Actor* temp_v0;
	SUEXPRESSION_STRUCT* sp18;
	if (arg0) {}
	sp18 = func_80800CF4_suexpression(arg0);
	temp_v0 = actorList_getFromMarker(arg1);
	if (sp18 == NULL)
	{
		func_80103DFC(temp_v0, arg2);
		return;
	}
	if (sp18->unk2 != 0)
	{
		if (temp_v0->unk7C_12)
		{
			func_800DBEFC((UNKfunc_800DBEB0_ARG0*)arg1->unk4, sp18->unk2, arg2);
			return;
		}
		arg2[0] = temp_v0->position[0];
		arg2[1] = temp_v0->position[1] + ((f32)sp18->unk0 * temp_v0->scale);
		arg2[2] = temp_v0->position[2];
		return;
	}
	arg2[0] = temp_v0->position[0];
	arg2[1] = temp_v0->position[1] + ((f32)sp18->unk0 * temp_v0->scale);
	arg2[2] = temp_v0->position[2];
}

void suexpression_entrypoint_3(s16 arg0, s32* arg1, s32* arg2, s32* arg3) {
	*arg3 = 0x14;
	*arg1 = _suexpressmorph_entrypoint_0(arg0);
	*arg2 = _suexpressjoint_entrypoint_0(arg0);
	*arg3 = (*arg3 + 3) & 0x7FFFFFFC;
	*arg1 = (*arg1 + 3) & 0x7FFFFFFC;
	*arg2 = (*arg2 + 3) & 0x7FFFFFFC;
}

void suexpression_entrypoint_4(SUEXPRESSION_STRUCT_2* arg0, s16 arg1)
{
	s32 temp_v0;

	temp_v0 = arg0->unk2;
	if (temp_v0 != 0)
	{
		_suexpressmorph_entrypoint_3((u8*)arg0 + temp_v0, arg1);
	}
	temp_v0 = arg0->unk0;
	if (temp_v0 != 0)
	{
		_suexpressjoint_entrypoint_1((u8*)arg0 + temp_v0, arg1);
	}
}

void suexpression_entrypoint_5(SUEXPRESSION_STRUCT_2* arg0)
{
	s16 temp_v0;

	temp_v0 = arg0->unk2;
	if (temp_v0 != 0)
	{
		_suexpressmorph_entrypoint_4((u8*)arg0 + temp_v0);
	}
}

void suexpression_entrypoint_6(SUEXPRESSION_STRUCT_2* arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4)
{
	s16 temp_v0;
	s16 temp_v0_2;

	if (arg3 == 0)
	{
		arg0->unk2 = 0;
	}
	else
	{
		arg0->unk2 = arg2;
	}
	if (arg4 == 0)
	{
		arg0->unk0 = 0;
	}
	else
	{
		arg0->unk0 = (s16)(arg2 + arg3);
	}
	temp_v0 = arg0->unk2;
	if (temp_v0 != 0)
	{
		_suexpressmorph_entrypoint_5((u8*)arg0 + temp_v0, arg1);
	}
	temp_v0_2 = arg0->unk0;
	if (temp_v0_2 != 0)
	{
		_suexpressjoint_entrypoint_2((u8*)arg0 + temp_v0_2, arg1);
	}
	arg0->unk6 = 0;
	arg0->unk4 = 0;
	arg0->unkA = 0;
	arg0->unk8 = 0;
	arg0->unk10 = 0x4B;
	arg0->unk11 = 0x4B;
	arg0->unk12 = 1;
	arg0->unkE = 0;
	arg0->unk13 = 0;
	arg0->unkC = arg1;
}

SUEXPRESSION_STRUCT_2* suexpression_entrypoint_7(Actor* arg0, u32 arg1, s16 arg2)
{
	SUEXPRESSION_STRUCT_2* sp2C;
	s32 sp28;
	s32 sp24;
	s32 sp20;

	suexpression_entrypoint_3(arg2, &sp28, &sp24, &sp20);
	sp2C = func_80100074(arg0, arg1, sp24 + sp28 + sp20);
	suexpression_entrypoint_6(sp2C, arg2, sp20, sp28, sp24);
	arg0->unk94_18 = arg1 + 1;
	return sp2C;
}

void suexpression_entrypoint_8(Actor* arg0, u32 arg1)
{
	if (actor_getAdditionalMem(arg0, arg1) != NULL)
	{
		func_80100074(arg0, arg1, 0U);
	}
	arg0->unk94_18 = 0;
}

void suexpression_entrypoint_9(SUEXPRESSION_STRUCT_2* arg0) 
{
	arg0->unk12 = 0;
}

void suexpression_entrypoint_10(SUEXPRESSION_STRUCT_2* arg0, ActorMarker* arg1, f32* arg2)
{
	f32 sp2C[3];
	Actor* sp28;
	s16 temp_v0;

	temp_v0 = arg0->unk0;
	if (temp_v0 != 0)
	{
		_suexpressjoint_entrypoint_3(arg1, (u8*)arg0 + temp_v0, arg0->unk12);
	}
	temp_v0 = arg0->unk2;
	if (temp_v0 != 0)
	{
		_suexpressmorph_entrypoint_1((u8*)arg0 + temp_v0);
	}
	if ((arg0->unk4 != 0) || (arg0->unk6 != 0) || (arg0->unk8 != 0) || (arg0->unkA != 0))
	{
		if (arg2 != NULL)
		{
			suexpression_entrypoint_15(arg0, arg1, arg2);
		}
		else if (func_8010D23C() != 0 && arg0->unk13 == 0)
		{
			sp28 = actorList_getFromMarker(arg1);
			func_8008FE94(5, sp2C);
			if ((arg0->unkE == 0) || (ml_vec3f_distance_sq(sp28->position, sp2C) < SQ(arg0->unkE)))
			{
				suexpression_entrypoint_15(arg0, arg1, sp2C);
			}
			else
			{
				suexpression_entrypoint_16(arg0, arg1);
			}
		}
		else
		{
			suexpression_entrypoint_16(arg0, arg1);
		}
		if (arg0->unk13 == 1)
		{
			arg0->unk13 = 0U;
		}
	}
	arg0->unk12 = 1U;
}

void suexpression_entrypoint_11(SUEXPRESSION_STRUCT_2* arg0) {
	s16 temp_v0;

	temp_v0 = arg0->unk2;
	if (temp_v0 != 0) {
		_suexpressmorph_entrypoint_2((u8*)arg0 + temp_v0);
	}
}

void suexpression_entrypoint_12(SUEXPRESSION_STRUCT_2* arg0, f32 arg1, f32 arg2) {
	arg0->unk6 = arg1;
	arg0->unkA = arg2;
}

void suexpression_entrypoint_13(SUEXPRESSION_STRUCT_2* arg0, f32* arg1, f32* arg2) {
	*arg1 = arg0->unk4;
	*arg2 = arg0->unk8;
}

void suexpression_entrypoint_14(SUEXPRESSION_STRUCT_2* arg0, f32 arg1, f32 arg2) {
	arg0->unk10 = 100.0f * arg1;
	arg0->unk11 = 100.0f * arg2;
}

void suexpression_entrypoint_15(SUEXPRESSION_STRUCT_2* arg0, ActorMarker* arg1, f32 arg2[3])
{
	f32 sp54;
	f32 sp50;
	f32 temp_f0;
	f32 var_f20;
	f32 sp3C[3];
	f32 var_f22;

	var_f22 = arg1->unk28_23;
	var_f20 = arg1->unk24_7;

	suexpression_entrypoint_2(arg0->unkC, arg1, sp3C);
	func_800F1E6C(sp3C, arg2, &sp54);
	var_f22 = ml_balancedNormalizeAngle_f(var_f22);
	sp54 = func_800F0E7C(sp54, var_f22);
	if ((sp54 < (arg0->unk6 + var_f22)) && ((var_f22 - arg0->unk6) < sp54) && (arg0->unk6 != 0))
	{
		if (((arg0->unk4 + var_f22) < sp54) && (arg0->unk4 < arg0->unk6))
		{
			arg0->unk4 += (sp54 - (arg0->unk4 + var_f22)) * 0.1f;
		}
		if ((sp54 < (arg0->unk4 + var_f22)) && (-arg0->unk6 < arg0->unk4))
		{
			arg0->unk4 -= ((arg0->unk4 + var_f22) - sp54) * 0.1f;
		}
		sp50 = func_800F1828(sp3C, arg2);
		var_f20 = ml_balancedNormalizeAngle_f(var_f20);
		temp_f0 = func_800F0E7C(sp50, var_f20);
		if ((temp_f0 < (arg0->unkA + var_f20)) && ((var_f20 - arg0->unkA) < temp_f0) && (arg0->unkA != 0))
		{
			if (((arg0->unk8 + var_f20) < temp_f0) && (arg0->unk8 < arg0->unkA))
			{
				arg0->unk8 += (temp_f0 - (arg0->unk8 + var_f20)) * 0.1f;
			}
			if ((temp_f0 < (arg0->unk8 + var_f20)) && (-arg0->unkA < arg0->unk8))
			{
				arg0->unk8 -= ((arg0->unk8 + var_f20) - temp_f0) * 0.1f;
			}
		}
		if ((((arg0->unkA * 1.5f) + var_f20) <= temp_f0) || (temp_f0 <= (var_f20 - (arg0->unkA * 1.5f))))
		{
			arg0->unk8 = (arg0->unk8 * 0.97f);
		}
	}
	temp_f0 = arg0->unk6 * 1.5f;
	if (((temp_f0 + var_f22) <= sp54) || (sp54 <= (var_f22 - temp_f0)))
	{
		arg0->unk4 *= 0.97f;
		arg0->unk8 *= 0.97f;
	}
}

void suexpression_entrypoint_16(SUEXPRESSION_STRUCT_2* arg0, ActorMarker* arg1)
{
	arg0->unk4 *= 0.97f;
	arg0->unk8 *= 0.97f;
}

void suexpression_entrypoint_17(SUEXPRESSION_STRUCT_2* arg0, s32 arg1) {
	arg0->unkE = arg1;
}

void suexpression_entrypoint_18(SUEXPRESSION_STRUCT_2* arg0, s32 arg1) {
	arg0->unk13 = arg1;
}

void suexpression_entrypoint_19(SUEXPRESSION_STRUCT_2* arg0, Actor* arg1)
{
	s32 sp2C;
	s16 temp_v0_2;
	s16 temp_v0_3;

	sp2C = func_8010262C(arg1->marker, suexpression_entrypoint_1((u8)arg0->unkC));
	if (sp2C != 0)
	{
		temp_v0_2 = arg0->unk0;
		if (temp_v0_2 != 0)
		{
			_suexpressjoint_entrypoint_4((u8*)arg0 + temp_v0_2, arg1);
		}
		temp_v0_3 = arg0->unk4;
		if ((temp_v0_3 != 0) || (arg0->unk6 != 0) || (arg0->unk8 != 0) || (arg0->unkA != 0))
		{
			func_800E0AFC((Unkfunc_800E0960_1*)sp2C, 0x12U, 1.0f, (-arg0->unk8 * arg0->unk11) * 0.01f, (temp_v0_3 * arg0->unk10) * 0.01f, 0.0f);
			func_800E0AFC((Unkfunc_800E0960_1*)sp2C, 1U, 1.0f, (-arg0->unk8 * (0x64 - arg0->unk11)) * 0.01f, (arg0->unk4 * (0x64 - arg0->unk10)) * 0.01f, 0.0f);
		}
	}
}

SUEXPRESSION_STRUCT_2* suexpression_entrypoint_20(Actor* arg0)
{
	SUEXPRESSION_STRUCT_2* var_v0;

	if (arg0->unk94_18 != 0)
	{
		return actor_getAdditionalMem(arg0, arg0->unk94_18 - 1);
	}
	else
		return NULL;
}

SUEXPRESSION_STRUCT* func_80800CF4_suexpression(s32 arg0)
{
    u32 temp_v1;
    temp_v1 = arg0 - 0xC;
    if (temp_v1 >= 0xC6U)
    {
        return NULL;
    }
    return &D_80800D60_suexpression[temp_v1];
}