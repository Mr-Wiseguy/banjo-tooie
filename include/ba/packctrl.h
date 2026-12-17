#ifndef __BA_PACKCTRL_H__
#define __BA_PACKCTRL_H__

#include <ultra64.h>

#include "ba/playerstate.h"
#include "core2/1E71B00.h"
#include "core2/1E78170.h"
#include "core2/1EC8070.h"

s32 _bapackctrl_entrypoint_1(PlayerState* self);
void _bapackctrl_entrypoint_2(PlayerState*);
void _bapackctrl_entrypoint_3(PlayerState*);
void _bapackctrl_entrypoint_4(PlayerState*, s32);
void _bapackctrl_entrypoint_5(PlayerState *self, s32);

#endif 
