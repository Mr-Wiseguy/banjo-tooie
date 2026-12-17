#ifndef __CORE2_1E6F080_H__
#define __CORE2_1E6F080_H__

#include "common.h"

#include <ultra64.h>

#include "ba/playerstate.h"
#include "ba/hitspline.h"
#include "ba/statetimer.h"
#include "ba/yaw.h"
#include "ba/hitspline.h"
#include "core2/1ECB9F0.h"
#include "core2/1E75920.h"
#include "core2/1E97EF0.h"
#include "core2/1E9F060.h"
#include "core2/1EA0210.h"
#include "core2/1EC3810.h"
#include "core2/1EA1DA0.h"
#include "core2/1EC8070.h"
#include "core2/1ECB0F0.h"
#include "core2/1EADCF0.h"
#include "core2/1EC9740.h"
#include "core2/1ED4440.h"
#include "core2/1E97EF0.h"
#include "core1/1E2B200.h"


void func_80095870(PlayerState*, f32*, f32*);
s32 func_8009588C(PlayerState*);
s32 func_800958A4(PlayerState* arg0, f32 arg1, f32 arg2);
void func_8009590C(PlayerState*, f32);
void func_80095964(PlayerState*, s32);
void func_800959C8(PlayerState *, f32, f32);
void func_80095A08(PlayerState*, s32, s32);
void func_80095A40(PlayerState *);
void func_80095A74(PlayerState*, s32);
void func_80095AD0(PlayerState*);
void func_80095C10(PlayerState*);
f32 func_80095C34(f32, f32, f32);
void func_80095C94(PlayerState*);
void func_800961A0(PlayerState*, s32);
void func_800961AC(PlayerState *, s32);
void func_80096254(PlayerState*, s32);
void func_80096260(PlayerState*);
void func_800962B0(PlayerState *, s32);
f32 func_800962D4(PlayerState*);
f32 func_8009630C(PlayerState *);
f32 player_getGroundHeight(PlayerState *);
s32 func_80096388(PlayerState *);
void player_getMovementDelta(PlayerState*, f32*);
void player_getFloorNormal(PlayerState *, f32[3]);
f32 player_getSlopeAngle(PlayerState*);
s32 func_8009640C(PlayerState*);
s32 func_80096434(PlayerState *);
void player_getWallTouchNormal(PlayerState *, f32 *);
void player_getWallTouchVertices(PlayerState*, f32[3][3]);
f32 player_getWaterHeight(PlayerState *);
s32 player_atWaterSurface(PlayerState *);
s32 player_touchingWall(PlayerState *);
s32 func_80096518(PlayerState*);
s32 player_touchingWater(PlayerState*);
s32 func_80096530(PlayerState*);
s32 func_80096544(PlayerState *);
s32 func_80096568(PlayerState*, s32);
s32 player_floorHasGivenProperty(PlayerState*, s32);
ActorMarker* player_getFloorMarker(PlayerState*);
void func_800965E0(PlayerState*, void*);
void player_getFloorVertices(PlayerState*, f32[3][3]);
s32 player_getFloorProperties(PlayerState *);
s32 func_8009664C(PlayerState*);
s32 func_80096670(PlayerState*);
s32 func_80096694(PlayerState*);
s32 func_800966BC(PlayerState*);
void func_80096704(PlayerState*);
void func_80096728(PlayerState*);
void func_80096768(PlayerState*);
void func_8009679C(PlayerState*);

#endif // __CORE2_1E6F080_H__
