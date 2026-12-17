#include "core2/1E71B00.h"

extern s32 D_80117EB0;
extern f32 D_80124E20;

s32 func_80098210() 
{
    return sizeof(ba_unknown_AC_s);
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E71B00/func_80098218.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E71B00/func_80098408.s")

void func_80098480(PlayerState* self, s32 arg1, s32 arg2) {
    self->unkAC->unk28 = arg1;
    self->unkAC->unk2A = arg2;
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E71B00/func_80098494.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E71B00/func_800984CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E71B00/func_800984F0.s")

void func_80098520(PlayerState* self, f32 arg1) {
    self->unkAC->unk2C = arg1;
}
s32 func_80098530() 
{
    return sizeof(ba_unknown_E0_s);
}

void func_80098538(PlayerState* arg0) {
	ml_vec3f_clear(arg0->unkE0->climbBase);
	ml_vec3f_clear(arg0->unkE0->climbTop);
	arg0->unkE0->shouldLatch = 0;
	arg0->unkE0->climbStaleTimer = 0.0f;
	arg0->unkE0->unk2F = 0;
}

void player_getClimbBase_pos(PlayerState* arg0, f32* arg1) {
	ml_vec3f_copy(arg1, arg0->unkE0->climbBase);
}

f32 player_getClimbBase_height(PlayerState* self) {
    return self->unkE0->climbBase[1];
}

s32 func_800985C4(PlayerState* arg0, f32* arg1)
{
	Prop* prop;

	player_getCoords(arg0, arg1);
	prop = _gccubesearch_entrypoint_6(&D_80117EB0, (s32)arg1);
	if (prop == NULL) {
		return 0;
	}
	_gspropctrl_entrypoint_11(prop, arg1);
	return 1;
}

f32 player_getLadderAngle(PlayerState* self) {
    return self->unkE0->ladderAngle;
}

s32 player_getClimbType(PlayerState* self) {
    return self->unkE0->climbType;
}

f32 player_getPoleThickness(PlayerState* self) {
    return self->unkE0->poleThickness;
}

s32 func_80098634(PlayerState* self) {
    return self->unkE0->unk2F;
}

s32 func_80098640(PlayerState* self) {
    return self->unkE0->unk2D;
}

f32 player_getClimbTop_height(PlayerState* self) {
    return self->unkE0->climbTop[1];
}

void func_80098658(PlayerState* arg0, f32 arg1[3], f32 arg2[3], f32 arg3, s32 arg4, s32 arg5)
{
	if (arg0->unkE0->climbStaleTimer > 0.0f && arg0->unkE0->unk1C[0] == arg1[0] && arg0->unkE0->unk1C[1] == arg1[1] && arg0->unkE0->unk1C[2] == arg1[2])
	{
		return;
	}

	ml_vec3f_copy(arg0->unkE0->climbBase, arg1);
	ml_vec3f_copy(arg0->unkE0->climbTop, arg2);
	arg0->unkE0->poleThickness = arg3;
	arg0->unkE0->unk2D = arg4;
	arg0->unkE0->unk2F = arg5;
	arg0->unkE0->shouldLatch = 1;
}

void player_startPoleClimb(PlayerState* arg0, f32* bottom, f32* top, f32 thickness, s32 arg4, s32 arg5)
{
	func_80098658(arg0, bottom, top, thickness, arg4, arg5);
	arg0->unkE0->climbType = 1;
}

void player_startLadderClimb(PlayerState* arg0, f32* bottom, f32* top, f32 thickness, s32 arg4, s32 arg5, f32 ladderAngle)
{
	func_80098658(arg0, bottom, top, thickness, arg4, arg5);
	arg0->unkE0->climbType = 2;
	arg0->unkE0->ladderAngle = ladderAngle;
}

void func_800987CC(PlayerState* arg0)
{
	arg0->unkE0->climbStaleTimer = ml_max_f(arg0->unkE0->climbStaleTimer - time_getDelta(), 0.0f);
	if ((arg0->unkE0->shouldLatch != 0) && (ability_getValue(ABILITY_05_BK_CLIMB_TREES)))
	{
		func_8009E7C8(arg0, 0xC);
	}
	arg0->unkE0->shouldLatch = 0;
}

void player_exitPoleClimb(PlayerState* arg0) {

    arg0->unkE0->shouldLatch = 0;
    ml_vec3f_copy(arg0->unkE0->unk1C, arg0->unkE0->climbBase);
    arg0->unkE0->climbStaleTimer = D_80124E20;
}