#ifndef __CORE2_1E68670_H__
#define __CORE2_1E68670_H__

#include <ultra64.h>

#include "ba/playerstate.h"
#include "ba/flag.h"
#include "ba/hold.h"
#include "ba/physics.h"
#include "ba/yaw.h"
#include "bs/state.h"
#include "ch/baddiesetup.h"
#include "core2/1E66990.h"
#include "core2/1E67DA0.h"
#include "core2/1E691A0.h"
#include "core2/1E6B900.h"
#include "core2/1E75920.h"
#include "core2/1E77A20.h"
#include "core2/1E7BFA0.h"
#include "core2/1EA5130.h"
#include "core2/1EAAD80.h"
#include "core2/1EC8070.h"
#include "core2/1ECD170.h"
#include "core2/1ECE0B0.h"
#include "core2/1EDFED0.h"
#include "core2/1EE1510.h"
#include "gc/cubesearch.h"
#include "gs/propctrl.h"
#include "player.h"

void func_8008EE88(PlayerState *, f32);
void func_8008EEC4(PlayerState*, f32*, f32, s32);
s32 func_8008EF3C(PlayerState*, ActorMarker*);
s32 func_8008F568(PlayerState*, s32, s32);
void func_8008F6B8(PlayerState*, s32);
void inventory_incrementByProp(s32, PropId);
s32 inventory_getValueByProp(s32, PropId);
void inventory_showValueByProp(s32, PropId);
void func_8008F880(ActorMarker*, f32*);

#endif // __CORE2_1E68670_H__
