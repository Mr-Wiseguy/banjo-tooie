#ifndef __BS_TNTSWIM__
#define __BS_TNTSWIM__


#include <ultra64.h>
#include "common.h"
#include "ba/anim.h"
#include "ba/key.h"
#include "ba/physics.h"
#include "ba/stick.h"
#include "ba/yaw.h"
#include "bs/rest.h"
#include "bs/state.h"
#include "bs/tntswim.h"
#include "bs/tnt.h"
#include "core1/1E29B60.h"
#include "core2/1E66990.h"
#include "core2/1E6B900.h"
#include "core2/1E6F080.h"
#include "core2/1E75920.h"
#include "core2/1E76880.h"
#include "core2/1E76CC0.h"
#include "core2/1E77A20.h"
#include "core2/1E78BF0.h"
#include "core2/1E7BFA0.h"
#include "core2/1E93440.h"
#include "core2/1EB5980.h"
#include "core2/1ECA640.h"
#include "core2/1ECB9F0.h"
#include "core2/1ECD170.h"
#include "core2/anctrl.h"
#include "player.h"

// func_80800000_bstntswim
// func_808000B0_bstntswim
// func_80800114_bstntswim
// func_80800174_bstntswim
// func_808001CC_bstntswim
// func_80800200_bstntswim
// func_808002D0_bstntswim
// bstntswim_entrypoint_0
// func_8080042C_bstntswim
// func_8080049C_bstntswim
void func_808005FC_bstntswim(PlayerState* arg0);
// bstntswim_entrypoint_1
// func_80800630_bstntswim
// func_808006E4_bstntswim
void func_80800830_bstntswim(PlayerState* arg0);
// bstntswim_entrypoint_2
void func_80800864_bstntswim(PlayerState* arg0);
void func_8080088C_bstntswim(PlayerState* arg0);
// func_808008B4_bstntswim
// bstntswim_entrypoint_3
void func_8080090C_bstntswim(PlayerState* arg0);
void func_80800934_bstntswim(PlayerState* arg0);
void func_8080095C_bstntswim(PlayerState* arg0);
// bstntswim_entrypoint_4

#endif // __BS_TNTSWIM__
