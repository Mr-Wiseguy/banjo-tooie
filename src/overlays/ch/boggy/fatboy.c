#include "ch/boggy/fatboy.h"

typedef struct boggyBoyStruct1
{
	s16 unk0[3];
	s16 unk6;
	u32 unk8_31 : 1;
	u32 unk8_0 : 31;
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
}boggyFatBoyStruct1;


void func_80800808_chboggyfatboy(Actor*, s32, s32);
void func_808009E0_chboggyfatboy(Actor*);
void func_80800AF0_chboggyfatboy(Actor*, s32);
void func_80800C5C_chboggyfatboy(Actor*, s32);
void func_80800F40_chboggyfatboy(Actor*);
s32 func_80800FE0_chboggyfatboy(PropId);


extern s32 D_80801120_chboggyfatboy;
extern s32 D_80801128_chboggyfatboy;
extern f32 D_80801234_chboggyfatboy;
extern s32 D_80801244_chboggyfatboy;
extern u32 D_80801250_chboggyfatboy;
extern u32 D_8080125C_chboggyfatboy;
extern s32 D_80801264_chboggyfatboy;
extern u32 D_80801290_chboggyfatboy;
extern s16 D_808012A0_chboggyfatboy[];
extern f32 D_808012AC_chboggyfatboy;
extern s32 D_808012BC_chboggyfatboy;
extern s32 D_808012CC_chboggyfatboy;
extern s32 D_808012E8_chboggyfatboy;


s32* chboggyfatboy_entrypoint_0(void) {
	return &D_80801120_chboggyfatboy;
}

extern ActorData D_808011DC_chboggyfatboy;
ActorData* chboggyfatboy_entrypoint_1()
{
    return &D_808011DC_chboggyfatboy;
}

s32 func_80800018_chboggyfatboy(Actor* arg0)
{
	if (_chboggykids_shouldAppear(arg0) == 0)
	{
		actor_mark_delete(arg0);
		return 0;
	}
	(arg0->actorDataf)[3] = 270.0f;
	if (flag_getValue(FLAG_08E_PROGRESS_WW_GROGGY_RETURNED) != 0)
	{
		return 0;
	}
	return 1;
}

void func_80800078_chboggyfatboy(Actor* arg0) {
	_subaddieitem_entrypoint_0(&((boggyFatBoyStruct1*)actor_getAdditionalMem(arg0, 0U))->unkC, 0x3CAU, 0x190, 1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boggy/fatboy/chboggyfatboy_update.s")

void func_8080052C_chboggyfatboy(Actor* arg0) 
{
	func_80105834(arg0);
	func_80105230(arg0, 0);
	_sudeflect_entrypoint_0(arg0->position, 100.0f, 50.0f, 0xA);
	if (func_80105A5C(arg0) != 0) 
	{
		if (func_800DA980(FLAG_08C_PROGRESS_WW_MOGGY_RETURNED, 3) != 3) 
		{
			event_sendToActorsOfType(0x13F, 0x4F, 0);
		}
		actor_mark_delete(arg0);
	}
}

s32 chboggyfatboy_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
	f32* pos;
	s16* split = (s16*)&arg2;
	switch (arg1)
	{
	case 0x3E:
		func_80800AF0_chboggyfatboy(arg0, arg2);
		break;
	case 0x44:
		func_80800C5C_chboggyfatboy(arg0, arg2);
		break;
	case 0x52:
		_gcdialogcamera_entrypoint_3(&D_80801234_chboggyfatboy, arg0->scale);
		break;
	case 0x29:
		func_80800F40_chboggyfatboy(arg0);
		break;
	case 0x95:
		func_808009E0_chboggyfatboy(arg0);
		arg0->unk74_30 = flag_getValue(FLAG_0BA_FTT_WW_GROGGY);
		break;
	case 0x2E:
		func_80800808_chboggyfatboy(arg0, split[0], split[1]);
		break;
	case 0xB8:
		switch (arg2 & 0xFFFF)
		{
		case 1:
			if (flag_getValue(FLAG_0BA_FTT_WW_GROGGY) != 0)
			{
				return func_80800FE0_chboggyfatboy(0x3CA) ? 0x1093 : 0x1092;
			}
			return character_includedInTransformMask(character_getActiveIndex(), ALLOW_BANJO) ? 0x110F : 0x1091;
		case 2:
			if (flag_getValue(FLAG_0BB_PROGRESS_WW_GROGGY_FED) != 0)
			{
				return 0x1096;
			}
			return func_80800FE0_chboggyfatboy(0x3CA) ? 0x1093 : 0x1092;
		}
		break;
	case 0x2D:
		pos = arg0->position;
		_subaddieaudioquick_entrypoint_2(arg0, pos, &D_80801244_chboggyfatboy);
		func_800C9C70(1.0f, 0x525U, 1.05f, 0x55F0U, pos, 200.0f, 3000.0f);
		break;
	case 0x30:
		return 3 - func_800DA980(FLAG_08C_PROGRESS_WW_MOGGY_RETURNED, 3);
	case 0x2A:
		func_80800FAC_chboggyfatboy(arg0);
		break;
	default:
		return 0;
	}

	return 1;
}

void func_80800808_chboggyfatboy(Actor* arg0, s32 arg1, s32 arg2)
{
	boggyFatBoyStruct1* sp2C;

	sp2C = actor_getAdditionalMem(arg0, 0U);
	switch (arg1)
	{
	case 0x1093:
		_subaddiedialog_entrypoint_11(arg0->marker, 0x108BU, 0x4EU, arg0->position, 0x3DU);
		return;
	case 0x1095:
	case 0x1111:
		func_80102424(arg0, 1);
		return;
	case 0x108B:
		if (arg2 > 0) {
			func_80102424(arg0, 0xF);
			_subaddieitem_entrypoint_2(&sp2C->unkC);
			return;
		}
		_subaddiedialog_entrypoint_11(arg0->marker, 0x1094U, 0xEU, arg0->position, 0x3DU);
		return;
	default:
		if (_subaddiedialog_entrypoint_9(arg0, arg1, (s32)&D_80801128_chboggyfatboy, 4) == 1)
		{
			flag_setValueTrue(FLAG_0BA_FTT_WW_GROGGY);
			if (func_80800FE0_chboggyfatboy(0x3CA) != 0) {
				_subaddiedialog_entrypoint_11(arg0->marker, 0x1093U, 0xEU, arg0->position, 0x3DU);
				return;
			}
			func_800C01A8(0x64, 0);
			func_800C0850();
			func_80102424(arg0, 1);
			return;
		}
		func_80102424(arg0, 1);
		return;
	}
}

void func_80800978_chboggyfatboy(Actor* arg0)
{
    func_80800FAC_chboggyfatboy(arg0);
}

void func_80800998_chboggyfatboy(Actor* arg0)
{
	boggyFatBoyStruct1* sp1C;
	Actor* temp_v0;

	sp1C = actor_getAdditionalMem(arg0, 0U);
	temp_v0 = actorList_getFromMarker(arg0->unk3C);
	sp1C->unk6 = temp_v0->actorData[5];
	ml_vec3f_to_vec3s(sp1C, temp_v0->actorData);
}

void func_808009E0_chboggyfatboy(Actor* arg0)
{
	Actor* temp_v0;

	if (func_80800018_chboggyfatboy(arg0) == 0)
	{
		actor_mark_delete(arg0);
		return;
	}
	if (_subaddietaxi_entrypoint_13(arg0, 1, &_chboggyfatboy_entrypoint_0, 7) != 0)
	{
		func_80800078_chboggyfatboy(arg0);
		func_80102FDC(arg0, 1.0f);
	}
	else
	{
		if (arg0->unk7A_5)
		{
			actor_mark_delete(arg0);
			return;
		}
		func_80800078_chboggyfatboy(arg0);
		func_80102FDC(arg0, 1.0f);
	}
	temp_v0 = _subaddiefind_entrypoint_2(0x13F, 0);
	if (temp_v0 != NULL)
	{
		arg0->unk3C = temp_v0->marker;
	}
	else
	{
		arg0->unk3C = NULL;
	}
	if ((func_80800FE0_chboggyfatboy(0x3CA) != 0) && (flag_getValue(FLAG_0BB_PROGRESS_WW_GROGGY_FED) == 0))
	{
		flag_setValueFalse(FLAG_0BA_FTT_WW_GROGGY);
	}
	func_801088A8(arg0, 0x10002000, 0, 0);
}

void func_80800AF0_chboggyfatboy(Actor* arg0, s32 arg1) {
	if ((flag_getValue(FLAG_0BB_PROGRESS_WW_GROGGY_FED) != 0) && (_subaddietaxi_entrypoint_2(arg0, 1) != 0)) {
		func_80102424(arg0, 9);
	}
}
void func_80800B38_chboggyfatboy(s32 arg0, s32* arg1, u32 arg2, ActorMarker* arg3)
{
	if (flag_getValue(FLAG_08E_PROGRESS_WW_GROGGY_RETURNED) == 0) 
	{
		_chbaddiesetup_entrypoint_6(_subaddietaxi_entrypoint_16, arg0, arg1[0], arg1[1], arg1[2], arg2, arg3);
	}
}

s32 func_80800BA0_chboggyfatboy(s32 arg0, f32* arg1, f32* arg2)
{
	Actor* sp2C;

	sp2C = _subaddiefind_entrypoint_2(0x13F, 0);
	if (sp2C != NULL)
	{
		if (func_800CBC3C(arg1) == sp2C->unk70_25 - 1)
		{
			ml_vec3f_copy(arg2, sp2C->position);
			ml_translateAngleDist(arg2, sp2C->rotation[1] - 45.0f, 180.0f);
			return 2;
		}
	}
	func_800C05B8(0x1097, 1, NULL, NULL, 0, 0, 0);
	return 1;
}

void func_80800C5C_chboggyfatboy(Actor* arg0, s32 arg1)
{
	f32 sp2C[3];
	Actor* sp28;

	func_80102FDC(arg0, 1.0f);
	switch (func_800CB3E0(arg1))
	{
		case 1:
			func_80102424(arg0, 1);
			actor_enableCollision(arg0);
			return;
		case 3:
			_subaddietaxi_entrypoint_10(arg0, arg1, 0xB);
			return;
		case 4:
			sp28 = _subaddiefind_entrypoint_2(0x13F, 0);
			ml_vec3f_copy(sp2C, sp28->position);
			ml_translateAngleDist(sp2C, sp28->rotation[1] - 45.0f, 180.0f);
			actor_disableCollision(arg0);
			_subaddietaxi_entrypoint_0(arg0, arg1, sp2C, 0xA);
			return;
		case 6:
			_subaddiefind_entrypoint_2(0x13F, 0);
			func_80102424(arg0, 0xC);
			actor_disableCollision(arg0);
			arg0->unk64_20 = 1;
			return;
	}
}
void func_80800D84_chboggyfatboy(Actor* arg0)
{
	boggyFatBoyStruct1* sp44;
	f32 sp38[3];
	f32 sp2C[3];

	sp44 = actor_getAdditionalMem(arg0, 0U);
	if (func_80101E14(arg0, 0.8f) != 0)
	{
		sp44->unk8_31 = 1;
	}
	if ((_subaddieaudioquick_entrypoint_4(arg0, arg0->position, &D_80801250_chboggyfatboy, &D_80801290_chboggyfatboy) != 0) || (_subaddieaudioquick_entrypoint_3(arg0, arg0->position, &D_8080125C_chboggyfatboy, 0.64f) != 0))
	{
		ml_vec3f_copy(sp38, arg0->position);
		sp38[1] += 120.0f;
		ml_vec3f_copy(sp2C, sp38);
		sp2C[1] -= 30.0f;
		func_800BBCB8(sp38, sp2C, 1.0f, 8, &D_80801264_chboggyfatboy);
	}
}
void func_80800E80_chboggyfatboy(Actor* arg0)
{
	if (func_801022E4(arg0) == 0x246) {
		if (func_80101E14(arg0, 0.0f) != 0) {
			func_800C4B7C(D_808012A0_chboggyfatboy[rand_iBounded(0, 5)]);
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808012BC_chboggyfatboy);
		}
		if (func_80101E14(arg0, 0.5f) != 0) {
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808012CC_chboggyfatboy);
		}
		if (func_80101E4C(arg0, &D_808012AC_chboggyfatboy) != 0) {
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808012E8_chboggyfatboy);
		}
	}
}
void func_80800F40_chboggyfatboy(Actor* arg0) {
	if (actor_getAdditionalMem(arg0, 1U) == NULL) {
		_suexpression_entrypoint_7(arg0, 1U, 0x3D);
		_suexpression_entrypoint_12(actor_getAdditionalMem(arg0, 1U), 60.0f, 20.0f);
		_suexpression_entrypoint_17(actor_getAdditionalMem(arg0, 1U), 0x3E8);
	}
}

void func_80800FAC_chboggyfatboy(Actor* arg0) 
{
    if (actor_getAdditionalMem(arg0,1) != 0)
    {
        _suexpression_entrypoint_8(arg0, 1);
    }
}

s32 func_80800FE0_chboggyfatboy(PropId arg0) {
	u32 charIndex;

	charIndex = character_getActiveIndex();
	if (character_includedInTransformMask(charIndex, ALLOW_BK | ALLOW_BANJO) == 0) {
		return 0;
	}
	return character_getInventByProp(charIndex, arg0) > 0;
}