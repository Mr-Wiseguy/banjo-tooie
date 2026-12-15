#include "gl/hittabledll.h"

extern u16 D_80800530_glhittableDll[][0x22];

s32 glhittableDll_entrypoint_4(ActorMarker*, ActorMarker*);

void glhittableDll_entrypoint_0(void)
{
    s32 var_a0;
    s16* var_a3;
    s32 var_a1;
    s32 var_a2;

    var_a2 = 0;
    var_a3 = func_800D8F40();
    for (var_a2 = 0; var_a2 < 0x398; var_a2++)
    {
        for (var_a0 = 0, var_a1 = 0, var_a3[var_a2] = -1; (var_a0 < 0x99) && !var_a1; var_a0++)
        {
            if (var_a2 == D_80800530_glhittableDll[var_a0][0])
            {
                var_a3[var_a2] = var_a0;
                var_a1 = 1;
            }
        }
    }
}
s32 glhittableDll_entrypoint_1(ActorMarker* arg0, ActorMarker* arg1)
{
    s32 sp1C;

    sp1C = glhittableDll_entrypoint_4(arg0, arg1);
    if (sp1C == -1)
    {
        return 0;
    }
    if (sp1C == -2)
    {
        return 1;
    }
    else
    {
        func_800EB2DC(arg1, arg0, sp1C);
        func_800EB2DC(arg0, arg1, sp1C);
    }
    return 1;
}

int glhittableDll_entrypoint_2(s32 arg0)
{
    return arg0 != -1 && arg0 != -2;
}

s32 glhittableDll_entrypoint_3(ActorMarker* arg0, ActorMarker* arg1, s32 arg2)
{
    if (arg2 == -1)
    {
        return 0;
    }
    if (arg2 == -2)
    {
        return 1;
    }
    else
    {
        func_800EB2DC(arg1, arg0, arg2);
        func_800EB2DC(arg0, arg1, arg2);
    }
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/gl/hittableDll/glhittableDll_entrypoint_4.s")

s32 glhittableDll_entrypoint_5(s32 arg0)
{
    // can also use s32/u32 with `& 0xFFFF`
    u16 upper = arg0 >> 16;
    u16 lower = arg0;

    // needed to swap these two to match
    return  (((u32)D_80800530_glhittableDll[upper][1] >> 12) |
        ((u32)D_80800530_glhittableDll[upper][lower + 2] >> 12));
}

s32 glhittableDll_entrypoint_6(s32 arg0)
{
	u16 upper = arg0 >> 16;
	u16 lower = arg0;

	return  (((u32)D_80800530_glhittableDll[upper][1] << 20 >> 30) |
		(((u32)D_80800530_glhittableDll[upper][lower + 2]) << 20 >> 30));
}

s32 glhittableDll_entrypoint_7(s32 arg0) {
	u16 upper = arg0 >> 16;
	u16 lower = arg0;

	return  (((u32)D_80800530_glhittableDll[upper][1] << 22 >> 29) |
		(((u32)D_80800530_glhittableDll[upper][lower + 2]) << 22 >> 29));
}

s32 glhittableDll_entrypoint_8(s32 arg0) {
	u16 upper = arg0 >> 16;
	u16 lower = arg0;

	return  (((u32)D_80800530_glhittableDll[upper][1] << 25 >> 30) |
		(((u32)D_80800530_glhittableDll[upper][lower + 2]) << 25 >> 30));
}

s32 glhittableDll_entrypoint_9(s32 arg0) {
	u16 upper = arg0 >> 16;
	u16 lower = arg0;

	return  (((u32)D_80800530_glhittableDll[upper][1] << 27 >> 29) |
		(((u32)D_80800530_glhittableDll[upper][lower + 2]) << 27 >> 29));
}

s32 glhittableDll_entrypoint_10(s32 arg0) {
	u16 upper = arg0 >> 16;
	u16 lower = arg0;

	return  (((u32)D_80800530_glhittableDll[upper][1]) & 3 |
		(((u32)D_80800530_glhittableDll[upper][lower + 2]) & 3));
}

u32 func_80800444_glhittableDll(ActorMarker* arg0, ActorMarker* arg1)
{
	u32 charIndex;

	if (arg0 != NULL)
	{
		if (((u32)arg0->unk24_22) == 0)
		{
			charIndex = arg0->unk18_5;
			if (func_800F52B8(charIndex, arg1) == 6)
			{
				return -1U;
			}
			else if (character_includedInTransformMask(charIndex, ALLOW_TREXLARGE | ALLOW_GOLDENGOLIATH) != 0) //0x42000
			{
				return -1U;
			}
		}
		return arg0->unk24_22;
	}
	return -1U;
}

s32 func_808004D8_glhittableDll(ActorMarker* arg0, ActorMarker* arg1)
{

	if (arg0 == NULL)
	{
		return 6;
	}
	if (((u32)arg0->unk24_22) == 0)
	{
		return func_800F52B8(arg0->unk18_5, arg1);
	}
	return 0;
}
