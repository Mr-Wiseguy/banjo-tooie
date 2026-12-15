#include "ch/jinjo.h"

void func_80800EE4_chjinjo(Actor*);
void func_80800F14_chjinjo(Actor*);
void func_80800F80_chjinjo(Actor*);
s32 func_8080102C_chjinjo(Actor*, u32);
u32 func_80801098_chjinjo(Actor*, s32);
s16 chjinjo_entrypoint_0(s32);
s16 chjinjo_entrypoint_2(MapId);

extern s16 D_80801300_chjinjo[];
extern s32 D_80801324_chjinjo;
extern u32 D_80801330_chjinjo;
extern s32 D_8080133C_chjinjo;
extern s32 D_80801348_chjinjo;
extern u32 D_80801358_chjinjo;
extern s16 D_80801368_chjinjo[];
extern u32 D_8080137C_chjinjo;
extern u16 D_80801390_chjinjo[];
extern ActorData D_808013A4_chjinjo;
extern ActorData D_808013EC_chjinjo;

void chjinjo_init(Actor* arg0)
{
    u32 color;

    arg0->unk79_4 = 1;
    if (flag_getValue(FLAG2_653_UNK) != 0)
    {
        actor_mark_delete(arg0);
    }
    if (arg0->unk6C_9 == PROP_48F_JINJO_IN_HOME)
    {
        color = chjinjo_entrypoint_2(-1);
    }
    else
    {
        color = collectable_getJinjoColor(arg0->unk6C_0);
    }
    if (arg0->unk6C_9 == PROP_48F_JINJO_IN_HOME && (collectable_getNumJinjoCollectedColor(color) <= arg0->rotation[1]))
    {
        actor_mark_delete(arg0);
    }
    //Play the sound effect for being spawned
    if (arg0->unk64_20)
    {
        soundEffect_play(0x10);
    }
}

s32 func_808000DC_chjinjo(Actor* arg0)
{
    return chjinjo_entrypoint_0(collectable_getJinjoColor(arg0->unk6C_0));
}

s16 chjinjo_entrypoint_0(s32 arg0)
{
    return D_80801368_chjinjo[arg0];
}

void chjinjo_destroy(Actor* arg0)
{
    if (arg0->actorData[5] != 0U)
    {
        func_800FC74C(0x1CU);
        arg0->actorData[5] = 0;
    }
    func_8080102C_chjinjo(arg0, 1U);
    _suexpression_entrypoint_8(arg0, 1U);
}

void chjinjo_entrypoint_1(s32 arg0, u32 arg1)
{
    collectable_setJiggySpawnedAndCollected(arg0 + 0x51, TYPE_1_JIGGY, arg1);
}

s16 chjinjo_entrypoint_2(MapId arg0)
{
    s32 index;
    if (arg0 == -1)
    {
        arg0 = map_getCurrent();
    }
    for (index = 0; index < 18; index += 2)
    {
        if (arg0 == D_80801300_chjinjo[index])
        {
            return D_80801300_chjinjo[index + 1];
        }
    }
    return -1;
}

s16 chjinjo_entrypoint_3(s32 arg0)
{
    s32 index;
    for (index = 0; index < 18; index += 2)
    {
        if (arg0 == D_80801300_chjinjo[index + 1])
        {
            return D_80801300_chjinjo[index];
        }
    }
    return -1;
}

void chjinjo_update(Actor* arg0)
{
    f32 sp74[3];
    f32 sp68[3];
    f32 sp64;
    s32 sp60;
    f32 sp5C;
    s32 sp58;
    f32 sp54;
    f32 sp48[3];
    s32 var_a1;
    s32 color;

    sp64 = time_getDelta();
    if (arg0->unk70_3 == 0)
    {
        return;
    }

    _suexpression_entrypoint_10(actor_getAdditionalMem(arg0, 1U), arg0->marker, 0U);
    if (arg0->unk74_29)
    {
        camera_getCoords(sp74);
    }
    else
    {
        func_8010D254(sp74);
    }
    if (arg0->unk6C_9 == 0x48F)
    {
        func_8010C908(arg0, arg0->position);
    }
    func_800F1E6C(arg0->position, sp74, &sp5C);
    sp54 = ml_balancedNormalizeAngle_diff_f(arg0->rotation[1], sp5C);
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
        break;
    case 2:
        func_80800F14_chjinjo(arg0);
        if (func_80101E14(arg0, 0.999f) != 0)
        {
            func_80102424(arg0, 1);
        }
        break;
    case 3:
        func_80800F80_chjinjo(arg0);
        if (func_80101E14(arg0, 0.999f) != 0)
        {
            func_80102424(arg0, 1);
        }
        break;
    case 4:
        func_80800EE4_chjinjo(arg0);
        if (func_80101E14(arg0, 0.999f) != 0)
        {
            func_80102424(arg0, 1);
        }
        else if (sp54 >= 0.0f)
        {
            arg0->rotation[1] -= 80.0f * sp64;
        }
        else
        {
            arg0->rotation[1] += 80.0f * sp64;
        }
        break;
    case 6:
        func_80800EE4_chjinjo(arg0);
        if (sp54 >= 0.0f)
        {
            arg0->rotation[1] -= 120.0f * sp64;
        }
        else
        {
            arg0->rotation[1] += 120.0f * sp64;
        }
        if (func_80101E14(arg0, 0.0f) != 0)
        {
            arg0->unk79_4--;
            if (arg0->unk79_4 == 0)
            {
                func_80102424(arg0, 7);
                func_80102FE8(arg0, 0);
                func_800FC63C(2U, 0x6D60U);
            }
        }
        break;
    case 7:
    case 8:
        _suexpression_entrypoint_12(actor_getAdditionalMem(arg0, 1U), 0.0f, 0.0f);
        sp58 = arg0->unk70_10 == 7;
        if (((sp58 == 0) || (func_80101F24(arg0) > 0.1f)) && ((activePlayer_get_velocity_vec3f(sp68), ml_vec3f_apply_scale(sp68, sp64 * 6.0f), ml_vec3f_add(sp68, sp74), ml_vec3f_subtract(sp68, arg0->position), ml_vec3f_apply_scale(sp68, sp64 * 3.0f), ml_vec3f_add(arg0->position, sp68), (sp58 != 0)) || (func_80101F24(arg0) < 0.8f))) 
        {
            for (sp60 = 0; sp60 < 4; sp60++) 
            {
                if (rand_f() < 0.3f) 
                {
                    _subaddieskeleton_entrypoint_0(arg0, 3, &sp48);
                    ml_translateAngleDist_3D(&sp48, rand_fBounded(0.0f, 360.0f), rand_fBounded(0.0f, 360.0f), 15.0f);
                    _fxtwinkle_entrypoint_0(&sp48);
                }
            }
        }
        if (sp58 != 0)
        {
            if (func_80101F24(arg0) < 0.2f)
            {
                if (sp54 >= 0.0f)
                {
                    arg0->rotation[1] -= 120.0f * sp64;
                }
                else
                {
                    arg0->rotation[1] += 120.0f * sp64;
                }
            }
            if (func_80101E14(arg0, 0.1f) != 0)
            {
                _subaddieaudioloop_entrypoint_4(arg0, arg0->position, 1U, &D_8080137C_chjinjo);
                arg0->actorData[5] = 1;
                func_800FC63C(0x1CU, 0x7FFFU);
                func_800FCA90(0x1CU);
                func_800C4244(0x4A2, 0.8f, 0x7FFFU, arg0->position, 300.0f, 2000.0f);
            }
            else if ((func_80101E14(arg0, 0.434f) != 0) || (func_80101E14(arg0, 0.811f) != 0))
            {
                func_800C4244(0x4A2, 0.9f, 0x7FFFU, arg0->position, 300.0f, 2000.0f);
            }
        }
        else
        {
            if (func_80101E14(arg0, 0.214f) != 0)
            {
                func_800C4244(0x4A2, 1.1f, 0x7FFFU, arg0->position, 300.0f, 2000.0f);
            }
            else if (func_80101E14(arg0, 0.55f) != 0)
            {
                func_800C4244(0x43A, 1.5f, 0x7FFFU, arg0->position, 300.0f, 2000.0f);
            }
            else if (func_80101E14(arg0, 0.75f) != 0)
            {
                if (func_800FCCD4(2) != 0)
                {
                    func_800FCAE0(2U, 0U, 0xFA0U);
                    func_800FCA90(2U);
                }
            }
            else if (func_80101E14(arg0, 0.85f) != 0)
            {
                _subaddieaudioloop_entrypoint_2(arg0);
                func_800C3EB8(0x411);
                func_800FC74C(0x1CU);
                arg0->actorData[5] = 0;
            }
            if (func_80101F24(arg0) > 0.75f)
            {
                var_a1 = _subaddiefade_entrypoint_0(arg0);
                if (var_a1 >= 7)
                {
                    var_a1 -= 7;
                }
                if (func_80101F24(arg0) > 0.9f)
                {
                    if (var_a1 >= 0x15)
                    {
                        var_a1 -= 0x15;
                    }
                    else
                    {
                        var_a1 = 0;
                    }
                }
                _subaddiefade_entrypoint_1(arg0, var_a1);
            }
            if (func_80101E14(arg0, 0.999f) != 0)
            {
                func_80102424(arg0, 9);
                arg0->unk74_20 = 0;
                arg0->unk64_16 = arg0->unk74_20;
            }
        }
        if ((sp58 != 0) && ((func_80101E14(arg0, 0.96f) != 0) || (func_80101E14(arg0, 0.999f) != 0)))
        {
            func_80102424(arg0, 8);
        }
        break;
    case 9:
        if (arg0->unk74_30)
        {
            color = collectable_getJinjoColor(arg0->unk6C_0);
            if (arg0->unk64_19)
            {
                func_800F82D4(arg0->actorData[4], 0);
                flag_setMultipleValue(FLAG2_6D0_UNK, color, 4);
                _glcutDll_entrypoint_6(MAP_142_JV_JINJO_VILLAGE, 0x84U);
            }
            else
            {
                func_8080102C_chjinjo(arg0, 0U);
            }
            arg0->unk74_30 = 0;
            arg0->unk64_19 = 0;
        }
        actor_mark_delete(arg0);
    }
    if (((s32)arg0->unk70_10 < 4) && ((sp54 > 45.0f) || (sp54 < -45.0f)))
    {
        func_80102424(arg0, 4);
    }
}

void chjinjo_entrypoint_4(s32 arg0, s32 arg1, s32 arg2)
{
    _glcutDll_entrypoint_6(MAP_142_JV_JINJO_VILLAGE, 0x84U);
}

s32 chjinjo_eventHandler(Actor* arg0, s32 eventId, s32 arg2)
{
    ActorMarker* pad;
    s32 sp40;
    s32 var_v0;

    // FAKE
    if (&arg2) {}
    switch (eventId)
    {
		case 0x29:
			_suexpression_entrypoint_7(arg0, 1U, func_808000DC_chjinjo(arg0));
			_suexpression_entrypoint_12(_suexpression_entrypoint_20(arg0), 65.0f, 30.0f);
			return 1;
		case 0x2A:
			_suexpression_entrypoint_8(arg0, 1U);
			break;
		case EVENT_3E_ACTOR_TOUCHED:
			pad = arg2;
			if ((s32)arg0->unk70_10 < 5)
			{
				if (func_8010A6B0(arg0, pad->unk18_5))
				{
					sp40 = collectable_getJinjoColor(arg0->unk6C_0);
					_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80801324_chjinjo);
					func_80102424(arg0, 6);
					_subaddieDll_entrypoint_4(arg0, 1U);
					actor_disableCollision(arg0);
					if (flag_getAndSetValue(FLAG_035_FTT_JINJO, 1) == 0)
					{
						func_800C05B8(0xCDA, 0xC, NULL, NULL, (s32)&_chjinjo_entrypoint_4, 0, func_808000DC_chjinjo(arg0));
					}
					collectable_collectItem(arg0->unk6C_0, 0U);
					func_800D24E8(sp40 + 0xE1, collectable_getNumJinjoCollectedColor(sp40), collectable_getNumJinjoOfColor(sp40));
					func_80801098_chjinjo(arg0, pad->unk18_5);
				}
			}
			break;
		case 0x13:
			arg0->unk6C_0 = arg2;
			if ((arg0->unk6C_0) == 0x1E)
			{
				arg0->unk74_29 = 1;
			}
			break;
		case 0x7E:
			if (arg0->rotation[1] == 0.0f)
			{
				func_80108A30(0x4D6, arg0->position, 0, 0x32);
			}
			break;
		case 0x14:
			arg0->unk64_20 = 1;
			break;
		case EVENT_95_ACTOR_SPAWNED:
			if (arg0->unk6C_9 == PROP_48F_JINJO_IN_HOME)
			{
				var_v0 = chjinjo_entrypoint_2(-1);
			}
			else
			{
				var_v0 = collectable_getJinjoColor(arg0->unk6C_0);
			}
			func_80103140(arg0, 0x643U, var_v0 + 0xC31);
			break;
		default:
			return 0;
    }
    return 1;
}

void func_80800EE4_chjinjo(Actor* arg0)
{
    _subaddieaudioquick_entrypoint_3(arg0, arg0->position, &D_80801358_chjinjo, 0.6f);
}

void func_80800F14_chjinjo(Actor* arg0)
{
    if (func_80101E14(arg0, 0.2f) != 0)
    {
        if (arg0->unk6C_9 == PROP_48F_JINJO_IN_HOME)
        {
            _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80801348_chjinjo);
            return;
        }
        _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_8080133C_chjinjo);
    }
}

void func_80800F80_chjinjo(Actor* arg0)
{
    if (arg0->unk6C_9 != PROP_48F_JINJO_IN_HOME)
    {
        _subaddieaudioquick_entrypoint_3(arg0, arg0->position, &D_80801330_chjinjo, 0.2f);
    }
}

void func_80800FC4_chjinjo(Actor* arg0)
{
    s32 color;

    color = collectable_getJinjoColor(arg0->unk6C_0);
    func_800C05B8(D_80801390_chjinjo[color], 0x44, NULL, NULL, 0, 0, func_808000DC_chjinjo(arg0));
}

s32 func_8080102C_chjinjo(Actor* arg0, u32 arg1)
{
    if (arg0->unk74_30)
    {
        chjinjo_entrypoint_1(collectable_getJinjoColor(arg0->unk6C_0), arg1);
        arg0->unk74_30 = 0;
        return 1;
    }
    return 0;
}

u32 func_80801098_chjinjo(Actor* arg0, s32 arg1)
{
    s32 collectedAllOfColor;
    s32 pad;
    s32 color;

    color = collectable_getJinjoColor(arg0->unk6C_0);
    arg0->unk64_19 = 0;
    arg0->unk74_30 = 0;
    arg0->actorData[4] = arg1;
    collectedAllOfColor = collectable_getNumJinjoCollectedColor(color) == collectable_getNumJinjoOfColor(color);
    if (collectable_getCollected(TYPE_0_JINJO) == 1)
    {
        flag_setMultipleValue(FLAG2_6D0_UNK, collectable_getJinjoColor(arg0->unk6C_0), 4);
    }
    else if (collectedAllOfColor)
    {
        arg0->unk74_30 = 1;
        if (flag_getValue(FLAG_43D_FTT_COMPLETE_JINJO_FAMILY) == 0)
        {
            arg0->unk64_19 = 1;
            func_800F82D4(arg0->actorData[4], 2);
        }
        else
        {
            func_80800FC4_chjinjo(arg0);
        }
    }
    return arg0->unk74_30;
}


ActorData* chjinjo_entrypoint_5()
{
    return &D_808013A4_chjinjo;
}
ActorData* chjinjo_entrypoint_6()
{
    return &D_808013EC_chjinjo;
}
