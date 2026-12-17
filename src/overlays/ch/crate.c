#include "ch/crate.h"

void func_80800104_chcrate(Actor*);
GameFlag func_80800380_chcrate();
u32 func_808003AC_chcrate(s32);

extern ActorData D_80800410_chcrate;
extern ActorData D_80800458_chcrate;
extern ActorData D_808004A0_chcrate;
extern s32 D_808004E8_chcrate;
extern s32 D_808004F8_chcrate;
extern s32 D_80800508_chcrate;
extern s16 D_8080053C_chcrate[];

//Rareware Wooden Box
ActorData* chcrate_entrypoint_0()
{
    return &D_80800410_chcrate;
}
//Metal Rareware Box
ActorData* chcrate_entrypoint_1()
{
    return &D_80800458_chcrate;
}
//GI Rare Box
ActorData* chcrate_entrypoint_2()
{
    return &D_808004A0_chcrate;
}
void func_80800024_chcrate(Actor* arg0)
{
	GameFlag temp_v0;

	temp_v0 = func_80800380_chcrate();
	if ((temp_v0 != FLAG0_000_STATE_CANARY_MARY_CAGE_TRIGGER_DIALOG) && (flag_getValue(temp_v0) != 0))
	{
		actor_mark_delete(arg0);
	}
}

s32 func_80800064_chcrate(Actor* arg0, s32 arg1, s32 arg2)
{
	ActorMarker* marker;
	switch (arg1)
	{
		case 0x40:
			marker = *(s32*)&arg2;
			func_800EC398(marker, arg0->actorDataf);
			arg0->actorDataf[1] += func_800EC708(marker);
			_chexploder_entrypoint_4(arg0, &marker->unk0->unk4, 4);
			break;
		case 0x90:
			func_80800104_chcrate(arg0);
			break;
		default:
			return 0;
	}

	return 1;
}

void func_80800104_chcrate(Actor* arg0)
{
	Actor* sp4C;
	GameFlag sp48;
	s32 pos[5];

	sp4C = actorList_getFromMarker(func_80101080());
	sp48 = func_80800380_chcrate(arg0);
	_chexploder_entrypoint_12(sp4C, 0x32);
	func_800BBCB8(arg0->position, arg0->actorDataf, arg0->scale, 0xA, &D_80800508_chcrate);
	func_801096C8(arg0, 0);
	_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808004E8_chcrate);
	_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808004F8_chcrate);
	if ((s32)arg0->unk74_7 >= 0x33)
	{
		// this is a weird stack order. i couldn't make a struct or individual locals work
		pos[4] = arg0->position[0];
		pos[3] = arg0->position[1];
		pos[2] = arg0->position[2];
		pos[1] = arg0->rotation[1];
		pos[0] = arg0->unk74_7;
		_chbaddiesetup_entrypoint_5(&_chcrate_entrypoint_3, pos[4], pos[3], pos[2], pos[1], pos[0]);
	}
	else if (sp48 != FLAG0_000_STATE_CANARY_MARY_CAGE_TRIGGER_DIALOG)
	{
		flag_setValueTrue(sp48);
	}
	if (sp48 != FLAG0_000_STATE_CANARY_MARY_CAGE_TRIGGER_DIALOG)
	{
		actor_mark_delete(arg0);
	}
	else
	{
		func_80101FDC(arg0, 2);
		func_80103110(arg0, 0);
		actor_disableCollision(arg0);
		func_8010A624(arg0);
		arg0->unk64_16 = 0;
	}
}

void chcrate_entrypoint_3(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
	f32 sp2C[3];
	Actor* sp28;

	sp28 = NULL;
	sp2C[0] = (f32)arg0;
	sp2C[1] = (f32)arg1;
	sp2C[2] = (f32)arg2;
	switch (arg4)
	{
		case 0x33:
		case 0x34:
		case 0x35:
		case 0x36:
		case 0x37:
		case 0x38:
		case 0x3A:
		case 0x3B:
			sp28 = func_80108474(func_808003AC_chcrate(arg4), sp2C, arg3);
			sp28->unk74_7 = 50;
			break;
		case 0x39:
			sp28 = NULL;
			sp28 = NULL;
			if (collectable_isCollected(6, TYPE_2_EMPTY_HONEYCOMB) == 0)
			{
				sp28 = NULL;
				collectable_spawnItem(6U, TYPE_2_EMPTY_HONEYCOMB, sp2C, 3U, NULL);
				sp28 = sp28;
			}
			break;
	}
	if (sp28 != NULL)
	{
		sp28->unk70_17 = 1;
	}
}
GameFlag func_80800380_chcrate(Actor* arg0)
{
	s32 temp;
	if ((s32)arg0->unk74_7 < 0x32)
	{
		temp = 0x31 - arg0->unk74_7;
		return (temp)+0xA40;
	}
	else
	{
		return 0;
	}
}

u32 func_808003AC_chcrate(s32 arg0) {
	s32 temp_v0;

	temp_v0 = arg0 - 0x32;
	if (temp_v0 > 0)
	{
		return D_8080053C_chcrate[temp_v0];
	}
	return 0U;
}