#include "ch/bad/jinjo.h"

typedef struct CHBADJINJO_STRUCT1 {
	s32 unk0[4];
	f32 unk10[3];
	f32 unk1C;
	f32 unk20;
	u8 unk24;
	u8 unk25;
	u8 unk26;
	u8 unk27;
}CHBADJINJO_STRUCT1;

void func_80801090_chbadjinjo(Actor*, s32);
extern s32 D_808012D0_chbadjinjo;

extern ActorData D_80801288_chbadjinjo;
extern s16 D_80801384_chbadjinjo[];

extern u8 D_8012762C;

ActorData* chbadjinjo_entrypoint_0()
{
    return &D_80801288_chbadjinjo;
}
void func_8080000C_chbadjinjo(unkStruct800BA198* arg0, f32* arg1, s32 arg2)
{
	func_800BA3FC(arg0, ASSET_9EA_DARK_ORANGE_SPARKLE);
	func_800BA450(arg0, 0, -0xFA, 0, 0, -0xFA, 0);
	func_800BA594(arg0, 0.4f, 0.8f);
	func_800BA75C(arg0, arg1);
	func_800BA7FC(arg0, 0.03f, 0.03f);
	func_800BA834(arg0, 0, 0, 0xC8, 0, 0, 0xF0);
	func_800BA8F8(arg0, 0.7f, 0.7f);
	func_800BA5A8(arg0, 0x1000);
	func_800BA7C4(arg0, 0.5f, 0.5f);
}

void func_8080010C_chbadjinjo(f32* arg0, f32 arg1, s32 arg2)
{
	unkStruct800BA198* sp2C;

	sp2C = func_800B53A4(0xA);
	func_8080000C_chbadjinjo(sp2C, arg0, arg2);
	func_800BA994(sp2C, -0xF, (-60.0f + arg1), 0x15E, -5, (60.0f + arg1), 0x1C2);
	func_800BA22C(sp2C, 0xA);
}

void func_808001B0_chbadjinjo(Actor* arg0, f32* arg1, f32 arg2, s32 arg3)
{
	unkStruct800BA198* sp2C;

	sp2C = func_800B53A4(4);
	func_8080000C_chbadjinjo(sp2C, arg1, arg3);
	func_800BA994(sp2C, -0xF, (-60.0f + arg2), 0x32, -5, (60.0f + arg2), 0x96);
	func_800BA22C(sp2C, 4);
	if (rand_percentChance(0.1f) != 0)
	{
		func_80801090_chbadjinjo(arg0, &D_808012D0_chbadjinjo);
	}
}

f32 func_80800278_chbadjinjo(void)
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
			return 450.0f;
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
			return 600.0f;
		default:
			return 0.0f;
	}
}


void func_80800358_chbadjinjo(Actor* arg0)
{
	CHBADJINJO_STRUCT1* sp24;

	sp24 = actor_getAdditionalMem(arg0, 0U);
	if (game_isReplayMinigame() != 0)
	{
		actor_mark_delete(arg0);
		return;
	}
	_subaddierouteDll_entrypoint_3(arg0, sp24, arg0->position);
	arg0->actorDataf[3] = 0;
	arg0->actorDataf[5] = 0;
	ml_vec3f_copy(sp24->unk10, arg0->position);
	sp24->unk24 = rand_iBounded(0, 9);
	arg0->actorDataf[6] = func_80800278_chbadjinjo();
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/bad/jinjo/func_808003EC_chbadjinjo.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/bad/jinjo/chbadjinjo_update.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/bad/jinjo/chbadjinjo_eventHandler.s")

void func_80800DF0_chbadjinjo(s32 arg0) 
{
}
s32 func_80800DF8_chbadjinjo(Actor* arg0)
{
	return D_80801384_chbadjinjo[((CHBADJINJO_STRUCT1*)actor_getAdditionalMem(arg0, 0U))->unk24];
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/bad/jinjo/func_80800E28_chbadjinjo.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/bad/jinjo/func_80800F7C_chbadjinjo.s")

void func_80801054_chbadjinjo(Actor* arg0, s32 arg1, f32 arg2)
{
	if (func_80101E14(arg0, arg2) != 0)
	{
		func_80801090_chbadjinjo(arg0, arg1);
	}
}
void func_80801090_chbadjinjo(Actor* arg0, s32 arg1)
{
	if (arg0->unk5F == 0)
	{
		arg0->unk5F = _subaddieaudioquick_entrypoint_1(arg0, arg0->position);
		func_800C330C(arg0->unk5F, 3);
	}
	func_800C3058(arg0->unk5F, 0x55F0);
	func_800C31DC(arg0->unk5F, 1.0f);
	func_800C4350(arg0->unk5F, arg0->position, (s16*)arg1);
	func_800C3BDC(arg0->unk5F);
}

void func_80801118_chbadjinjo(Actor* arg0)
{
	if ((arg0->unk5F != 0) && (func_800C3D78(arg0->unk5F) == 0))
	{
		func_800C2FDC(arg0->unk5F);
		arg0->unk5F = 0U;
	}
}
