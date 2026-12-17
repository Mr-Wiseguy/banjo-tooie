#ifndef __CORE2_1EE1510_H__
#define __CORE2_1EE1510_H__

#include "common.h"
#include "su/baddieDll.h"
#include "ge/markersDll.h"
#include "props.h"
#include "ch/baddiesetup.h"
#include "core2/1E97EF0.h"
#include "core2/1EAF950.h"
#include "core2/1EB3750.h"
#include "core2/1EC4CC0.h"
#include "core2/1EC8070.h"
#include "core2/1ECBCC0.h"
#include "core2/1ED8C80.h"
#include "core2/1EDA900.h"
#include "core2/1EDB4D0.h"
#include "core2/1EDC7B0.h"
#include "core2/1EDCA30.h"
#include "core2/1EDDC40.h"
#include "core2/1EDFED0.h"
#include "core2/1EE06E0.h"
#include "core2/1EE1510.h"
#include "core2/1EE27C0.h"
#include "core2/1EE4020.h"
#include "overlays.h"
#include "su/baddieDll.h"
#include "su/baddiefade.h"
#include "su/baddiezone.h"

CallbackTable* func_80107C20();
Actor* func_80107C2C(s32*, s32, ActorData*, s32, Prop*);
Actor* func_80108454(PropId, s32*, s32);
Actor* func_80108474(u32, f32[3], s32);
Actor* func_801084B0(s32, Actor**);
Actor* func_80108528(PropId, f32[3], s32, Actor **);
void func_80108658(Actor*, s32, s32, Prop*);
void func_801088A8(Actor*, s32, s32, s32);
void func_80108944(Actor*, Actor*);
void func_80108A30(s32, s32*, f32, s32);
void func_80108B04(Actor*, u32);
Actor*  func_80108C90(PropId, s32*, u32, Prop*);

#endif
