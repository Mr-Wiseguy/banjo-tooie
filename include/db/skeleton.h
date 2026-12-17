#ifndef __DB_SKELETON_H__
#define __DB_SKELETON_H__

#include "common.h"
#include "core2/1EA3AA0.h"
#include "core2/1EC8070.h"
#include "core2/1EA3AA0.h"
#include "core2/1EC8070.h"


typedef struct SKELETON_STRUCT_2 {
	f32 unk0[3];
	s16 unkC;
	s16 unkE;
}SKELETON_STRUCT_2;
typedef struct SKELETON_STRUCT {
	f32 unk0;
	s16 unk4;
	s16 unk6;
	SKELETON_STRUCT_2 unk8[2]; //IDK if it's actually 2 here I imagine not
}SKELETON_STRUCT;
s16 _dbskeleton_entrypoint_0(SKELETON_STRUCT*);
f32 _dbskeleton_entrypoint_1(SKELETON_STRUCT*);
s32 _dbskeleton_entrypoint_2(SKELETON_STRUCT*, s32, f32[3]);
s32 _dbskeleton_entrypoint_4(SKELETON_STRUCT*, s32);
#endif // __DB_SKELETON_H__
