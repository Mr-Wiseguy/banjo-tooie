#include "ch/boggy/girl.h"

typedef struct boggyGirlStruct1
{
	s16 unk0[3];
	s16 unk6;
	s32 unk8;
	s16 unkC;
	u16 unkE;
	s32 unk10;
	s16 unk14;
	union {
		struct {
			s16 unk16;
		};
		struct {
			u8 unk16_7 : 1;
			u8 unk16_6 : 1;
			u8 unk16_5 : 1;
			u8 unk16_0 : 5;
			u8 unk17;
		};
	};
	s16 unk18[3];
	s16 unk1E;
	f32 unk20;
}boggyGirlStruct1;

void func_80800708_chboggygirl(Actor*, s32, s32);
void func_8080093C_chboggygirl(Actor*);
void func_80800A4C_chboggygirl(Actor*);
void func_80800ABC_chboggygirl(Actor*);
s32 func_80800B5C_chboggygirl(PropId);

extern s32 D_80800C50_chboggygirl;
extern ActorData D_80800CF0_chboggygirl;
extern f32 D_80800D48_chboggygirl;
extern s32 D_80800D58_chboggygirl;

ActorData* chboggygirl_entrypoint_0()
{
    return &D_80800CF0_chboggygirl;
}
void func_8080000C_chboggygirl(Actor* arg0)
{
	boggyGirlStruct1* sp24;

	sp24 = actor_getAdditionalMem(arg0, 0U);
	if (_chboggykids_shouldAppear(arg0) == 0)
	{
		actor_mark_delete(arg0);
		return;
	}
	(arg0->actorDataf)[3] = 240.0f;
	_subaddieDll_entrypoint_1(arg0);
	_subaddierouteDll_entrypoint_3(arg0, &sp24->unk8, arg0->position);
	_subaddieitem_entrypoint_0(&sp24->unk18, 0x3CBU, 0x190, 1);
	sp24->unk14 = 0;
	func_8080093C_chboggygirl(arg0);
}

//Needs to define ActorData for chboggygirl_update to decomp correctly
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boggy/girl/chboggygirl_update.s")

s32 chboggygirl_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
	s32 temp_t3;
	s16* split = (s16*)&arg2;
	switch (arg1)
	{
		case EVENT_2E_ACTOR_DIALOG_ENDED:
			func_80800708_chboggygirl(arg0, split[0], split[1]);
			break;
		case EVENT_95_ACTOR_SPAWNED:
			_subaddierouteDll_entrypoint_1(arg0);
			arg0->unk74_30 = flag_getValue(FLAG_0B9_FTT_WW_SOGGY);
			break;
		case 41:
			func_80800ABC_chboggygirl(arg0);
			break;
		case 0x52:
			_gcdialogcamera_entrypoint_3(&D_80800D48_chboggygirl, arg0->scale);
			break;
		case 0xB8:
			switch (arg2 & 0xFFFF)
			{
			case 1:
				if (flag_getValue(FLAG_0B9_FTT_WW_SOGGY))
				{
					return func_80800B5C_chboggygirl(0x3CB) ? 0x108E : 0x108C;
				}
				return 0x108C;
			case 2:
				return func_80800B5C_chboggygirl(0x3CB) ? 0x108E : 0x108C;
			}
			break;
		case 45:
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800D58_chboggygirl);
			func_800C9C70(1.0f, 0x525U, 1.05f, 0x55F0U, arg0->position, 200.0f, 3000.0f);
			break;
		case 48:
			return 3 - func_800DA980(FLAG_08C_PROGRESS_WW_MOGGY_RETURNED, 3);
		case 42:
			func_80800B28_chboggygirl(arg0);
			break;
		default:
			return 0;
	}

	return 1;
}

void func_80800708_chboggygirl(Actor* arg0, s32 arg1, s32 arg2)
{
	boggyGirlStruct1* sp2C;

	sp2C = actor_getAdditionalMem(arg0, 0U);
	switch (arg1)
	{
		case 0x1090:
			func_80102424(arg0, 5);
			_subaddieDll_entrypoint_4(arg0, 1U);
			flag_setValueTrue(FLAG_08D_PROGRESS_WW_SOGGY_RETURNED);
			func_80800A4C_chboggygirl(arg0);
			event_sendToActorsOfType(0x13F, 0x23, 0);
			return;
		case 0x108F:
			func_80102924(arg0, arg0->rotation[1] + 180.0f);
			func_80102424(arg0, 3);
			sp2C->unk14 = 0;
			return;
		case 0x108E:
			_subaddiedialog_entrypoint_11(arg0->marker, 0x108BU, 0x4EU, arg0->position, 0x3CU);
			return;
		case 0x108B:
			if (arg2 > 0)
			{
				func_80102424(arg0, 0xF);
				_subaddieitem_entrypoint_2(&sp2C->unk18);
				return;
			}
			_subaddiedialog_entrypoint_11(arg0->marker, 0x108FU, 0xEU, arg0->position, 0x3CU);
			return;
		case 0x1098:
		case 0x1099:
			sp2C->unk16_6 = 0;
			return;
		default:
			switch (_subaddiedialog_entrypoint_9(arg0, arg1, &D_80800C50_chboggygirl, 3))
			{
				case 1:
					flag_setValueTrue(FLAG_0B9_FTT_WW_SOGGY);
					if (func_80800B5C_chboggygirl(0x3CB) != 0) {
						_subaddiedialog_entrypoint_11(arg0->marker, 0x108EU, 0xEU, arg0->position, 0x3CU);
						return;
					}
					func_800C01A8(0x64, 0);
					func_800C0850();
				case 2:
					func_80102924(arg0, arg0->rotation[1] + 180.0f);
					func_80102424(arg0, 3);
					sp2C->unk14 = 0;
					return;
				default:
					func_80102424(arg0, 1);
					return;
			}
			break;
	}
}

void func_8080091C_chboggygirl(Actor* arg0)
{
    func_80800B28_chboggygirl(arg0);
}

void func_8080093C_chboggygirl(Actor* arg0)
{
	boggyGirlStruct1* sp24;
	f32 sp18[3];

	sp24 = actor_getAdditionalMem(arg0, 0U);
	sp24->unk6 = _glsplinefind_entrypoint_0(0x3A1U, sp18);
	ml_vec3f_to_vec3s(sp24, sp18);
}


void func_8080097C_chboggygirl(Actor* arg0)
{
	boggyGirlStruct1* sp24;

	sp24 = actor_getAdditionalMem(arg0, 0U);
	if ((arg0->unk70_10) == 0x10)
	{
		if (!(sp24->unk16_6))
		{
			actor_mark_delete(arg0);
		}
	}
	else
	{
		func_80105834(arg0);
		_sudeflect_entrypoint_0(arg0->position, 100.0f, 50.0f, 0xA);
		func_80105230(arg0, 0);
		if (func_80105A5C(arg0) != 0)
		{
			if (sp24->unk16_6)
			{
				func_80102424(arg0, 0x10);
				arg0->unk64_16 = 0;
				return;
			}
			actor_mark_delete(arg0);
		}
	}
}

void func_80800A4C_chboggygirl(Actor* arg0) 
{
	boggyGirlStruct1* temp_v0;

	_subaddiedialog_entrypoint_11(arg0->marker, func_800DA980(FLAG_08C_PROGRESS_WW_MOGGY_RETURNED, 3) == 3 ? 0x1099 : 0x1098, 0xFU, arg0->position, 0x3CU);
	temp_v0 = actor_getAdditionalMem(arg0, 0U);
	temp_v0->unk16_6 = 1;
}

void func_80800ABC_chboggygirl(Actor* arg0) {
	if (actor_getAdditionalMem(arg0, 1U) == NULL) {
		_suexpression_entrypoint_7(arg0, 1U, 0x3C);
		_suexpression_entrypoint_12(actor_getAdditionalMem(arg0, 1U), 60.0f, 20.0f);
		_suexpression_entrypoint_17(actor_getAdditionalMem(arg0, 1U), 0x3E8);
	}
}

void func_80800B28_chboggygirl(Actor* arg0) 
{
    if (actor_getAdditionalMem(arg0,1) != 0)
    {
        _suexpression_entrypoint_8(arg0, 1);
    }
}

s32 func_80800B5C_chboggygirl(PropId arg0)
{
	u32 sp1C;
	u32 temp_v0;

	temp_v0 = character_getActiveIndex();
	sp1C = temp_v0;
	if (character_includedInTransformMask(temp_v0, ALLOW_BK | ALLOW_BANJO) == 0) {
		return 0;
	}
	return character_getInventByProp(sp1C, arg0) > 0;
}