#ifndef __BS_BEGGHEAD__
#define __BS_BEGGHEAD__


#include <ultra64.h>
#include "common.h"
#include "player.h"

#include "ba/anim.h"
#include "ba/eggs.h"
#include "ba/physics.h"
#include "ba/playerstate.h"

#include "bs/state.h"
#include "bs/crouch.h"

#include "core2/anctrl.h"
#include "core2/1E72EA0.h"
#include "core2/1E66990.h"
#include "core2/1E6B900.h"
#include "core2/1E78BF0.h"
#include "core2/1E79FD0.h"
#include "core2/1ECA640.h"

void bsbegghead_init(PlayerState* player);
void bsbegghead_update(PlayerState* player);
void bsbegghead_end(PlayerState* player);
BsScript bsbegghead_entrypoint_3(s32 arg0);
BsScript _bsbegghead_entrypoint_3(BsScriptType);

#endif // __BS_BEGGHEAD__
