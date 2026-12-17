#ifndef __CORE2_1E76500_H__
#define __CORE2_1E76500_H__

#include <ultra64.h>

#include "common.h"
#include "ba/playerstate.h"
#include "core2/1E75620.h"
#include "core2/1E77A20.h"
#include "core2/1EC8070.h"

s32 func_8009CC18(PlayerState *self, f32[3]);
s32 bs_getControlState(PlayerState *self);
void func_8009CC90(PlayerState*);
void func_8009CCA4(PlayerState*);
void func_8009CCFC(PlayerState*, s32);
void func_8009CEE8(PlayerState*);
void func_8009CD70(PlayerState*, f32*);
void func_8009CDE0(PlayerState*, s32);
void func_8009CF04(PlayerState*);
#endif // __CORE2_1E76500_H__
