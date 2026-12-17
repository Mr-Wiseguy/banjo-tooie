#include "ch/egg/splode.h"


typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
    f32 unkC;
    s32 unk10;
} EggSplodeData;

void func_8080000C_cheggsplode(Actor*, s32);
f32 func_80800548_cheggsplode(s32);
void func_808006F0_cheggsplode(Actor*);
void func_80800778_cheggsplode(Actor*, s32);

extern s32 D_808008B0_cheggsplode;
extern s32 D_80800980_cheggsplode;
extern u32 D_808009DC_cheggsplode[3];

extern ActorData D_80800994_cheggsplode;
ActorData* cheggsplode_entrypoint_0()
{
    return &D_80800994_cheggsplode;
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/egg/splode/func_8080000C_cheggsplode.s")

s32 cheggsplode_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
    EggSplodeData* sp1C;
    s32 temp_v0;

    sp1C = (EggSplodeData*)actor_getAdditionalMem(arg0, 0);
    switch (arg1)
    {
    case 0x9F:
    {
        if (game_isMultiplayer() == 0)
        {
            sp1C->unk6 = 1;
        }
        return 1;
    }
    case EVENT_95_ACTOR_SPAWNED:
    {
        if (func_800BF8E4() > 0)
        {
            temp_v0 = light_createNew();
            sp1C->unk10 = temp_v0;
            light_setColors(temp_v0, &D_808009DC_cheggsplode);
            light_setPosition(sp1C->unk10, arg0->position);
        }
        return 1;
    }
    }
    return 0;

}

void cheggsplode_update(Actor* arg0)
{
	EggSplodeData* sp1C;

	sp1C = actor_getAdditionalMem(arg0, 0U);
	switch (arg0->unk70_10)
	{
	case 2:
	case 3:
		func_8080000C_cheggsplode(arg0, 0x26F);
		return;
	case 4:
		func_8080000C_cheggsplode(arg0, 0x270);
		return;
	case 5:
		if (sp1C->unk10 != 0) {
			sp1C->unk10 = _chlightfader_entrypoint_1(sp1C->unk10, 1.0f, 2);
		}
		actor_mark_delete(arg0);
		return;
	}
}

void func_8080041C_cheggsplode(Actor* arg0)
{
	EggSplodeData* sp34;
	s32 var_s1;

	sp34 = actor_getAdditionalMem(arg0, 0U);
	var_s1 = sp34->unk0;
	if (character_existsAtIndex(var_s1) == 0)
	{
		var_s1 = character_getActiveIndex();
	}
	sp34->unk8 = 0;
	func_800E1610(0, 20.0f, 0.6f, arg0->position);
	func_800187B4(character_getControllerIndex(var_s1), 0.85f, 0.45f, 0.6f);
	arg0->position[1] += 60.0f;
	func_800BABB8(0, arg0->position, NULL, 1.0f, &D_808008B0_cheggsplode);
	if (sp34->unk4 != 5)
	{
		func_808006F0_cheggsplode(arg0);
	}
	func_8010D930(6, -1, arg0->position, &D_80800980_cheggsplode);
	sp34->unk10 = 0;
	if (character_existsAtIndex(var_s1) != 0)
	{
		func_80800778_cheggsplode(arg0, var_s1);
	}
}

f32 func_80800548_cheggsplode(s32 arg0)
{
	if (character_existsAtIndex(arg0) != 0)
	{
		return func_800F693C(arg0) ? 250.0f : 190.0f;
	}
	return 190.0f;
}

void cheggsplode_entrypoint_1(s32 arg0, s32 arg1, s32 arg2)
{
    Actor* temp_v0;
    EggSplodeData* temp_v0_2;

    temp_v0 = func_801084B0(0x2B2, arg0);
    temp_v0_2 = (EggSplodeData*)actor_getAdditionalMem(temp_v0, 0);
    temp_v0_2->unk6 = 0;
    temp_v0_2->unk4 = arg2;
    temp_v0_2->unk0 = arg1;
    if (arg2 != 4)
    {
        if (arg2 == 6)
        {
            temp_v0->unk70_10 = 3;
            temp_v0_2->unkC = 350.0f;
        }
    }
    else
    {
        temp_v0->unk70_10 = 2;
        temp_v0_2->unkC = func_80800548_cheggsplode(arg1);
    }
}

void cheggsplode_entrypoint_2(f32 arg0[3], f32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    Actor* sp1C;
    EggSplodeData* temp_v0_2;

    sp1C = func_80108474(0x2B2, arg0, arg1);
    temp_v0_2 = (EggSplodeData*)actor_getAdditionalMem(sp1C, 0);
    temp_v0_2->unk0 = arg2;
    temp_v0_2->unk4 = arg3;
    temp_v0_2->unk6 = (arg4 == 0);
    if (arg3 == 5)
    {
        sp1C->unk70_10 = 4;
        temp_v0_2->unkC = func_80800548_cheggsplode(arg2);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/egg/splode/func_808006F0_cheggsplode.s")

void func_80800778_cheggsplode(Actor* arg0, s32 arg1)
{
	if (!game_isMultiplayer() && character_existsAtIndex(arg1) && func_800F6CC8(arg1))
	{
		((EggSplodeData*)actor_getAdditionalMem(arg0, 0U))->unk6 = 1;
	}
}

s32 func_808007D4_cheggsplode(s32 arg0, s32 arg1)
{
    if (func_800F6478(arg1) == 0)
    {
        return 0;
    }
    return 1;
}
