#include "ch/beehive.h"

extern s32 D_808002F0_chbeehive;
extern s32 D_80800300_chbeehive;
extern s32 D_80800320_chbeehive;
extern f32 D_80800364_chbeehive;

void func_80800180_chbeehive(Actor*);

void func_80800000_chbeehive(Actor* arg0)
{
    s32 temp;
    ml_vec3f_copy(&arg0->actorDataf[4], arg0->position);
    arg0->unk50 = arg0->rotation[1];
    arg0->actorData[0] = _subaddiesect_entrypoint_1(arg0);
    arg0->unk74_7 = arg0->unk74_7 - 0x32;
    if (arg0->actorData[0] != -1)
    {
        _subaddiesect_entrypoint_2(arg0, (s32)arg0->actorData[0], 0);
    }
}

void func_80800078_chbeehive(Actor* arg0)
{
    s32 temp_a1;

    if (!(arg0->unk7A_2) && ((temp_a1 = arg0->actorData[0], (temp_a1 == -1)) || (_subaddiesect_entrypoint_0(arg0, temp_a1, 0xBU) != 0)))
    {
        func_80800180_chbeehive(arg0);
    }
}
void func_808000CC_chbeehive(Actor* arg0, s32* arg1)
{
    f32 sp2C[3];

    _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808002F0_chbeehive);
    _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800300_chbeehive);
    func_800BBCB8(arg0->position, NULL, arg0->scale, 1, &D_80800320_chbeehive);
    if (arg0->unk3C != NULL)
    {
        event_sendToActorByMarker(arg0->unk3C, 0x53, 0);
    }
    ml_vec3s_to_vec3f(&sp2C, *arg1 + 4);
    sp2C[1] = arg0->position[1];
    _chexploder_entrypoint_3(arg0, &sp2C, 0x2CU);
}

void func_80800180_chbeehive(Actor* arg0)
{

    if (func_80101E4C(arg0, &D_80800364_chbeehive) != 0)
    {
        if (!arg0->unk5F)
        {
            arg0->unk5F = func_800C2E04();
            func_800C301C(arg0->unk5F, 0x447);
            func_800C3058(arg0->unk5F, 0x2EE0);
            func_800C35E8(arg0->unk5F, arg0->position);
            func_800C3584(arg0->unk5F, 300.0f, 1500.0f);
        }
        if (arg0->unk5F != 0)
        {
            func_800C3CE8(arg0->unk5F);
            func_800C31DC(arg0->unk5F, func_80101F24(arg0) + 0.5f);
            func_800C330C(arg0->unk5F, 3);
            _subaddieaudioquick_entrypoint_0(arg0->unk5F, arg0->unk70_0);
            func_800C3BDC(arg0->unk5F);
        }
    }
}

s32 func_80800268_chbeehive(Actor* arg0, s32 arg1, s32* arg2)
{
    switch (arg1)
    {
        case 0x40:
            func_808000CC_chbeehive(arg0, arg2);
        case 0x90:
            break;
        case EVENT_1F_ACTOR_ONSCREEN:
            func_801015D0(arg0);
            func_800DF744(3, 1);
            break;
        default:
            return 0;
    }
    return 1;
}

extern ActorData D_80800374_chbeehive;
ActorData* chbeehive_entrypoint_0()
{
    return &D_80800374_chbeehive;
}
