#include "ch/digger/bossdeflect.h"

extern ActorData D_80800040_chdiggerbossdeflect;
ActorData* chdiggerbossdeflect_entrypoint_0()
{
    return &D_80800040_chdiggerbossdeflect;
}
void chdiggerbossdeflect_init(Actor* arg0)
{
    arg0->unk68 = arg0->unk6A = arg0->unk62 = 0x1F4;
}
void chdiggerbossdeflect_update(Actor* arg0)
{
}
s32 chdiggerbossdeflect_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
    return 0;
}
