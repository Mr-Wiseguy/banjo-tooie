#include "ch/digger/bossinterior.h"

extern ActorData D_80800230_chdiggerbossinterior;
extern u32 D_80800278_chdiggerbossinterior;

Actor* func_80800178_chdiggerbossinterior(Actor*, s32);

ActorData* chdiggerbossinterior_entrypoint_0()
{
    return &D_80800230_chdiggerbossinterior;
}
void chdiggerbossinterior_init(Actor* arg0) 
{
    func_800FE850();
}

void chdiggerbossinterior_update(Actor* arg0)
{
    Actor* var_a0;
    s32 sp30;

    func_800D2498(0x10BU, 2 - func_800DA980(FLAG3_A4F_UNK, 2), 0U);
    _subaddieaudioloop_entrypoint_4(arg0, NULL, 1U, &D_80800278_chdiggerbossinterior);
    if ((arg0->unk70_10) == 2)
    {
        if (arg0->unk79_4-- == 0)
        {
            var_a0 = _subaddiefind_entrypoint_2(0x131, &sp30);
            while (var_a0 != NULL)
            {
                _sucoaster_entrypoint_5(var_a0);
                var_a0 = _subaddiefind_entrypoint_3(0x131, &sp30);
            }
        }
    }
}

s32 chdiggerbossinterior_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
    Actor* var_s0;

    switch (arg1)
    {
        case 0x49:
            var_s0 = func_80800178_chdiggerbossinterior(arg0, 0x32);
            if (func_800DA980(FLAG3_A4F_UNK, 2) > 0)
            {
                var_s0 = func_80800178_chdiggerbossinterior(var_s0, 0x33);
            }
            func_80101FDC(var_s0, 2U);
            var_s0->unk79_4 = 1;
            break;
        default:
            return 0;
    }
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/digger/bossinterior/func_80800178_chdiggerbossinterior.s")
