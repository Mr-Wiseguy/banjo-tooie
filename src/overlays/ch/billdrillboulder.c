#include "ch/billdrillboulder.h"

extern s32 D_80800618_chbilldrillboulder;
extern s32 D_80800684_chbilldrillboulder;
extern s32 D_808006F0_chbilldrillboulder;


GameFlag func_808004D4_chbilldrillboulder(Actor*);

extern ActorData D_80800540_chbilldrillboulder;
ActorData* chbilldrillboulder_entrypoint_0()
{
    return &D_80800540_chbilldrillboulder;
}
extern ActorData D_80800588_chbilldrillboulder;
ActorData* chbilldrillboulder_entrypoint_1()
{
    return &D_80800588_chbilldrillboulder;
}
extern ActorData D_808005D0_chbilldrillboulder;
ActorData* chbilldrillboulder_entrypoint_2()
{
    return &D_808005D0_chbilldrillboulder;
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/billdrillboulder/func_80800024_chbilldrillboulder.s")

void func_8080026C_chbilldrillboulder(Actor* actor)
{
	if ((actor->unk70_10 == 2) && (_subaddieDll_entrypoint_6(actor, 0xB) != 0))
	{
		actor_disableCollision(actor);
		_chexploder_entrypoint_3(actor, actor->position, 2U);
	}
}

void func_808002C4_chbilldrillboulder(Actor* actor)
{
	GameFlag temp_v0;

	temp_v0 = func_808004D4_chbilldrillboulder(actor);
	if ((temp_v0 != FLAG0_000_STATE_CANARY_MARY_CAGE_TRIGGER_DIALOG) && (flag_getValue(temp_v0) != 0))
	{
		actor_mark_delete(actor);
		return;
	}
	if (actor->unk6C_9 == 0x3CF)
	{
		switch ((actor->unk74_7) - 0x32)
		{
		case 1:
			actor->unk6C_0 = _gspropctrl_entrypoint_12(_gccubesearch_entrypoint_0(PROP_201_CHEATOPAGE_SPAWN, actor));
			if (collectable_isSpawned(actor->unk6C_0, TYPE_4_CHEATO) != 0)
			{
				actor_mark_delete(actor);
				return;
			}
			break;
		case 6:
			actor->unk6C_0 = _gspropctrl_entrypoint_12(_gccubesearch_entrypoint_0(PROP_1F7_HONEYCOMB_SPAWN, actor));
			if (collectable_isSpawned(actor->unk6C_0, TYPE_2_EMPTY_HONEYCOMB) != 0)
			{
				actor_mark_delete(actor);
			}
			break;
		}
	}
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/billdrillboulder/func_808003F0_chbilldrillboulder.s")

GameFlag func_808004D4_chbilldrillboulder(Actor* actor)
{
	s32 temp_v1;

	if (actor->unk6C_9 == 0x3CF)
	{
		return FLAG0_000_STATE_CANARY_MARY_CAGE_TRIGGER_DIALOG;
	}
	temp_v1 = (actor->unk74_7) - 0x33;
	if ((temp_v1 < 0) || (temp_v1 >= 0x1E))
	{
		return FLAG0_000_STATE_CANARY_MARY_CAGE_TRIGGER_DIALOG;
	}
	return temp_v1 + 0x514;
}