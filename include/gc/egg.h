#ifndef __GC_EGG_H__
#define __GC_EGG_H__

#include "common.h"
#include "core2/1EA0690.h"
#include "core2/1EAD060.h"

s32 _gcegg_entrypoint_0(u32);
s32 _egg_getSwapSound(s32 eggType);
//Get Inventory Id of given egg
s32 _egg_getInventoryId(s32);
//Do we have the given egg type
int _egg_hasAbility(s32);

#endif
