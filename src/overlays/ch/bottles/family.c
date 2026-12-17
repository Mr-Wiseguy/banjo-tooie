#include "ch/bottles/family.h"

void func_80800520_chbottlesfamily(Actor*);
s32 func_808009F0_chbottlesfamily(Actor*, s32*);
void func_80800BC0_chbottlesfamily(Actor*);
s32 func_808004B4_chbottlesfamily(Actor*);
void func_808005D0_chbottlesfamily(Actor*);
s32 func_80800720_chbottlesfamily(Actor*, s32, s32);
void func_8080088C_chbottlesfamily(Actor*, s32, s32);
void func_8080099C_chbottlesfamily(Actor*, s32, s32);
s32 func_80800A44_chbottlesfamily(Actor*);
void func_80800A84_chbottlesfamily(Actor*);
s32 func_80800B64_chbottlesfamily(Actor*, s32, u32);
void func_80800C08_chbottlesfamily(Actor*, s32, s32);
void func_80800CA4_chbottlesfamily(Actor*, s32, s32);

typedef struct BottlesFamilyStruct1 {
	s32 unk0;
	u16 unk4;
	u16 unk6;
	s32 unk8;
	f32 unkC;
} BottlesFamilyStruct1;

extern u32 D_80800EB8_chbottlesfamily;
extern u32 D_80800ECC_chbottlesfamily;
extern s32 D_80800EDC_chbottlesfamily;
extern s32 D_80800EF8_chbottlesfamily;
extern s32 D_80800F04_chbottlesfamily;
extern s16 D_80800F08_chbottlesfamily;
extern u32 D_80800F20_chbottlesfamily;
extern s32 D_80800F2C_chbottlesfamily;
extern s16 D_80800F48_chbottlesfamily;
extern u32 D_80800F58_chbottlesfamily;
extern f32 D_80800F68_chbottlesfamily;
extern u32 D_80800F78_chbottlesfamily;
extern f32 D_80800F88_chbottlesfamily;
extern f32 D_80800F98_chbottlesfamily;
extern f32 D_80800FA8_chbottlesfamily;

extern ActorData D_80800DE0_chbottlesfamily;
ActorData* chbottlesfamily_entrypoint_0()
{
    return &D_80800DE0_chbottlesfamily;
}
extern ActorData D_80800E28_chbottlesfamily;
ActorData* chbottlesfamily_entrypoint_1()
{
    return &D_80800E28_chbottlesfamily;
}
extern ActorData D_80800E70_chbottlesfamily;
ActorData* chbottlesfamily_entrypoint_2()
{
    return &D_80800E70_chbottlesfamily;
}

void func_80800024_chbottlesfamily(Actor* arg0)
{
	func_80102FDC(arg0, arg0->scale / 3.0f);
	arg0->unk64_20 = 1;
	if (_glcutDll_entrypoint_20(arg0) != 0)
	{
		func_80102424(arg0, 5);
	}
}


void func_80800080_chbottlesfamily(Actor* arg0)
{
	_sudeflect_entrypoint_0(arg0->position, 50.0f * arg0->scale, 50.0f * arg0->scale, 0xA);
	_subaddieaudioquick_entrypoint_4(arg0, arg0->position, &D_80800EB8_chbottlesfamily, &D_80800ECC_chbottlesfamily);
	_suexpression_entrypoint_10(_suexpression_entrypoint_20(arg0), arg0->marker, 0U);
	if ((arg0->unk70_10) == 1)
	{
		func_808009F0_chbottlesfamily(arg0, &D_80800EDC_chbottlesfamily);
	}
}

void func_80800124_chbottlesfamily(Actor* arg0)
{
	BottlesFamilyStruct1* temp_v0;

	temp_v0 = actor_getAdditionalMem(arg0, 0U);
	_subaddierouteDll_entrypoint_3(arg0, temp_v0, arg0->position);
	temp_v0->unkC = rand_fBounded(2.5f, 5.0f);
	arg0->unk58 = rand_fBounded(5.0f, 10.0f);
	if (_glcutDll_entrypoint_20() != 0)
	{
		func_80102424(arg0, 5);
	}
}

void func_808001B0_chbottlesfamily(Actor* arg0)
{
	BottlesFamilyStruct1* sp3C;

	sp3C = actor_getAdditionalMem(arg0, 0U);
	_sudeflect_entrypoint_0(arg0->position, arg0->scale * 50.0f, arg0->scale * 50.0f, 0xA);
	_suexpression_entrypoint_10(_suexpression_entrypoint_20(arg0), arg0->marker, 0U);
	switch (arg0->unk70_10)
	{
	case 1:
		func_808005D0_chbottlesfamily(arg0);
		if ((func_808004B4_chbottlesfamily(arg0) == 0) && (timer_reachedZero_dupe(&arg0->unk58) != 0))
		{
			func_80800520_chbottlesfamily(arg0);
			return;
		}
	default:
		return;
	case 2:
		arg0->unk54 = func_8010CD28(arg0);
		func_80102BF8(arg0, 0.1f, 4.0f, 120.0f);
		return;
	case 3:
		if (timer_reachedZero(&sp3C->unkC) != 0)
		{
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800EF8_chbottlesfamily);
			sp3C->unkC = rand_fBounded(2.5f, 5.0f);
		}
		func_80105230(arg0, 0);
		_subaddierouteDll_entrypoint_7(arg0, sp3C, arg0->rotation[1], arg0->unk54, 200.0f, 0x401);
		_subaddierouteDll_entrypoint_6(arg0, sp3C, sp3C->unk6, 7U, 0.7f, 8, 0xC);
		_subaddierouteDll_entrypoint_5(arg0, sp3C, sp3C->unk6, 0.1f, 4.0f, 120.0f);
		arg0->actorDataf[3] = func_800F15F8(arg0->actorDataf[3], 200.0f, time_getDelta() * 300.0f);
		func_8010B990(arg0, 0x1305);
		if ((func_808004B4_chbottlesfamily(arg0) == 0) && (timer_reachedZero_dupe(&arg0->unk58) != 0))
		{
			func_80102424(arg0, 1);
			arg0->unk58 = rand_fBounded(5.0f, 10.0f);
			return;
		}
		break;
	case 4:
		func_80105230(arg0, 0);
		func_80102BF8(arg0, 0.1f, 4.0f, 120.0f);
		if ((func_808004B4_chbottlesfamily(arg0) == 0) && (func_80102CF4(arg0, 10.0f) != 0))
		{
			func_80102424(arg0, 3);
			return;
		}
		break;
	case 5:
		func_808005D0_chbottlesfamily(arg0);
		break;
	}
}

s32 func_8080046C_chbottlesfamily(Actor* arg0, s32 arg1, s32 arg2)
{
	switch (arg1)
	{
		case EVENT_95_ACTOR_SPAWNED:
			func_80800720_chbottlesfamily(arg0, arg1, arg2);
			_subaddierouteDll_entrypoint_1(arg0);
			break;
		default:
			return func_80800720_chbottlesfamily(arg0, arg1, arg2);
	}
	return 1;
}

s32 func_808004B4_chbottlesfamily(Actor* arg0)
{
	if (flag_getValue(FLAG_03B_PROGRESS_FINISHED_TOWER_OF_TRAGEDY) != 0)
	{
		return 0;
	}
	if (flag_getValue(FLAG_1A5_UNK) != 0)
	{
		D_80800F08_chbottlesfamily = 0x1539;
	}
	else
	{
		D_80800F08_chbottlesfamily = 0x1501;
	}
	return func_808009F0_chbottlesfamily(arg0, &D_80800F04_chbottlesfamily);
}

void func_80800520_chbottlesfamily(Actor* arg0)
{
	void* temp_v0;

	temp_v0 = actor_getAdditionalMem(arg0, 0U);
	arg0->unk54 = arg0->rotation[1];

	if (_subaddierouteDll_entrypoint_7(arg0, temp_v0, arg0->rotation[1], arg0->rotation[1] + 180.0f, 200.0f, 0x401) == 0)
	{
		func_80102424(arg0, 3);
	}
	else
	{
		func_80102424(arg0, 4);
	}
	arg0->unk58 = rand_fBounded(5.0f, 10.0f);
	arg0->actorDataf[3] = 0;
}

void func_808005D0_chbottlesfamily(Actor* arg0) {
	_subaddieaudioquick_entrypoint_3(arg0, arg0->position, &D_80800F20_chbottlesfamily, 0.08f);
}

void func_80800600_chbottlesfamily(Actor* arg0) {
	if (_glcutDll_entrypoint_20() != 0) {
		func_80102424(arg0, 5);
	}
}

void func_80800630_chbottlesfamily(Actor* arg0)
{
	f32* temp_s1;
	u8 var_a0;

	temp_s1 = arg0->position;
	_sudeflect_entrypoint_0(temp_s1, arg0->scale * 50.0f, arg0->scale * 50.0f, 0xA);
	_suexpression_entrypoint_10(_suexpression_entrypoint_20(arg0), arg0->marker, 0U);
	if ((arg0->unk70_10) == 1)
	{
		func_808009F0_chbottlesfamily(arg0, &D_80800F2C_chbottlesfamily);
	}
	if (func_80101E4C(arg0, &D_80800F68_chbottlesfamily) != 0)
	{
		var_a0 = arg0->unk5F;
		if (var_a0 == 0)
		{
			arg0->unk5F = _subaddieaudioquick_entrypoint_1(arg0, temp_s1);
			var_a0 = arg0->unk5F & 0xFF;
		}
		func_800C4350(var_a0, temp_s1, &D_80800F48_chbottlesfamily);
	}
	_subaddieaudioquick_entrypoint_4(arg0, temp_s1, &D_80800F58_chbottlesfamily, &D_80800F78_chbottlesfamily);
}

s32 func_80800720_chbottlesfamily(Actor* arg0, s32 arg1, s32 arg2)
{
	s32 sp1C;
	s16* split = (s16*)&arg2;
	switch (arg1)
	{
		case EVENT_2E_ACTOR_DIALOG_ENDED:
			func_8080088C_chbottlesfamily(arg0, split[0], split[1]);
			break;
		case 0x2F:
			func_8080099C_chbottlesfamily(arg0, split[0], split[1]);
			break;
		case 0x52:
			func_80800A84_chbottlesfamily(arg0);
			break;
		case 0x57:
			return func_80800B64_chbottlesfamily(arg0, arg2 & 0xFFFF, (u32)(arg2 & 0xFFFF0000) >> 0x10);
		case EVENT_95_ACTOR_SPAWNED:
			sp1C = _suexpression_entrypoint_7(arg0, 1U, func_80800A44_chbottlesfamily(arg0));
			_suexpression_entrypoint_12(sp1C, 60.0f, 20.0f);
			_suexpression_entrypoint_17(sp1C, 0x3E8);
			break;
		case EVENT_1F_ACTOR_ONSCREEN:
			func_800DF744(3, arg0->unk64_20);
			func_801015D0(arg0);
			break;
		default:
			return 0;
	}
	return 1;
}

void func_8080086C_chbottlesfamily(Actor* arg0) 
{
    _suexpression_entrypoint_8(arg0, 1);
}
void func_8080088C_chbottlesfamily(Actor* arg0, s32 arg1, s32 arg2)
{
	switch (arg1)
	{
	case 0x1503:
		func_80800BC0_chbottlesfamily(arg0);
		func_8009032C(ABILITY_2B_AMAZE_O_GAZE_GOGGLES); //Give Amaze O Gaze
		func_800FC6B0(0xEU);
		break;

	case 0x1501:
		func_80800BC0_chbottlesfamily(arg0);
		_glcutDll_entrypoint_6(MAP_142_JV_JINJO_VILLAGE, 0x66U);
		break;

	default:
		if (arg0->unk6C_0)
		{
			func_80800BC0_chbottlesfamily(arg0);
		}
		break;
	}
	if ((u32)(arg0->unk6C_9) == 0x43C)
	{
		if (rand_percentChance(0.5f) != 0)
		{
			func_80800520_chbottlesfamily(arg0);
			return;
		}
		func_80101FDC(arg0, 1U);
		arg0->unk58 = rand_fBounded(5.0f, 10.0f) * 0.5f;
		return;
	}
	func_80101FDC(arg0, 1U);
}

void func_8080099C_chbottlesfamily(Actor* arg0, s32 arg1, s32 arg2)
{
	if (((arg1 == 0x1501) || (arg1 == 0x1539)) && (arg2 == 1) && (func_800C07F4() == 0))
	{
		func_80800CA4_chbottlesfamily(arg0, 4, 0x2020);
	}
}

s32 func_808009F0_chbottlesfamily(Actor* arg0, s32* arg1)
{
	s32 sp1C;

	sp1C = _subaddiedialog_entrypoint_7(arg0, (s32)arg0->position, arg1);
	if ((sp1C != 0) && (sp1C != 0x1208))
	{
		func_80800C08_chbottlesfamily(arg0, 3, 0);
	}
	return sp1C != 0;
}

s32 func_80800A44_chbottlesfamily(Actor* arg0)
{

	switch (arg0->unk6C_9)
	{
		case 0x43C:
			return 0xB0;
		case 0x43D:
			return 0xB1;
		default:
			return 0xAF;
	}
}

void func_80800A84_chbottlesfamily(Actor* arg0)
{
	f32 sp2C[3];

	switch (arg0->unk6C_9)
	{
		case 0x43D:
			_gcdialogcamera_entrypoint_3(&D_80800F88_chbottlesfamily, arg0->scale);
			_gcdialogcamera_entrypoint_5(arg0->rotation);
			break;
		case 0x43C:
			ml_vec3f_assign_value(&sp2C, 0.0f, func_8010CD28(arg0), 0.0f);
			_gcdialogcamera_entrypoint_3(&D_80800F98_chbottlesfamily, arg0->scale);
			_gcdialogcamera_entrypoint_5(&sp2C);
			break;
		case 0x43B:
			_gcdialogcamera_entrypoint_3(&D_80800FA8_chbottlesfamily, arg0->scale * 3.0f);
			_gcdialogcamera_entrypoint_5(arg0->rotation);
			break;
		default:
			break;
	}
	_gcdialogcamera_entrypoint_4(arg0->position);
}

s32 func_80800B64_chbottlesfamily(Actor* arg0, s32 arg1, u32 arg2)
{
	if (_gcdialogcamera_entrypoint_0(arg1, (s32)arg2) != 0)
	{
		if ((arg0->unk6C_0) != 2)
		{
			func_80800C08_chbottlesfamily(arg0, 2, 1);
		}
		return 2;
	}
	return 1;
}

void func_80800BC0_chbottlesfamily(Actor* arg0)
{
	if (arg0->unk6C_0) {
		_capod_entrypoint_3(0U);
		arg0->unk6C_0 = 0;
	}
}

void func_80800C08_chbottlesfamily(Actor* arg0, s32 arg1, s32 arg2)
{

	switch (arg0->unk6C_0)
	{
		case 0:
			_capod_entrypoint_2(arg0->marker, 0x18U, 0);
		case 1:
			_capod_entrypoint_8(1);
			arg0->unk6C_0 = 2;
			func_80800A84_chbottlesfamily(arg0);
			_gcdialogcamera_entrypoint_8();
		case 2:
			_capod_entrypoint_7(arg1, arg2);
			return;
	}
}

void func_80800CA4_chbottlesfamily(Actor* arg0, s32 arg1, s32 arg2)
{

	switch (arg0->unk6C_0)
	{
		case 0:
			_capod_entrypoint_2(arg0->marker, 0x18U, arg2);
		case 2:
			arg0->unk6C_0 = 1;
		case 1:
			_capod_entrypoint_6(arg0->marker, arg1, arg2);
			return;
	}
}