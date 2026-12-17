#ifndef __BS_KAZ_CROUCH_H__
#define __BS_KAZ_CROUCH_H__

#include "common.h"

#include "bs.h"
#include "core2/anctrl.h"
#include "ba/key.h"
#include "ba/input.h"
#include "ba/timer.h"
#include "ba/physics.h"
#include "ba/yaw.h"
#include "ba/anim.h"
#include "bs/kaz.h"
#include "core2/1E6B900.h"
#include "core2/1E76880.h"
#include "core2/1E76CC0.h"
#include "core2/1E77A20.h"
#include "core2/1E7BFA0.h"
#include "core2/1EA0690.h"
#include "core2/1ECA640.h"
#include "core2/1ECB0F0.h"
#include "core2/1E72EA0.h"

extern BanjoStateId _bskazcrouch_entrypoint_0(PlayerState* self, BanjoStateId arg1);
extern void _bskazcrouch_init(PlayerState *self);
extern void _bskazcrouch_update(PlayerState *self);
extern void _bskazcrouch_end(PlayerState *self);
BsScript _bskazcrouch_entrypoint_4(BsScriptType);

#endif // __BS_KAZ_CROUCH_H__
