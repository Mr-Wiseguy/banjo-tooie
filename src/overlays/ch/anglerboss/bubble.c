#include "ch/anglerboss/bubble.h"


void func_80800334_changlerbossbubble(Actor*);
void func_80800450_changlerbossbubble(Actor*);

extern s32 D_80800618_changlerbossbubble;
extern s32 D_80800668_changlerbossbubble;

extern ActorData D_808005D0_changlerbossbubble;
ActorData* changlerbossbubble_entrypoint_0()
{
    return &D_808005D0_changlerbossbubble;
}
void func_8080000C_changlerbossbubble(Actor* arg0) {
    f32 sp1C[3];

    func_800EC75C(arg0->marker, sp1C);
    ml_vec3s_clear(arg0->marker->unk1E);
    (arg0->actorDataf)[7] = 0.75f;
}

void changlerbossbubble_update(Actor* arg0) {
    s32 pad[2];
    ActorMarker* temp_a0;
    s32 sp30[3];
    s32 sp2C;

    arg0->unk58 += time_getDelta();
    ml_vec3s_clear(arg0->marker->unk1E);
    switch (arg0->unk70_10)
    {
    case 1:
        if (func_8010B990(arg0, 0x400007) & 0x20)
        {
            func_80800334_changlerbossbubble(arg0);
            return;
        }
        return;
    case 2:
        sp2C = character_getControllerIndex(arg0->unk6C_0);
        func_80800450_changlerbossbubble(arg0);
        func_80015E80(sp2C, sp30);
        if ((sp30[0] == 1) || (sp30[1] == 1))
        {
            arg0->actorData[1]++;
            if ((s32)arg0->actorData[1] >= 0xA)
            {
                func_800F7B9C(arg0->unk6C_0, 0x70U);
                return;
            }
            func_800F7B9C(arg0->unk6C_0, 0x7BU);
        }
        if (timer_reachedZero(arg0->actorDataf) != 0)
        {
            temp_a0 = arg0->unk3C;
            if (temp_a0 != NULL) {
                event_sendToActorByMarker(temp_a0, 0xA, 0);
            }
        }
        break;
    }
}

s32 func_80800194_changlerbossbubble(s32 arg0)
{
    if (character_includedInTransformMask(arg0, ALLOW_BANJO | ALLOW_SUB | ALLOW_BK) == 0)
    {
        return 0;
    }
    if (func_800F6D24(arg0) == 0) {
        return 1;
    }
    if (bs_getSplitStatus() == SPLIT_STATE_TALON_TORPEDO)
    {
        return 1;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/anglerboss/bubble/changlerbossbubble_eventHandler.s")

void func_80800334_changlerbossbubble(Actor* arg0)
{
    s32 sp3C;
    unkStruct800BA198* temp_v0_2;
    f32 temp_f20;

    _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800668_changlerbossbubble);
    sp3C = rand_iBounded(3, 4);
    temp_v0_2 = (unkStruct800BA198*)func_800B53A4(sp3C);
    temp_f20 = arg0->scale;
    func_800BABB8(temp_v0_2, arg0->position, arg0->position, 1.0f, &D_80800618_changlerbossbubble);
    func_800BA568(temp_v0_2, arg0->position[1] + 1000.0f);
    func_800BA7C4(temp_v0_2, 0.25f * temp_f20, 0.6f * temp_f20);
    func_800BA7FC(temp_v0_2, 0.1f * temp_f20, 0.2f * temp_f20);
    func_800BA22C(temp_v0_2, sp3C);
    actorMarker_mark_delete(arg0->marker);
}

void func_80800450_changlerbossbubble(Actor* arg0) {
    func_800F5BF0(arg0->unk6C_0, arg0->position);
}

void func_80800480_changlerbossbubble(Actor* arg0, s32 arg1) {
    f32 sp44[3];
    f32 sp38[3];
    f32 sp30[2];

    ml_vec3f_copy(sp38, arg0->position);
    camera_getCoords(sp44);
    func_800F18FC(sp38, sp44, sp30);
    func_800EEBF0(sp44, sp30, 75.0f);
    ml_vec3f_add(sp38, sp44);
    sp30[0] = (func_80013970((ml_remainder_f(arg0->unk58, (arg0->actorDataf)[7]) / (arg0->actorDataf)[7]) * 360.0f) * 0.1f) + 1.0f;
    sp30[1] = (func_800138D0((ml_remainder_f(arg0->unk58, (arg0->actorDataf)[7]) / (arg0->actorDataf)[7]) * 360.0f) * 0.15f) + 1.0f;
    arg0->unk7C_12 = _chbubble_entrypoint_0(arg1, &sp30[2], &sp30[0], arg0->scale, 0.0f);
}
