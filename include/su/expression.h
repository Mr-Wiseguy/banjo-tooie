#ifndef __SU_EXPRESSION_H__
#define __SU_EXPRESSION_H__

#include "common.h"
#include "core1/1E2B200.h"
#include "core2/1E691A0.h"
#include "core2/1EB57A0.h"
#include "core2/1EBA250.h"
#include "core2/1EC8070.h"
#include "core2/1ECB0F0.h"
#include "core2/1ED8C80.h"
#include "core2/1EDB4D0.h"
#include "core2/1EDCA30.h"
#include "core2/1EDFED0.h"
#include "core2/1EE5DF0.h"
#include "su/expressjoint.h"
#include "su/expressmorph.h"

typedef struct SUEXPRESSION_STRUCT_2 {
	s16 unk0;
	s16 unk2;
	s16 unk4;
	s16 unk6;
	s16 unk8;
	s16 unkA;
	s16 unkC;
	s16 unkE;
	u8 unk10;
	u8 unk11;
	u8 unk12;
	u8 unk13;
}SUEXPRESSION_STRUCT_2;
f32 _suexpression_entrypoint_0(u8);
s32 _suexpression_entrypoint_1(u8);
void _suexpression_entrypoint_2(u8, ActorMarker*, f32[3]);
void _suexpression_entrypoint_3(s16, s32*, s32*, s32*);
void _suexpression_entrypoint_4(SUEXPRESSION_STRUCT_2*, s16);
void _suexpression_entrypoint_5(SUEXPRESSION_STRUCT_2*);
void _suexpression_entrypoint_6(SUEXPRESSION_STRUCT_2*, s16, s32, s32, s32);
//Allocate the extra mem for expressions
SUEXPRESSION_STRUCT_2* _suexpression_entrypoint_7(Actor*, u32, s16);
//Deallocate the expression mem if it exists
void _suexpression_entrypoint_8(Actor*, u32);
void _suexpression_entrypoint_9(SUEXPRESSION_STRUCT_2*);
void _suexpression_entrypoint_10(SUEXPRESSION_STRUCT_2*, ActorMarker*, u32);
void _suexpression_entrypoint_11(SUEXPRESSION_STRUCT_2*);
void _suexpression_entrypoint_12(SUEXPRESSION_STRUCT_2*, f32, f32);
void _suexpression_entrypoint_14(SUEXPRESSION_STRUCT_2*, f32, f32);
void _suexpression_entrypoint_17(SUEXPRESSION_STRUCT_2*, s32);
void _suexpression_entrypoint_18(SUEXPRESSION_STRUCT_2*, s32);
void _suexpression_entrypoint_19(SUEXPRESSION_STRUCT_2*, Actor*);
SUEXPRESSION_STRUCT_2* _suexpression_entrypoint_20(Actor*);
#endif
