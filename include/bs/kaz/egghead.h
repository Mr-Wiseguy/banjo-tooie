#ifndef __BS_KAZ_EGGHEAD_H__
#define __BS_KAZ_EGGHEAD_H__

#include "common.h"
#include <ultra64.h>

#include "core2/anctrl.h"
#include "ba/playerstate.h"
#include "ba/anim.h"
#include "ba/eggs.h"
#include "bs/kaz.h"
#include "ba/physics.h"
#include "ba/yaw.h"
#include "bs/kaz/crouch.h"
#include "core2/1E66990.h"
#include "core2/1E6B900.h"
#include "core2/1E78BF0.h"
#include "core2/1E79FD0.h"
#include "core2/1EA0690.h"
#include "core2/1ECA640.h"
#include "bs.h"
extern void _bskazegghead_init(PlayerState *self);
extern void _bskazegghead_update(PlayerState *self);
extern void _bskazegghead_end(PlayerState *self);
BsScript _bskazegghead_entrypoint_3(BsScriptType);

#endif // __BS_KAZ_EGGHEAD_H__
