#include "su/baddieskeleton.h"

UNKfunc_800DBEB0_ARG0* subaddieskeleton_entrypoint_4(Actor*);

s32 subaddieskeleton_entrypoint_0(Actor* arg0, s32 arg1, f32 arg2[3])
{
	f32 sp34[3];
	s32 sp30;

	sp30 = func_801040A8(arg0);
	if (func_800AE0D0(sp30) != 0)
	{
		if (func_800AE630(sp30, func_800B27E0(func_801039E4(arg0->marker)), arg1, sp34) != 0)
		{
			ml_vec3f_apply_scale(sp34, arg0->scale);
			func_800EF5A0(sp34, arg0->rotation, sp34[0], sp34[1], sp34[2]);
			ml_vec3f_sum(arg2, sp34, arg0->position);
			return 1;
		}
	}
	else if (_dbskeleton_entrypoint_2(func_800B27E0(func_801039E4(arg0->marker)), arg1, sp34) != 0)
	{
		ml_vec3f_apply_scale(sp34, arg0->scale);
		func_800EF5A0(sp34, arg0->rotation, sp34[0], sp34[1], sp34[2]);
		ml_vec3f_sum(arg2, sp34, arg0->position);
		return 1;
	}
	return 0;
}

void subaddieskeleton_entrypoint_1(Actor* arg0, s32 arg1, f32 arg2[3]) {
	func_800DBEFC(arg0->marker->unk4, arg1, arg2);
}
s32 subaddieskeleton_entrypoint_2(ActorMarker* arg0, s32 arg1, f32 arg2[3])
{
	Actor* temp_v0;
	UNKfunc_800DBEB0_ARG0* temp_v0_2;

	temp_v0 = actorList_getFromMarker(arg0);
	if (temp_v0->unk7C_12)
	{
		temp_v0_2 = subaddieskeleton_entrypoint_4(temp_v0);
		if (temp_v0_2 != NULL)
		{
			func_800DBEFC(temp_v0_2, arg1, arg2);
			return 1;
		}
	}
	return 0;
}

s32 subaddieskeleton_entrypoint_3(ActorMarker* arg0, s32 arg1, f32 arg2[3])
{
	Actor* sp1C;
	UNKfunc_800DBEB0_ARG0* temp_v0_2;

	sp1C = actorList_getFromMarker(arg0);
	if (sp1C->unk7C_12)
	{
		temp_v0_2 = subaddieskeleton_entrypoint_4(sp1C);
		if (temp_v0_2 != NULL)
		{
			func_800DBEFC(temp_v0_2, arg1, arg2);
			return 1;
		}
	}
	ml_vec3f_copy(arg2, sp1C->position);
	return 0;
}

UNKfunc_800DBEB0_ARG0* subaddieskeleton_entrypoint_4(Actor* arg0)
{
	if (arg0->marker->unk4 != NULL)
	{
		return arg0->marker->unk4;
	}
	else
	{
		return func_80102F74(arg0, 2) ? func_80104130() : NULL;
	}
}