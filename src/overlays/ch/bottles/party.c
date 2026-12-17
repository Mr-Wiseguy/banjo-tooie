#include "ch/bottles/party.h"

void func_80800138_chbottlesparty(Actor*);
void func_80800170_chbottlesparty(Actor*);
void func_8080022C_chbottlesparty(Actor*);

extern ActorData D_80800410_chbottlesparty;
extern f32 D_808004A0_chbottlesparty;
extern s32 D_808004B0_chbottlesparty;
extern s32 D_808004CC_chbottlesparty[][3];
extern s32 D_808004FC_chbottlesparty;
extern Vec2f D_80800508_chbottlesparty;

ActorData* chbottlesparty_entrypoint_0()
{
    return &D_80800410_chbottlesparty;
}
extern ActorData D_80800458_chbottlesparty;
ActorData* chbottlesparty_entrypoint_1()
{
    return &D_80800458_chbottlesparty;
}
void func_80800018_chbottlesparty(Actor* arg0)
{
	if (flag_getValue(FLAG_03B_PROGRESS_FINISHED_TOWER_OF_TRAGEDY) == 0)
	{
		actor_mark_delete(arg0);
		return;
	}
	func_8010A800(arg0, 0);
}

void func_8080005C_chbottlesparty(Actor* arg0)
{
	func_8080022C_chbottlesparty(arg0);
	if ((arg0->unk70_10) == 1)
	{
		func_80800170_chbottlesparty(arg0);
	}
}
s32 func_8080009C_chbottlesparty(Actor* arg0, s32 arg1, s32 arg2)
{
	switch (arg1)
	{
		case 0x2E:
			arg0->actorDataf[4] = 6.0f;
			func_80101FDC(arg0, 1U);
			break;
		case 0x52:
			_gcdialogcamera_entrypoint_3(&D_808004A0_chbottlesparty, arg0->scale);
			break;
		case EVENT_95_ACTOR_SPAWNED:
			func_80800138_chbottlesparty(arg0);
			break;
		default:
			return 0;
	}
	return 1;
}
void func_80800138_chbottlesparty(Actor* arg0)
{
	if ((arg0->unk74_7) == 0x32)
	{
		func_80103140(arg0, 0x653U, 0U);
	}
}


void func_80800170_chbottlesparty(Actor* arg0)
{
	if (flag_getValue(FLAG_043_PROGRESS_DEFEATED_HAG_1) == 0)
	{
		if (flag_getValue(FLAG2_67C_UNK) == 0)
		{
			_subaddiedialog_entrypoint_7(arg0, (s32)arg0->position, &D_808004B0_chbottlesparty);
			return;
		}
		if ((character_includedInTransformMask(character_getActiveIndex(), 0x601) != 0) && (func_8010CAC0(arg0->position, 0x1F4U) != 0) && (timer_reachedZero_dupe(&arg0->actorDataf[4]) != 0))
		{
			_subaddiedialog_entrypoint_11(arg0->marker, 0x154FU, 4U, NULL, 0xFU);
			func_80101FDC(arg0, 2U);
		}
	}
}

void func_8080022C_chbottlesparty(Actor* arg0)
{
}
void func_80800234_chbottlesparty(Actor* arg0)
{
	if ((flag_getValue(FLAG_03B_PROGRESS_FINISHED_TOWER_OF_TRAGEDY) == 0) || (flag_getValue(FLAG_043_PROGRESS_DEFEATED_HAG_1) != 0))
	{
		actor_mark_delete(arg0);
		return;
	}
	arg0->actorDataf[5] = rand_fBounded(0.4f, 0.6f);
	arg0->unk58 = rand_fBounded(0.0f, arg0->actorDataf[5]);
	arg0->unk6C_0 = (arg0->unk74_7) - 0x32;
	if (arg0->unk6C_0 >= 5)
	{
		arg0->unk6C_0 = 0;
	}
	arg0->actorData[4] = light_createNew();
	func_800C8E54(arg0->actorData[4], arg0->scale * 300.0f, arg0->scale * 600.0f);
	light_setPosition(arg0->actorData[4], arg0->position);
}

void func_80800330_chbottlesparty(Actor* arg0)
{
	u32 sp3C[3];
	f32 sp30[3];
	s32 pad;
	f32 sp28;

	if (arg0->actorData[4] != 0)
	{
		sp28 = func_800F3780(ml_quotient_fractional_f(arg0->unk58, arg0->actorDataf[5]), &D_80800508_chbottlesparty, 3);
		func_80103DFC(arg0, &sp30);
		func_800F3214(&sp3C, &D_808004FC_chbottlesparty, D_808004CC_chbottlesparty[arg0->unk6C_0], sp28);
		light_setColors(arg0->actorData[4], &sp3C);
		arg0->unk58 += time_getDelta();
	}
}

s32 func_808003E4_chbottlesparty(Actor* arg0, s32 arg1, s32 arg2) {
	return 0;
}
