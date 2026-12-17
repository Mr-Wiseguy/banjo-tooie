#ifndef __BS_KAZ_EGGASS_H__
#define __BS_KAZ_EGGASS_H__

#include "common.h"
#include <ultra64.h>

#include "core2/anctrl.h"
#include "ba/playerstate.h"
#include "ba/yaw.h"
#include "ba/eggs.h"
#include "ba/anim.h"
#include "ba/input.h"
#include "ba/key.h"
#include "ba/physics.h"
#include "bs/kaz.h"
#include "bs/kaz/crouch.h"
#include "core2/1E66990.h"
#include "core2/1E6B900.h"
#include "core2/1E78BF0.h"
#include "core2/1E79FD0.h"
#include "core2/1EA0690.h"
#include "core2/1ECA640.h"
#include "bs.h"
extern void _bskazeggass_init(PlayerState *self);
extern void _bskazeggass_update(PlayerState *self);
extern void _bskazeggass_end(PlayerState *self);
BsScript _bskazeggass_entrypoint_3(BsScriptType);

#endif // __BS_KAZ_EGGASS_H__
