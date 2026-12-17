#include "core2/1E78BF0.h"

s32 func_8009F300(void) 
{
    return 0x4;
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009F308.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009F354.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009F3BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009F440.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009F678.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009F860.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FA20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FBB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FBE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FC34.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FC80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FD24.s")

void func_8009FE58(PlayerState* arg0)
{
    func_800A2E18(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FE78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/bs_getTypeOfJump.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FF00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FF44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_8009FFD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A0024.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A0064.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A00CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A0110.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A0150.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A0180.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A01F8.s")

BanjoStateId func_800A02DC(PlayerState* arg0, BanjoStateId arg1)
{
	TransformationId sp24;

	sp24 = player_getTransformation(arg0);
	if (!player_isStable(arg0))
	{
		return arg1;
	}
	if (baflag_isTrue(arg0, BA_FLAG_19) != 0)
	{
		arg1 = _badrone_entrypoint_28(arg0);
	}
	if (baflag_isTrue(arg0, BA_FLAG_1A) != 0)
	{
		arg1 = 0x34;
	}
	if (baflag_isTrue(arg0, BA_FLAG_E_TOUCHING_WADING_BOOTS) != 0)
	{

		if (sp24 == TRANSFORM_B_KAZOOIE)
		{
			arg1 = BS_STATE_47_KAZ_WADING_BOOTS_START;
		}
		else
		{
			arg1 = BS_STATE_25_WADING_BOOTS_START;
		}
	}
	if (((baflag_isTrue(arg0, BA_FLAG_10_TOUCHING_TURBO_TRAINERS) != 0) || (baflag_isTrue(arg0, 0x37) != 0) || (baflag_isTrue(arg0, 0x38) != 0)) && (sp24 != TRANSFORM_B_KAZOOIE) && (func_8009E674(arg0, 0x40) == 0)) {
		arg1 = BS_STATE_14_TTROT_ENTER;
	}
	if (baflag_isTrue(arg0, BA_FLAG_6) != 0)
	{
		arg1 = 0x53;
	}
	if (baflag_isTrue(arg0, BA_FLAG_7) != 0)
	{
		arg1 = 0x44;
	}
	if (baflag_isTrue(arg0, BA_FLAG_14_LOSE_BOGGY_RACE) != 0)
	{
		arg1 = 0x53;
	}
	baflag_clear(arg0, BA_FLAG_F);

	return arg1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A042C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A046C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A04F4.s")

BanjoStateId bs_getTypeOfGroundedAttack(PlayerState* arg0, BanjoStateId arg1)
{
	if (player_isSplitUp(arg0))
	{
		if (player_canPackWhack(arg0) != 0)
		{
			return BS_STATE_E4_PACK_WHACK;
		}

		return arg1;
	}
	//We Can Peck
	if (player_canPeck(arg0) != 0)
	{
		//Is Dragon Kazooie
		if (bs_getDragonKazooieState())
		{
			return BS_STATE_18A_FLAMETHROWER;
		}
		return BS_STATE_6_PECK;
	}
	return arg1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E78BF0/func_800A05DC.s")
