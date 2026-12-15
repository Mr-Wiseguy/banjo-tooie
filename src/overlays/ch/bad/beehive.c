#include "ch/bad/beehive.h"

extern u8 D_8012762C;

typedef struct BADBEEHIVESTRUCT1 {
	s32 unk0;
	u16 unk4;
	u16 unk6;
	s32 unk8;
	s32 unkC;
	f32 unk10[3];
}BADBEEHIVESTRUCT1;

extern s32 D_80800ABC_chbadbeehive;
extern s32 D_80800AEC_chbadbeehive;
extern s32 D_80800AFC_chbadbeehive;
extern s32 D_80800B0C_chbadbeehive;
extern ActorData D_80800B1C_chbadbeehive;
extern f32 D_80800B64_chbadbeehive;
extern f32 D_80800B74_chbadbeehive;
extern Vec2f D_80800B90_chbadbeehive;
extern Vec3s32 D_80800BD8_chbadbeehive;
extern s32 D_80800BE4_chbadbeehive;

void func_808008F8_chbadbeehive(Actor*, s32);
s32 func_80800990_chbadbeehive(Actor*);

ActorData* chbadbeehive_entrypoint_0()
{
    return &D_80800B1C_chbadbeehive;
}
f32 func_8080000C_chbadbeehive(void)
{
	switch (D_8012762C)
	{
		case 19:
			return 420.0f;
		case 16:
			return 440.0f;
		case 15:
			return 460.0f;
		case 18:
			return 480.0f;
		case 20:
			return 500.0f;
		case 21:
			return 550.0f;
		case 22:
			return 600.0f;
		case 23:
			return 650.0f;
		case 24:
			return 700.0f;
		case 25:
			return 630.0f;
		case 26:
			return 700.0f;
		default:
			return 0.0f;
	}
}
void func_808000EC_chbadbeehive(Actor* arg0)
{
	BADBEEHIVESTRUCT1* sp24;

	sp24 = actor_getAdditionalMem(arg0, 0U);
	_subaddierouteDll_entrypoint_3(arg0, sp24, arg0->position);
	arg0->actorDataf[3] = 0;
	arg0->actorDataf[5] = 0;
	ml_vec3f_copy(sp24->unk10, arg0->position);
	arg0->actorDataf[6] = func_8080000C_chbadbeehive();
}
void func_80800158_chbadbeehive(Actor* arg0)
{
	s32 sp2C;

	sp2C = 0;
	switch (func_801022E4(arg0))
	{
	case 0x1C7:
		if ((func_80101E14(arg0, 0.48f) != 0) || (func_80101E14(arg0, 0.98f) != 0))
		{
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800AEC_chbadbeehive);
		}
		if (func_80101E4C(arg0, &D_80800B74_chbadbeehive) != 0)
		{
			sp2C = 1;
		}
		break;
	case 0x54:
		if (func_80101E4C(arg0, &D_80800B64_chbadbeehive) != 0)
		{
			sp2C = 1;
		}
		break;
	}
	if (sp2C != 0)
	{
		func_800C3CE8(arg0->unk5F);
		func_800C301C(arg0->unk5F, 0x447);
		func_800C3058(arg0->unk5F, 0x2EE0);
		func_800C31DC(arg0->unk5F, func_80101F24(arg0) + 0.5f);
		func_800C35E8(arg0->unk5F, arg0->position);
		func_800C3584(arg0->unk5F, 300.0f, 1500.0f);
		func_800C330C(arg0->unk5F, 3);
		func_800C3BDC(arg0->unk5F);
	}
}
void chbadbeehive_update(Actor* arg0)
{
	BADBEEHIVESTRUCT1* sp3C;
	f32 sp38;
	f32 sp34;

	sp3C = actor_getAdditionalMem(arg0, 0U);
	sp38 = func_800F3780(func_80101F24(arg0), &D_80800B90_chbadbeehive, 9);
	if (!arg0->unk7A_2)
	{
		timer_reachedZero(&arg0->unk58);
		switch (arg0->unk70_10)
		{
		case 1:
			if (arg0->unk64_29)
			{
				if (_subaddiejoy_entrypoint_9(arg0, NULL, 0) > 0.1f)
				{
					func_808008F8_chbadbeehive(arg0, 2);
				}
			}
			else if (func_80800990_chbadbeehive(arg0) != 0)
			{
				func_808008F8_chbadbeehive(arg0, 2);
			}
			break;
		case 2:
			func_801026CC(arg0, D_80800BD8_chbadbeehive, arg0->actorDataf[3]);

			func_8010D254(arg0->actorDataf);
			if (arg0->unk64_29)
			{
				sp34 = _subaddiejoy_entrypoint_9(arg0, &arg0->unk54, 3);
				arg0->actorDataf[3] = arg0->actorDataf[5];
				func_80102BF8(arg0, 0.2f, 8.0f, 500.0f);
				func_8010C3A8(arg0, 0x205015U, sp34 * sp38);
				if (_subaddiejoy_entrypoint_9(arg0, NULL, 0) == 0.0f)
				{
					func_808008F8_chbadbeehive(arg0, 1);
				}
			}
			else
			{
				if (_subaddierouteDll_entrypoint_4(arg0) != 0)
				{
					arg0->unk54 = func_80102D78(arg0, arg0->actorDataf);
					_subaddierouteDll_entrypoint_7(arg0, sp3C, arg0->rotation[1], arg0->unk54, 200.0f, 0x5800);
					sp3C->unkC = (s32)sp3C->unk6;
				}
				_subaddierouteDll_entrypoint_5(arg0, sp3C, sp3C->unkC, 0.15f, 8.0f, 200.0f);
				arg0->actorDataf[3] = func_800F15F8(arg0->actorDataf[3], arg0->actorDataf[5], time_getDelta() * 400.0f);
				func_8010C3A8(arg0, 0x305115U, sp38);
				if ((_subaddierouteDll_entrypoint_4(arg0) != 0) && (rand_percentChance(0.2f) != 0) && ((func_8010C9B0(arg0->position, 0x3E8U) == 0) || (func_8010C500(arg0) == 0)))
				{
					func_808008F8_chbadbeehive(arg0, 3);
				}
			}
			break;
		case 3:
			func_801026CC(arg0, D_80800BD8_chbadbeehive, arg0->actorDataf[3]);
			if (func_80800990_chbadbeehive(arg0) != 0)
			{
				func_808008F8_chbadbeehive(arg0, 2);
			}
			if (_subaddierouteDll_entrypoint_4(arg0) != 0)
			{
				arg0->unk54 = func_80102D78(arg0, arg0->actorDataf);
				_subaddierouteDll_entrypoint_7(arg0, sp3C, arg0->rotation[1], arg0->unk54, 200.0f, 0x5800);
				sp3C->unkC = sp3C->unk6;
			}
			_subaddierouteDll_entrypoint_5(arg0, sp3C, sp3C->unkC, 0.15f, 8.0f, 200.0f);
			arg0->actorDataf[3] = func_800F15F8(arg0->actorDataf[3], arg0->actorDataf[5], time_getDelta() * 400.0f);
			func_8010C3A8(arg0, 0x305115U, sp38);
			if ((_subaddierouteDll_entrypoint_4(arg0) != 0) && (rand_percentChance(0.2f) != 0) && (position_isWithinRangeOf(arg0->position, 100.0f, sp3C->unk10) != 0))
			{
				func_808008F8_chbadbeehive(arg0, 1);
			}
			break;
		}
		if ((s32)arg0->unk70_10 < 4)
		{
			func_8010C908(arg0, arg0->position);
		}
		func_80800158_chbadbeehive(arg0);
	}
}

s32 chbadbeehive_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
	f32 sp34[3];
	Actor* sp30;
	switch (arg1)
	{
		case EVENT_95_ACTOR_SPAWNED:
			arg0->unk5F = func_800C2E04();
			_subaddierouteDll_entrypoint_1(arg0);
			break;
		case 0x40:
			ml_vec3s_to_vec3f(sp34, &((ActorMarker*)arg2)->unk0->unk4);
			sp34[1] = arg0->position[1];
			_chexploder_entrypoint_3(arg0, &sp34, 0x20U);
			break;
		case 0x90:
			sp30 = actorList_getFromMarker(func_80101080());
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800AFC_chbadbeehive);
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800B0C_chbadbeehive);
			func_800BBCB8(arg0->position, NULL, arg0->scale, 1, &D_80800BE4_chbadbeehive);
			if (func_80107070(arg0, 3) == 0)
			{
				actor_mark_delete(arg0);
			}
			_chexploder_entrypoint_15(sp30, 2U, 1.0f);
			_chexploder_entrypoint_9(sp30, 3, 2);
			break;

		case 0x1:
			func_808008F8_chbadbeehive(arg0, 2);
			break;
		case 0x2:
			if (_subaddieDll_entrypoint_3(arg0) == 0)
			{
				if (func_80107070(arg0, 1) == 0)
				{
					_subaddiefade_entrypoint_3(arg0);
				}
			}
			else
			{
				func_808008F8_chbadbeehive(arg0, 3);
			}
			break;

		case EVENT_1F_ACTOR_ONSCREEN:
			func_801015D0(arg0);
			func_800DF744(3, 2);
			break;
		case 0x38:
			func_80101074(&D_80800ABC_chbadbeehive);
			return 4;
		default:
			return 0;
	}
	return 1;

}
void func_808008F0_chbadbeehive(s32 arg0) 
{
}
void func_808008F8_chbadbeehive(Actor* arg0, s32 arg1) 
{
	BADBEEHIVESTRUCT1* sp24;

	sp24 = actor_getAdditionalMem(arg0, 0U);
	func_80102424(arg0, arg1);
	switch (arg1)
	{
		case 2:
			arg0->actorDataf[5] = arg0->actorDataf[6];
			return;
		case 3:
			ml_vec3f_copy(arg0->actorDataf, sp24->unk10);
			arg0->actorDataf[5] = (arg0->actorDataf[5] * 0.5f);
		case 1:
			return;
	}
}
s32 func_80800990_chbadbeehive(Actor* arg0)
{
	if (arg0->unk58 > 0.0f)
	{
		return 0;
	}
	if ((_subaddierouteDll_entrypoint_4(arg0) != 0) && (func_8010C9B0(arg0->position, 0x3E8U) != 0) && (_suchase_entrypoint_1(arg0) != 0) && (func_8010C500(arg0) != 0))
	{
		return 1;
	}
	return 0;
}