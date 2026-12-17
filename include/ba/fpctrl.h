#ifndef __BA_FPCONTROL_H__
#define __BA_FPCONTROL_H__

#include "ba/playerstate.h"
#include "ba/drone.h"
#include "ba/egg/aim.h"
#include "ba/flag.h"
#include "ba/fpctrl.h"
#include "ba/key.h"
#include "ba/physics.h"
#include "ba/roll.h"
#include "ba/stick.h"
#include "ba/yaw.h"
#include "bs/drone/look.h"
#include "core2/1E66990.h"
#include "core2/1E691A0.h"
#include "core2/1E6B900.h"
#include "core2/1E72EA0.h"
#include "core2/1E75710.h"
#include "core2/1E76500.h"
#include "core2/1E77A20.h"
#include "core2/1E7BFA0.h"
#include "core2/1E7D460.h"
#include "core2/1E7E9A0.h"
#include "core2/1E9E480.h"
#include "core2/1EA0690.h"
#include "core2/1EA3AA0.h"
#include "core2/1EB2840.h"
#include "core2/1EC8070.h"
#include "core2/1ECA640.h"
#include "core2/1ECD170.h"
#include "core2/1ECE0B0.h"
#include "core2/1EE7080.h"
#include "core2/1EE9AB0.h"
#include "nc/ba/1p.h"
#include "player.h"
#include "pl/camera.h"

s32 bafpctrl_entrypoint_0(void);
// func_80800008_bafpctrl
// func_808000DC_bafpctrl
// func_80800114_bafpctrl
// func_8080022C_bafpctrl
// func_808002A4_bafpctrl
// func_808003BC_bafpctrl
// func_80800424_bafpctrl
// func_808005FC_bafpctrl
// func_8080064C_bafpctrl
// func_80800704_bafpctrl
// func_80800880_bafpctrl
// func_808008CC_bafpctrl
// func_80800904_bafpctrl
// func_80800970_bafpctrl
s32 _bafpctrl_entrypoint_1(PlayerState*);
s32 _bafpctrl_entrypoint_2(PlayerState*);
f32 _bafpctrl_entrypoint_3(PlayerState*);
s32 _bafpctrl_entrypoint_4(PlayerState *self);
s32 _bafpctrl_entrypoint_5(PlayerState *self);
// bafpctrl_entrypoint_6
void _bafpctrl_entrypoint_7(PlayerState*);
void _bafpctrl_entrypoint_8(PlayerState*);
void _bafpctrl_entrypoint_9(PlayerState *self, s32);
void _bafpctrl_entrypoint_10(PlayerState *self, s32);
void _bafpctrl_entrypoint_11(PlayerState *self, s32, s32);
// bafpctrl_entrypoint_12
// bafpctrl_entrypoint_13
void _bafpctrl_entrypoint_14(PlayerState *self, s32);
// func_80800E30_bafpctrl
void _bafpctrl_entrypoint_15(PlayerState*); 
void _bafpctrl_entrypoint_16(PlayerState*, s32);
void _bafpctrl_entrypoint_17(PlayerState *self);
void _bafpctrl_entrypoint_18(PlayerState*, s32);
void _bafpctrl_entrypoint_19(PlayerState*);

#endif // __BA_FPCONTROL_H__
