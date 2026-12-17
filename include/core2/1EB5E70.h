#ifndef __CORE2_1EB5E70_H__
#define __CORE2_1EB5E70_H__

#include "common.h"
#include "gfx.h"
#include "core1/mlmtx.h"
#include "core2/1E6B900.h"
#include "core2/1E80A70.h"
#include "core2/1EAF950.h"
#include "core2/1EB52C0.h"
#include "core2/1EB57A0.h"
#include "core2/1EB5E70.h"
#include "core2/1EBCFC0.h"
#include "core2/1EC8070.h"
#include "core2/1ECB9F0.h"

void* func_800DE448(f32 position[3], f32 arg1[3], f32 scale, f32 arg3[3], s32 arg4);
void* func_800DE498(GraphicsBuffers*, f32[3], f32[3], f32, f32*, s32);
void func_800DF35C(void);
void func_800DF3E0();
//graphics_setModelAlpha
void func_800DF410(s32 a0);
void func_800DF41C(s32);
//graphics_setModelFadeDistance
void func_800DF428(f32);
void func_800DF440(s32);
void func_800DF464(f32);
void func_800DF47C(s32(*)(Actor*), Actor*);
void func_800DF4CC(f32[3]);
void func_800DF500(f32, f32, f32);
void func_800DF5D8(u32, u32, u32, s32);
void func_800DF6BC(s32, s32);
void func_800DF72C(s32);
void func_800DF738(void*);
void func_800DF744(s32, s32);
void func_800DF7F8(s32, f32, f32);
//graphics_setModelDrawLayer
void func_800DF830(s32);
void func_800DF874(void);
void func_800DF944(GraphicsBuffers* a0, f32* coords, f32 a2, f32 a3, u8 a4, u8 a5, void *a6);

#endif // __CORE2_1EB5E60_H__