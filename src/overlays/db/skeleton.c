#include "db/skeleton.h"

s16 dbskeleton_entrypoint_0(SKELETON_STRUCT* arg0) {
	return arg0->unk4;
}

f32 dbskeleton_entrypoint_1(SKELETON_STRUCT* arg0) {
	return arg0->unk0;
}

s32 dbskeleton_entrypoint_2(SKELETON_STRUCT* arg0, s32 arg1, f32 arg2[3])
{
	SKELETON_STRUCT_2* iter = arg0->unk8;
	SKELETON_STRUCT_2* end = arg0->unk4 + (SKELETON_STRUCT_2*)(&arg0->unk8);
	while (iter < end)
	{
		if (arg1 == iter->unkC)
		{
			ml_vec3f_copy(arg2, iter->unk0);
			return 1;
		}
		iter++;
	}
	ml_vec3f_clear(arg2);
	return 0;
}

s32 dbskeleton_entrypoint_3(SKELETON_STRUCT* arg0, s32 arg1)
{
	SKELETON_STRUCT_2* start;
	SKELETON_STRUCT_2* iter;
	start = arg0->unk8;
	for (iter = start; iter < start + arg0->unk4; iter++)
	{
		if (arg1 == iter->unkC)
		{
			return 1;
		}
	}
	return 0;
}

s32 dbskeleton_entrypoint_4(SKELETON_STRUCT* arg0, s32 arg1)
{
	return arg0->unk8[arg1].unkC;
}