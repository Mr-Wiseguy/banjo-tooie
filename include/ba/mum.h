#ifndef __BA_MUM_H__
#define __BA_MUM_H__

#include <ultra64.h>
#include "ba/playerstate.h"
#include "ba/physics.h"
#include "core2/1E6B900.h"
#include "core2/1E75920.h"
#include "core2/1E8F430.h"
#include "core2/1E93440.h"
#include "core2/1EC8070.h"
#include "core2/1ECB0F0.h"
#include "core2/1ECD170.h"

void _bamum_entrypoint_1(PlayerState*);
void _bamum_entrypoint_2(PlayerState*);
void _bamum_entrypoint_3(PlayerState*);
extern s32 _bamum_entrypoint_4(PlayerState *self, s32 idx);
extern void _bamum_entrypoint_5(PlayerState *self, f32);

#endif // __BA_MUM_H__
