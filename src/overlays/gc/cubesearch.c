#include "gc/cubesearch.h"

extern Prop* B_80800EB0_gccubesearch[];

Prop* gccubesearch_entrypoint_4(PropId*, f32[3], s32);
s32 gccubesearch_entrypoint_7(PropId*, Prop**, s32);
s32 gccubesearch_entrypoint_8(PropId*, Prop**, s32, f32[3]);
int func_80800590_gccubesearch(f32[3], PropId, f32[3], f32(*)(f32[3], f32[3]));
Prop* gccubesearch_entrypoint_14(PropId, s32*);


Prop* gccubesearch_entrypoint_0(PropId arg0, Actor* arg1)
{
	s32 sp1C[3];
	s32* var_a1;

	if (arg1 != NULL)
	{
		sp1C[0] = (s32)arg1->position[0];
		sp1C[1] = (s32)arg1->position[1];
		sp1C[2] = (s32)arg1->position[2];
	}
	if (arg1 == NULL)
	{
		var_a1 = NULL;
	}
	else
	{
		var_a1 = &sp1C;
	}
	return gccubesearch_entrypoint_14(arg0, var_a1);
}

Prop* gccubesearch_entrypoint_1(PropId arg0, f32 arg1[3]) {
	s32 sp1C[3];

	sp1C[0] = (s32)arg1[0];
	sp1C[1] = (s32)arg1[1];
	sp1C[2] = (s32)arg1[2];
	return gccubesearch_entrypoint_14(arg0, &sp1C);
}

s32 gccubesearch_entrypoint_2(PropId arg0, s32* arg1)
{
	Prop* temp_v0;

	temp_v0 = gccubesearch_entrypoint_14(arg0, NULL);
	if (temp_v0 != NULL)
	{
		arg1[0] = (s32)temp_v0->position[0];
		arg1[1] = (s32)temp_v0->position[1];
		arg1[2] = (s32)temp_v0->position[2];
		return 1;
	}
	return 0;
}

s32 gccubesearch_entrypoint_3(PropId arg0, f32 arg1[3]) 
{
	s32 sp1C[3];

	if (gccubesearch_entrypoint_2(arg0, sp1C) == 0)
	{
		return 0;
	}
	ml_vec3i_to_vec3f(arg1, sp1C);
	return 1;
}

s32 func_80800160_gccubesearch(s32 arg0, s32 arg1, s32 arg2)
{
    return SQ(arg0) + SQ(arg1) + SQ(arg2);
}

Prop* gccubesearch_entrypoint_4(PropId* propsToFind, f32 arg1[3], s32 arg2)
{
	Prop* var_s4;
	s32 temp_v0_2;
	s32 var_s1;
	s32 var_s2;
	s32 var_v0;
	Prop* sp4C[36];
	s16 sp34[12];



	var_s2 = 0x7FFFFFFF;
	var_s4 = NULL;
	sp34[0] = arg1[0];
	sp34[1] = arg1[1];
	sp34[2] = arg1[2];
	if (arg2 == 0)
	{
		var_v0 = gccubesearch_entrypoint_7(propsToFind, sp4C, 0x28);
	}
	else
	{
		var_v0 = gccubesearch_entrypoint_8(propsToFind, sp4C, 0x28, arg1);
	}
	if (var_v0 == 0)
	{
		return NULL;
	}


	for (var_s1 = 0; var_s1 < var_v0; var_s1++)
	{
		temp_v0_2 = func_80800160_gccubesearch(sp34[0] - sp4C[var_s1]->position[0], sp34[1] - sp4C[var_s1]->position[1], sp34[2] - sp4C[var_s1]->position[2]);
		if (temp_v0_2 < var_s2)
		{
			var_s2 = temp_v0_2;
			var_s4 = sp4C[var_s1];
		}
	}

	return var_s4;
}

Prop* gccubesearch_entrypoint_5(PropId* arg0, f32 arg1[3])
{
	return gccubesearch_entrypoint_4(arg0, arg1, 0);
}

Prop* gccubesearch_entrypoint_6(s32 arg0,s32 arg1)
{
    return gccubesearch_entrypoint_4(arg0,arg1,0x1);
}

s32 gccubesearch_entrypoint_7(PropId* arg0, Prop* arg1[], s32 arg2)
{
	s32 var_s0;
	u32 sp30;
	u32 sp2C;

	var_s0 = 0;
	func_800BE52C(&sp30, &sp2C);
	while (sp30 < sp2C)
	{
		var_s0 += _gspropmarker_entrypoint_1((s16*)sp30, arg0, &arg1[var_s0], arg2 - var_s0);
		sp30 += 8;
	}
	return var_s0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/gc/cubesearch/gccubesearch_entrypoint_8.s")

s32 gccubesearch_entrypoint_9(PropId arg0, Prop** arg1, s32 arg2)
{
	PropId sp18[2];

	sp18[0] = arg0;
	sp18[1] = -1;
	return gccubesearch_entrypoint_7(sp18, arg1, arg2);
}

s32 gccubesearch_entrypoint_10(PropId arg0, u32 arg1)
{
	s32 numProps;
	s32 var_v1;

	numProps = gccubesearch_entrypoint_9(arg0, B_80800EB0_gccubesearch, 0x28) - 1;
	var_v1 = 0;
	for (numProps; numProps >= 0; numProps--)
	{
		if (B_80800EB0_gccubesearch[numProps]->unk10_5 < arg1)
		{
			var_v1 += 1;
		}
	}
	return var_v1;
}

s32 gccubesearch_entrypoint_11(PropId arg0, f32 arg1[][3], s32 arg2)
{
	s32 var_s0;
	u32 sp38;
	u32 sp34;

	var_s0 = 0;
	func_800BE52C(&sp38, &sp34);
	while (sp38 < sp34)
	{
		var_s0 += _gspropmarker_entrypoint_2((s16*)sp38, arg0, &arg1[var_s0], arg2 - var_s0);
		sp38 += 8;
	}
	return var_s0;
}
int func_80800590_gccubesearch(f32 arg0[3], PropId arg1, f32 arg2[3], f32(*arg3)(f32[3], f32[3]))
{
	f32 sp50[40][3];
	f32 temp_f0;
	f32 var_f20;
	s32 var_s0;
	s32 temp_v0;

	ml_vec3f_clear(arg0);
	var_f20 = 3.4028235e38f;

	temp_v0 = gccubesearch_entrypoint_11(arg1, sp50, 0x28);
	if (temp_v0 == 0)
	{
		return 0;
	}

	for (var_s0 = 0; var_s0 < temp_v0; var_s0++)
	{
		temp_f0 = arg3(arg2, sp50[var_s0]);
		if (temp_f0 < var_f20)
		{
			var_f20 = temp_f0;
			ml_vec3f_copy(arg0, sp50[var_s0]);
		}
	}
	if (var_f20 == 3.4028235e38f)
	{
		return 0;
	}
	return 1;
}

s32 gccubesearch_entrypoint_12(f32 arg0[3], PropId arg1, f32 arg2[3])
{
	return func_80800590_gccubesearch(arg0, arg1, arg2, ml_vec3f_distance_sq);
}

s32 gccubesearch_entrypoint_13(f32 arg0[3], PropId arg1, f32 arg2[3])
{
	return func_80800590_gccubesearch(arg0, arg1, arg2, ml_get_dist_sq_horiz_vec3f);
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/gc/cubesearch/gccubesearch_entrypoint_14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/gc/cubesearch/gccubesearch_entrypoint_15.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/gc/cubesearch/gccubesearch_entrypoint_16.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/gc/cubesearch/gccubesearch_entrypoint_17.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/gc/cubesearch/gccubesearch_entrypoint_18.s")
