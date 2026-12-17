#include "ch/boggy/kidshome.h"

extern s32 D_808003C0_chboggykidshome;
extern s32 D_808003E8_chboggykidshome;
extern s32 D_80800408_chboggykidshome;
extern f32 D_80800540_chboggykidshome;
extern f32 D_80800550_chboggykidshome;
extern f32 D_80800560_chboggykidshome;
extern s32 D_80800570_chboggykidshome;
extern s32 D_80800580_chboggykidshome;
extern s32 D_80800590_chboggykidshome;
extern s16 D_808005A0_chboggykidshome[];
extern f32 D_808005AC_chboggykidshome;
extern s32 D_808005BC_chboggykidshome;
extern s32 D_808005CC_chboggykidshome;
extern s32 D_808005E8_chboggykidshome;

void func_80800214_chboggykidshome(Actor*);
s32 func_808002C0_chboggykidshome(Actor*);
void func_80800300_chboggykidshome(Actor*);

extern ActorData D_80800468_chboggykidshome;
ActorData* chboggykidshome_entrypoint_0()
{
    return &D_80800468_chboggykidshome;
}
extern ActorData D_808004B0_chboggykidshome;
ActorData* chboggykidshome_entrypoint_1()
{
    return &D_808004B0_chboggykidshome;
}
extern ActorData D_808004F8_chboggykidshome;
ActorData* chboggykidshome_entrypoint_2()
{
    return &D_808004F8_chboggykidshome;
}
void func_80800024_chboggykidshome(Actor* arg0)
{
	if ((flag_getValue(FLAG_1CD_UNK) == 0) && (_glcutDll_entrypoint_20() == 0))
	{
		actor_mark_delete(arg0);
	}
}

void chboggykidshome_update(Actor* arg0) 
{
	if ((arg0->unk70_10) == 1)
	{
		func_80800214_chboggykidshome(arg0);
	}
	_sudeflect_entrypoint_0(arg0->position, 100.0f, 50.0f, 0xA);
	_suexpression_entrypoint_10(_suexpression_entrypoint_20(arg0), arg0->marker, 0U);
	func_80800300_chboggykidshome(arg0);
}

void func_808000DC_chboggykidshome(Actor* arg0) 
{
    _suexpression_entrypoint_8(arg0, 1);
}

s32 chboggykidshome_eventHandler(Actor* arg0, s32 eventType, s32 arg2)
{
	s32 sp1C;
	u32 temp_t8;

	switch (eventType)
	{
		case EVENT_2E_ACTOR_DIALOG_ENDED:
			func_80102424(arg0, 1);
			break;
		case EVENT_95_ACTOR_SPAWNED:
			sp1C = _suexpression_entrypoint_7(arg0, 1U, func_808002C0_chboggykidshome(arg0));
			_suexpression_entrypoint_12(sp1C, 60.0f, 20.0f);
			_suexpression_entrypoint_17(sp1C, 0x3E8);
			break;
		case 0x52:
			switch (arg0->unk6C_9)
			{
				case 0x41D:
					_gcdialogcamera_entrypoint_3(&D_80800540_chboggykidshome, arg0->scale);
					break;
				case 0x3E4:
					_gcdialogcamera_entrypoint_3(&D_80800550_chboggykidshome, arg0->scale);
					break;
				case 0x34E:
					_gcdialogcamera_entrypoint_3(&D_80800560_chboggykidshome, arg0->scale);
					break;
			}
			break;
		default:
			return 0;
	}
	return 1;
}

void func_80800214_chboggykidshome(Actor* arg0)
{
	switch (arg0->unk6C_9)
	{
		case 0x41D:
			_subaddiedialog_entrypoint_8(arg0, arg0->position, &D_80800570_chboggykidshome, &D_808003C0_chboggykidshome, 5);
			break;
		case 0x3E4:
			_subaddiedialog_entrypoint_8(arg0, arg0->position, &D_80800580_chboggykidshome, &D_808003E8_chboggykidshome, 4);
			break;
		case 0x34E:
			_subaddiedialog_entrypoint_8(arg0, arg0->position, &D_80800590_chboggykidshome, &D_80800408_chboggykidshome, 3);
			break;
	}
}

s32 func_808002C0_chboggykidshome(Actor* arg0) 
{
	if (arg0->unk6C_9 == 0x41D)
	{
		return 0x3B;
	}
	else if (arg0->unk6C_9 == 0x3E4)
	{
		return 0x3C;
	}
	else
	{
		return 0x3D;
	}
}

void func_80800300_chboggykidshome(Actor* arg0)
{
	if (func_801022E4(arg0) == 0x246)
	{
		if (func_80101E14(arg0, 0.0f) != 0)
		{
			func_800C4B7C(D_808005A0_chboggykidshome[rand_iBounded(0, 5)]);
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808005BC_chboggykidshome);
		}
		if (func_80101E14(arg0, 0.5f) != 0)
		{
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808005CC_chboggykidshome);
		}
		if (func_80101E4C(arg0, &D_808005AC_chboggykidshome) != 0)
		{
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808005E8_chboggykidshome);
		}
	}
}