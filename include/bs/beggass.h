#ifndef __BS_BEGGASS__
#define __BS_BEGGASS__


#include <ultra64.h>
#include "common.h"
#include "player.h"

#include "ba/anim.h"
#include "ba/eggs.h"
#include "ba/physics.h"

#include "bs/crouch.h"
#include "bs/state.h"

#include "core2/anctrl.h"
#include "core2/1E66990.h"
#include "core2/1E6B900.h"
#include "core2/1E72EA0.h"
#include "core2/1E78BF0.h"
#include "core2/1E79FD0.h"
#include "core2/1EA0690.h"
#include "core2/1ECA640.h"

void bsbeggass_init(PlayerState* arg0);
void bsbeggass_update(PlayerState* arg0);
void bsbeggass_end(PlayerState* arg0);
BsScript bsbeggass_entrypoint_3(s32 arg0);
BsScript _bsbeggass_entrypoint_3(BsScriptType);

#endif // __BS_BEGGASS__
