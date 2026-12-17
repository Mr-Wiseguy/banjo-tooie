#include "ch/pumproomswitch.h"
GameFlag func_8080016C_chpumproomswitch(Actor*);

extern ActorData D_80800380_chpumproomswitch;
extern s16 D_80800410_chpumproomswitch;
extern s16 D_80800424_chpumproomswitch;

//Switch Inside
ActorData* chpumproomswitch_entrypoint_0()
{
    return &D_80800380_chpumproomswitch;
}
//Switch Outside effects
extern ActorData D_808003C8_chpumproomswitch;
ActorData* chpumproomswitch_entrypoint_1()
{
    return &D_808003C8_chpumproomswitch;
}
void func_80800018_chpumproomswitch(Actor* arg0)
{
    s32 var_a1;

    if (flag_getValue(FLAG_0B2_UNK) != 0)
    {
        flag_setValueTrue(func_8080016C_chpumproomswitch(arg0));
    }
    _chswitch_entrypoint_7(arg0, func_8080016C_chpumproomswitch(arg0));

    _chswitch_entrypoint_8(arg0, arg0->unk74_7 == 0x32 ? 0x400 : 0x200);
    if (flag_getValue(FLAG_0B2_UNK) != 0)
    {
        _chswitch_entrypoint_9(arg0);
        func_80103110(arg0, 0U);
    }
}


void chpumproomswitch_inside_eventHandler(Actor* arg0, s32 eventType, s32 arg2)
{
    switch (eventType)
    {
        case EVENT_95_ACTOR_SPAWNED:
            func_801032B0(arg0, (arg0->unk74_7 == 0x32 ? 0x7B9 : 0x7B8) & 0xFFFF, arg0->marker->unk16);
            if (flag_getValue(FLAG_0B2_UNK) != 0)
            {
                func_80103110(arg0, 0U);
            }
            break;
        case 0x7:
            event_sendToActorsOfType(0x3D2, 0xA, 0);
    }
    _chswitch_entrypoint_10(arg0, eventType, arg2);
}

GameFlag func_8080016C_chpumproomswitch(Actor* arg0)
{
    return (arg0->unk74_7) == 0x32 ? 0x9E6 : FLAG3_9E7_UNK;
}

void func_80800194_chpumproomswitch(Actor* arg0) {
    arg0->unk58 = 0.0f;
    if ((flag_getValue(FLAG_0B2_UNK) != 0) || (_glcutDll_entrypoint_19(0x20U) != 0)) {
        func_80101FDC(arg0, 2U);
    }
}

void func_808001E4_chpumproomswitch(Actor* arg0)
{
    s16* var_a2;

    if ((arg0->unk70_10) == 2)
    {
        if (arg0->unk5F == 0)
        {
            if (map_getCurrent() == MAP_E3_WW_CASTLE_PUMP_ROOM)
            {
                var_a2 = &D_80800410_chpumproomswitch;
            }
            else
            {
                var_a2 = &D_80800424_chpumproomswitch;
            }
            arg0->unk5F = func_800C4350(0U, arg0->position, var_a2);
        }
        timer_reachedZero(&arg0->unk58);
        func_800C31DC(arg0->unk5F, func_800F12D4(arg0->unk58, 0.0f, 3.5f, 1.0f, 0.3f));
        func_800C4350(arg0->unk5F, NULL, NULL);
    }
}

s32 chpumproomswitch_outside_eventHandler(Actor* arg0, s32 eventType, s32 arg2)
{
    switch (eventType)
    {
        case 10:
            if (arg0->unk70_10 == 1 && flag_getValue(FLAG3_9E6_UNK) && flag_getValue(FLAG3_9E7_UNK))
            {
                arg0->unk58 = 3.5f;
                func_80101FDC(arg0, 2U);
                _capod_entrypoint_13(arg0->marker, NULL, 0U, 0x10U);
            }
            break;
        case 11:
            _capod_entrypoint_14();
            _glcutDll_entrypoint_6(MAP_E1_WW_CRAZY_CASTLE_STOCKADE, 0x20U);
            return 4;
        default:
            return 0;
    }
    return 1;
}