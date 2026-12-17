#include "ch/boggy/boy.h"

typedef struct boggyBoyStruct1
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
}boggyBoyStruct1;

extern ActorData D_80800CB8_chboggyboy;

void func_808006C4_chboggyboy(Actor*, s32, s32);
void func_8080082C_chboggyboy(Actor*);
void func_80800978_chboggyboy(Actor*, s32);
void func_808009F4_chboggyboy(Actor*);
void func_80800A64_chboggyboy(Actor*);
void func_80800AD0_chboggyboy(Actor*);

extern s32 D_80800C00_chboggyboy;
extern f32 D_80800D10_chboggyboy;
extern s32 D_80800D20_chboggyboy;

ActorData* chboggyboy_entrypoint_0()
{
    return &D_80800CB8_chboggyboy;
}
void func_8080000C_chboggyboy(Actor* arg0)
{
	boggyBoyStruct1* temp_s1;

	temp_s1 = actor_getAdditionalMem(arg0, 0U);
	if (_chboggykids_shouldAppear(arg0) == 0) 
	{
		actor_mark_delete(arg0);
		return;
	}
	(arg0->actorDataf)[3] = 300.0f;
	if (flag_getValue(FLAG_0B8_FTT_WW_MOGGY) == 0)
	{
		actor_disableCollision(arg0);
	}
	else
	{
		temp_s1->unk16_6 = 1;
	}
	_subaddieDll_entrypoint_1(arg0);
	_subaddierouteDll_entrypoint_3(arg0, &temp_s1->unk8, arg0->position);
	temp_s1->unk14 = 0;
	func_8080082C_chboggyboy(arg0);
}

//Needs to define ActorData for chboggyboy_update to decomp correctly
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boggy/boy/chboggyboy_update.s")

s32 chboggyboy_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
	s16* split = (s16*)&arg2;
	switch (arg1)
	{
		case EVENT_2E_ACTOR_DIALOG_ENDED:
			func_808006C4_chboggyboy(arg0, split[0], (s16)arg2); //Ugly
			break;

		case 0x40:
			func_80800978_chboggyboy(arg0, arg2);
			break;
		case EVENT_95_ACTOR_SPAWNED:
			_subaddierouteDll_entrypoint_1(arg0);
			break;
		case 0x29:
			func_80800A64_chboggyboy(arg0);
			break;
		case 0x52:
			_gcdialogcamera_entrypoint_3(&D_80800D10_chboggyboy, arg0->scale);
			break;
		case 0x2D:
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800D20_chboggyboy);
			func_800C9C70(1.0f, 0x525U, 1.05f, 0x55F0U, arg0->position, 200.0f, 3000.0f);
			break;
		case 0x30:
			return 3 - func_800DA980(FLAG_08C_PROGRESS_WW_MOGGY_RETURNED, 3);
		case 0x2A:
			func_80800AD0_chboggyboy(arg0);
			break;
		default:
			return 0;
	}
	return 1;
}

void func_808006C4_chboggyboy(Actor* arg0, s32 arg1, s32 arg2)
{
	boggyBoyStruct1* sp24;
	s32 temp_v0_2;

	sp24 = actor_getAdditionalMem(arg0, 0U);
	switch (arg1)
	{
		case 0x108A:
			flag_setValueTrue(FLAG_08C_PROGRESS_WW_MOGGY_RETURNED);
			event_sendToActorsOfType(0x13F, 0x23, 0);
			func_80102424(arg0, 5);
			_subaddieDll_entrypoint_4(arg0, 1U);
			func_808009F4_chboggyboy(arg0);
			return;
		case 0x1098:
		case 0x1099:
			sp24->unk16_5 = 0;
			return;
		default:
			temp_v0_2 = _subaddiedialog_entrypoint_9(arg0, arg1, &D_80800C00_chboggyboy, 3);
			switch (temp_v0_2)
			{
				case 1:
					actor_enableCollision(arg0);
					sp24->unk16_6 = 1;
				case 2:
					func_80102924(arg0, arg0->rotation[1] + 180.0f);
					func_80102424(arg0, 3);
					sp24->unk14 = 0;
					return;
				default:
					func_80102424(arg0, 1);
					return;
			}
			break;
	}
}

void func_808007F4_chboggyboy(Actor* arg0)
{
	_subaddiefx_entrypoint_1(arg0, ((boggyBoyStruct1*)actor_getAdditionalMem(arg0, 0U))->unk18);
	func_80800AD0_chboggyboy(arg0);
}

void func_8080082C_chboggyboy(Actor* arg0) {
	boggyBoyStruct1* sp24;
	f32 sp18[3];

	sp24 = actor_getAdditionalMem(arg0, 0U);
	sp24->unk6 = _glsplinefind_entrypoint_0(0x3A1U, &sp18);
	ml_vec3f_to_vec3s(sp24, sp18);
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/boggy/boy/func_8080086C_chboggyboy.s")

void func_80800978_chboggyboy(Actor* arg0, s32 arg1)
{
	boggyBoyStruct1* sp2C;

	sp2C = actor_getAdditionalMem(arg0, 0U);
	_subaddiedialog_entrypoint_11(arg0->marker, 0x108AU, 0xEU, arg0->position, 0x3BU);
	func_80102424(arg0, 0xE);
	actor_disableCollision(arg0);
	sp2C->unk16_7 = 1;
	sp2C->unk16_6 = 0;
}

void func_808009F4_chboggyboy(Actor* arg0) {
	u32 var_a1;
	boggyBoyStruct1* temp_v0;


	if (func_800DA980(FLAG_08C_PROGRESS_WW_MOGGY_RETURNED, 3) == 3)
	{
		var_a1 = 0x1099;
	}
	else
	{
		var_a1 = 0x1098;
	}
	_subaddiedialog_entrypoint_11(arg0->marker, var_a1, 0xFU, arg0->position, 0x3BU);
	temp_v0 = actor_getAdditionalMem(arg0, 0U);
	temp_v0->unk16_5 = 1;
}
void func_80800A64_chboggyboy(Actor* arg0) 
{
	if (actor_getAdditionalMem(arg0, 1U) == NULL) 
	{
		_suexpression_entrypoint_7(arg0, 1U, 0x3B);
		_suexpression_entrypoint_12(actor_getAdditionalMem(arg0, 1U), 60.0f, 20.0f);
		_suexpression_entrypoint_17(actor_getAdditionalMem(arg0, 1U), 0x3E8);
	}
}

void func_80800AD0_chboggyboy(Actor* arg0) 
{
	if (actor_getAdditionalMem(arg0, 1U) != NULL) 
	{
		_suexpression_entrypoint_8(arg0, 1U);
	}
}
