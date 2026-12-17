#ifndef __BA_SHOWSSUCK_H__
#define __BA_SHOWSSUCK_H__

#include "ba/playerstate.h"
#include "ba/physics.h"
#include "ba/roll.h"
#include "ba/yaw.h"
#include "core1/1E2B200.h"
#include "core2/1E6F080.h"
#include "core2/1E75710.h"
#include "core2/1E75920.h"
#include "core2/1EA0210.h"
#include "core2/1EA1270.h"
#include "core2/1EA3AA0.h"
#include "core2/1EAF950.h"
#include "core2/1EC8070.h"
#include "core2/1ECB0F0.h"
#include "core2/1ECB9F0.h"
#include "core2/1ECD170.h"
#include "gc/cubesearch.h"
#include "gl/splinefind.h"
#include "gs/propctrl.h"

extern void _bashoessuck_entrypoint_1(PlayerState*, f32[3]);
extern void _bashoessuck_entrypoint_2(PlayerState*);
extern void _bashoessuck_entrypoint_3(PlayerState*);
extern void _bashoessuck_entrypoint_4(PlayerState*);
extern s32 _bashoessuck_entrypoint_5(PlayerState*, f32[3]);

#endif // __BA_SHOWSSUCK_H__
