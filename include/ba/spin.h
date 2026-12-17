#ifndef __BA_SPIN_H__
#define __BA_SPIN_H__

#include <ultra64.h>
#include "ba/playerstate.h"
#include "ba/anim.h"
#include "ba/fpctrl.h"
#include "ba/physics.h"
#include "ba/react.h"
#include "ba/roll.h"
#include "ba/timer.h"
#include "ba/yaw.h"
#include "nc/ba/1p.h"
#include "core1/1E2B200.h"
#include "core2/1E67DA0.h"
#include "core2/1E6B900.h"
#include "core2/1E6E870.h"
#include "core2/1E72EA0.h"
#include "core2/1E75620.h"
#include "core2/1E75710.h"
#include "core2/1E75920.h"
#include "core2/1E76CC0.h"
#include "core2/1E78BF0.h"
#include "core2/1E7BFA0.h"
#include "core2/1E7D460.h"
#include "core2/1ECA640.h"
#include "core2/1ECB0F0.h"
#include "core2/1ECD170.h"

void _baspin_entrypoint_1(PlayerState* self);
void _baspin_entrypoint_2(PlayerState *self, s32, f32, s32, s32);
s32 _baspin_entrypoint_3(PlayerState *self);

#endif // __BA_SPIN_H__
