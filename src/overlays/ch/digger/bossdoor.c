#include "ch/digger/bossdoor.h"

void func_80800370_chdiggerbossdoor(Actor*);
extern u32 D_80800478_chdiggerbossdoor;

extern ActorData D_80800430_chdiggerbossdoor;
ActorData* chdiggerbossdoor_entrypoint_0()
{
    return &D_80800430_chdiggerbossdoor;
}
void func_8080000C_chdiggerbossdoor(Actor* arg0)
{
    arg0->actorDataf[4] = 0.0f;
    if (func_800EA090() == 6)
    {
        arg0->actorDataf[4] = -500.0f;
        if (flag_getValue(FLAG_043_PROGRESS_DEFEATED_HAG_1) != 0)
        {
            func_80800370_chdiggerbossdoor(arg0);
            event_sendToActor(arg0, 7, 0);
            func_800F8294(character_getActiveIndex(), arg0->position);
            _capod_entrypoint_21(arg0->marker, NULL, 0x55, 0x2010);
            arg0->unk6C_0 = 1;
        }
    }
}

void chdiggerbossdoor_update(Actor* arg0)
{
    u32 sp44;
    u32 charIndex;
    f32 sp34[3];

    sp44 = 0;
    charIndex = character_getActiveIndex();
    switch (arg0->unk70_10)
    {
        case 0x2:
            if (timer_reachedZero(&arg0->unk58) != 0)
            {
                if (flag_getValue(FLAG_043_PROGRESS_DEFEATED_HAG_1) != 0)
                {
                    _capod_entrypoint_22();
                    arg0->unk6C_0 = 0;
                }
                func_80101FDC(arg0, 3U);
            }
            else
            {
                sp44 = 1;
            }
            arg0->actorDataf[4] = func_800F12D4(arg0->unk58, 0.0f, 6.0f, 0.0f, -500.0f);
            ml_vec3f_copy(&sp34, arg0->position);
            sp34[1] += arg0->actorDataf[4];
            func_800F8294(charIndex, &sp34);
            break;
        case 0x4:
            if (timer_reachedZero(&arg0->unk58) != 0)
            {
                _gcgoto_entrypoint_1(0x15DU, 5U);
                func_80101FDC(arg0, 1U);
            }
            else
            {
                sp44 = 1;
            }
            arg0->actorDataf[4] = func_800F12D4(arg0->unk58, 0.0f, 6.0f, -500.0f, 0.0f);
            break;
        case 0x3:
            if ((character_getFloorProperties(charIndex) & 0x10000000) && (func_80016B30(0U, 1) == 1) && (func_800F4BB8(charIndex, -1U, 0) != 0))
            {
                _capod_entrypoint_21(arg0->marker, NULL, 0x54, 0x10);
                func_80101FDC(arg0, 4U);
                arg0->unk6C_0 = 1;
                arg0->unk58 = 6.0f;
            }
            break;
        default:
            break;
    }
    _subaddieaudioloop_entrypoint_4(arg0, arg0->position, sp44, &D_80800478_chdiggerbossdoor);
    func_80800370_chdiggerbossdoor(arg0);
}

void func_808002A8_chdiggerbossdoor(Actor* arg0)
{
    if (arg0->unk6C_0)
    {
        _capod_entrypoint_22();
        arg0->unk6C_0 = 0;
    }
}

s32 chdiggerbossdoor_eventHandler(Actor* arg0, s32 eventType, s32 arg2)
{
    switch (eventType)
    {
        case 0x7:
            if (arg0->unk70_10 == 1)
            {
                func_80101FDC(arg0, 2U);
                arg0->unk58 = 6.0f;
            }
            break;
        case EVENT_95_ACTOR_SPAWNED:
            func_80800370_chdiggerbossdoor(arg0);
            break;
        default:
            return 0;
    }
    return 1;
}

void func_80800370_chdiggerbossdoor(Actor* arg0)
{
    s32 temp_v0;

    temp_v0 = func_800BEA88(0);
    if (temp_v0 != 0)
    {
        _glid_entrypoint_0(temp_v0, 1, &_chdiggerbossdoor_entrypoint_1, arg0->marker);
    }
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/digger/bossdoor/chdiggerbossdoor_entrypoint_1.s")
