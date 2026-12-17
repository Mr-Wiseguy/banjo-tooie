#include "ch/bad/jinjo.h"

typedef struct CHBADJINJO_STRUCT1 {
	s16 unk0;
	s16 unk2;
	s16 unk4;
	u16 unk6;
	s16 unk8;
	s16 unkA;
	s32 unkC;
	f32 unk10[3];
	f32 unk1C;
	f32 unk20;
	u8 unk24;
	u8 unk25;
	u8 unk26;
	u8 unk27;
}CHBADJINJO_STRUCT1;

void func_80800E28_chbadjinjo(Actor*, s32);
s32 func_80800F7C_chbadjinjo(Actor*);
void func_80801054_chbadjinjo(Actor*, s32, f32);
void func_80801090_chbadjinjo(Actor*, s32);
void func_80801118_chbadjinjo(Actor*);

extern s32 D_8080124C_chbadjinjo;
extern s32 D_808012D0_chbadjinjo;
extern s32 D_808012E8_chbadjinjo;
extern ActorData D_80801288_chbadjinjo;
extern s32 D_808012DC_chbadjinjo;
extern s32 D_808012F8_chbadjinjo;
extern s32 D_80801308_chbadjinjo;
extern s32 D_80801324_chbadjinjo;
extern Vec2f D_80801348_chbadjinjo;
extern Vec3s32 D_80801370_chbadjinjo;
extern s32 D_8080137C_chbadjinjo;
extern f32 D_80801330_chbadjinjo[3];
extern f32 D_8080133C_chbadjinjo[3];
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

void func_808003EC_chbadjinjo(Actor* arg0)
{
	CHBADJINJO_STRUCT1* sp4C;
	CHBADJINJO_STRUCT1* sp48;

	sp4C = actor_getAdditionalMem(arg0, 0U);
	if (sp4C->unk1C > 0.0f)
	{
		sp4C->unk1C -= time_getDelta();
		return;
	}
	else {
		sp4C->unk1C = 0.5f;
	}

	if (ml_absBalancedNormalizeAngle_diff_f(arg0->rotation[1], func_8010CD28(arg0)) > 120.0f)
	{
		return;
	}

	if (func_8010C9B0(arg0->position, 0xFAU) != 0)
	{
		sp48 = actor_getAdditionalMem(arg0, 0U);
		{
			f32 sp3C[3] = D_80801330_chbadjinjo;
			ml_vec3f_add(sp3C, arg0->position);
			func_8080010C_chbadjinjo(sp3C, func_8010CD28(arg0), sp48->unk24);
		}
		func_80801090_chbadjinjo(arg0, (s32)&D_808012D0_chbadjinjo);
		arg0->unk58 = 0.5f;
		sp48->unk20 = 0.5f;
		func_80800E28_chbadjinjo(arg0, 6);
		return;
	}
	{
		CHBADJINJO_STRUCT1* sp38;
		sp38 = actor_getAdditionalMem(arg0, 0U);
		{
			f32 sp2C[3] = D_8080133C_chbadjinjo;
			ml_vec3f_add(sp2C, arg0->position);
			func_808001B0_chbadjinjo(arg0, sp2C, arg0->rotation[1], sp38->unk24);
		}
	}
	if (func_8001210C(7) != 0)
	{
		func_80801090_chbadjinjo(arg0, &D_808012DC_chbadjinjo);
	}
}

void chbadjinjo_update(Actor* arg0)
{
    CHBADJINJO_STRUCT1* sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp3C[3];
    f32 gameSpeed;
    f32 sp34;
    sp54 = actor_getAdditionalMem(arg0, 0U);
    sp50 = 1.0f;
    gameSpeed = time_getDelta();
    if (arg0->unk7A_2)
    {
        func_80801118_chbadjinjo(arg0);
        return;
    }
    if (sp54->unk20 > 0.0f)
    {
        sp54->unk20 -= gameSpeed;
        arg0->marker->unk24_22 = 0x5632;
    }
    else
    {
        arg0->marker->unk24_22 = 0x5631;
    }


    timer_reachedZero(&arg0->unk58);
    func_8010D254(sp3C);
    func_800F1E6C(arg0->position, sp3C, &sp4C);
    sp48 = ml_balancedNormalizeAngle_diff_f(arg0->rotation[1], sp4C);
    if (arg0->unk8C != 0) 
    {
        sp50 = func_800F3780(func_80101F24(arg0), &D_80801348_chbadjinjo, 5);
    }
    switch (arg0->unk70_10)
    {
        case 1:
            if (rand_f() < 0.015f)
            {
                if (func_800901CC(arg0->position, 55.0f) != 0)
                {
                    func_80102424(arg0, 3);
                }
                else 
                {
                    func_80102424(arg0, 2);
                }
            }
            if (func_80800F7C_chbadjinjo(arg0) != 0)
            {
                func_80800E28_chbadjinjo(arg0, 5);
            }
            break;
        case 2:
            func_80801054_chbadjinjo(arg0, (s32)&D_80801308_chbadjinjo, 0.2f);
            if (func_80101E14(arg0, 0.999f) != 0)
            {
                func_80800E28_chbadjinjo(arg0, 1);
            }
            break;
        case 3:
            func_80801054_chbadjinjo(arg0, (s32)&D_80801324_chbadjinjo, 0.2f);
            if (func_80101E14(arg0, 0.999f) != 0)
            {
                func_80800E28_chbadjinjo(arg0, 1);
            }
            break;
        case 4:
            func_80105230(arg0, (s32)&D_8080137C_chbadjinjo);
            if (func_80101E14(arg0, 0.999f) != 0)
            {
                func_80800E28_chbadjinjo(arg0, 1);
            }
            else if (sp48 >= 0.0f)
            {
                arg0->rotation[1] -= 80.0f * time_getDelta();
            }
            else
            {
                arg0->rotation[1] += 80.0f * time_getDelta();
            }
            break;
        case 5:
            func_8010D254(arg0->actorDataf);
            if (arg0->unk64_29)
            {
                sp34 = _subaddiejoy_entrypoint_9(arg0, &arg0->unk54, 3);
                arg0->actorDataf[3] = arg0->actorDataf[5];
                func_80102BF8(arg0, 0.2f, 8.0f, 500.0f);
                func_8010C3A8(arg0, 0x205015U, sp34 * sp50);
                if (_subaddiejoy_entrypoint_9(arg0, NULL, 0) < 0.05f)
                {
                    func_80800E28_chbadjinjo(arg0, 1);
                }
                func_808003EC_chbadjinjo(arg0);
            }
            else
            {
                if (_subaddierouteDll_entrypoint_4(arg0) != 0)
                {
                    arg0->unk54 = func_80102D78(arg0, arg0->actorDataf);
                    _subaddierouteDll_entrypoint_7(arg0, sp54, arg0->rotation[1], arg0->unk54, 200.0f, 0x5800);
                    sp54->unkC = (s32)sp54->unk6;
                }
                _subaddierouteDll_entrypoint_5(arg0, sp54, sp54->unkC, 0.15f, 8.0f, 200.0f);
                arg0->actorDataf[3] = func_800F15F8(arg0->actorDataf[3], arg0->actorDataf[5], time_getDelta() * 400.0f);
                func_801026CC(arg0, D_80801370_chbadjinjo, arg0->actorDataf[3]);
                func_8010C3A8(arg0, 0x305115U, sp50);
                func_808003EC_chbadjinjo(arg0);
                if ((_subaddierouteDll_entrypoint_4(arg0) != 0) && (rand_percentChance(0.2f) != 0) && ((func_8010C9B0(arg0->position, 0x3E8U) == 0) || (func_8010C500(arg0) == 0)))
                {
                    func_80800E28_chbadjinjo(arg0, 6);
                }
            }
            break;
        case 6:
            if (func_80800F7C_chbadjinjo(arg0) != 0)
            {
                func_80800E28_chbadjinjo(arg0, 5);
            }
            if (_subaddierouteDll_entrypoint_4(arg0) != 0)
            {
                arg0->unk54 = func_80102D78(arg0, (f32*)arg0->actorDataf);
                _subaddierouteDll_entrypoint_7(arg0, sp54, arg0->rotation[1], arg0->unk54, 200.0f, 0x5800);
                sp54->unkC = (s32)sp54->unk6;
            }
            _subaddierouteDll_entrypoint_5(arg0, sp54, sp54->unkC, 0.15f, 8.0f, 200.0f);
            arg0->actorDataf[3] = func_800F15F8(arg0->actorDataf[3], arg0->actorDataf[5], time_getDelta() * 400.0f);
            func_801026CC(arg0, D_80801370_chbadjinjo, arg0->actorDataf[3]);
            func_8010C3A8(arg0, 0x305115U, sp50);
            if ((_subaddierouteDll_entrypoint_4(arg0) != 0) && (rand_percentChance(0.2f) != 0) && (position_isWithinRangeOf(arg0->position, 100.0f, sp54->unk10) != 0))
            {
                func_80800E28_chbadjinjo(arg0, 1);
            }
            break;
        case 7:
            if (func_80101DDC(arg0) != 0)
            {
                _subaddieDll_entrypoint_4(arg0, 0U);
                if (func_80107070(arg0, 2) == 0)
                {
                    _subaddiefade_entrypoint_3(arg0);
                }
            }
            break;
    }
    if (func_801022E4(arg0) == 0x1AD)
    {
        func_80105230(arg0, 0);
    }
    if (!(arg0->unk64_29) && (s32)arg0->unk70_10 < 4 && ((sp48 > 45.0f) || (sp48 < -45.0f)))
    {
        func_80102424(arg0, 4);
    }
    if ((s32)arg0->unk70_10 < 8)
    {
        func_8010D690(arg0);
    }
    func_80801118_chbadjinjo(arg0);

}

s32 chbadjinjo_eventHandler(Actor* arg0, s32 eventType, s32 arg2)
{
    CHBADJINJO_STRUCT1* sp1C;
    switch (eventType)
    {
        case EVENT_95_ACTOR_SPAWNED:
            sp1C = actor_getAdditionalMem(arg0, 0U);
            _subaddierouteDll_entrypoint_1(arg0);
            func_80103140(arg0, 0x643U, (sp1C->unk24 + 0xC31));
            break;

        case 0x40:
            func_80801090_chbadjinjo(arg0, (s32)&D_808012E8_chbadjinjo);
            func_80800E28_chbadjinjo(arg0, 7);
            break;

        case 0x1:
            func_80800E28_chbadjinjo(arg0, 5);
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
                func_80800E28_chbadjinjo(arg0, 6);
            }
            break;

        case EVENT_1F_ACTOR_ONSCREEN:
            func_801015D0(arg0);
            func_800DF744(3, 2);
            break;
        case 0x38:
            func_80101074(&D_8080124C_chbadjinjo);
            return 5;
        case 0x4D:
            if (func_80107070(arg0, 3) == 0)
            {
                return 0;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
void func_80800DF0_chbadjinjo(s32 arg0) 
{
}
s32 func_80800DF8_chbadjinjo(Actor* arg0)
{
	return D_80801384_chbadjinjo[((CHBADJINJO_STRUCT1*)actor_getAdditionalMem(arg0, 0U))->unk24];
}
void func_80800E28_chbadjinjo(Actor* arg0, s32 arg1)
{
    CHBADJINJO_STRUCT1* sp2C;

    sp2C = actor_getAdditionalMem(arg0, 0U);
    func_80102424(arg0, arg1);
    switch (arg1)
    {
        case 5:
            if (flag_getAndSetValue(FLAG_057_FTT_MINJO, 1) == 0)
            {
                _subaddiedialog_entrypoint_11(arg0->marker, 0xCE8U, 3U, arg0->position, func_80800DF8_chbadjinjo(arg0));
            }
            func_80801090_chbadjinjo(arg0, (s32)&D_808012F8_chbadjinjo);
            arg0->actorDataf[5] = arg0->actorDataf[6];
            return;
        case 6:
            ml_vec3f_copy(arg0->actorDataf, sp2C->unk10);
            arg0->actorDataf[5] *= 0.5f;
            return;
        case 7:
            arg0->unk70_4 = 0;
            arg0->unk70_25 = arg0->unk70_4;
            arg0->unk64_30 = 0;
            arg0->unk64_31 = arg0->unk64_30;
            actor_disableCollision(arg0);
            _subaddieDll_entrypoint_4(arg0, 1U);
        case 1:
            return;
    }
}
s32 func_80800F7C_chbadjinjo(Actor* arg0)
{
    if (arg0->unk58 > 0.0f)
    {
        return 0;
    }
    if (arg0->unk64_29)
    {
        if (_subaddiejoy_entrypoint_9(arg0, NULL, 0) > 0.1f)
        {
            return 1;
        }
        return 0;
    }
    if ((_subaddierouteDll_entrypoint_4(arg0) != 0) && (func_8010C9B0(arg0->position, 0x3E8U) != 0) && (_suchase_entrypoint_1(arg0) != 0) && (func_8010C500(arg0) != 0))
    {
        return 1;
    }
    return 0;
}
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
