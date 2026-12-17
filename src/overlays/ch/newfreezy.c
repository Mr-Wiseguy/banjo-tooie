#include "ch/new/freezy.h"

void func_80800000_chnewfreezy()
{
    _sufreezy_entrypoint_1();
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_80800020_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_80800068_chnewfreezy.s")

void func_808000AC_chnewfreezy(s32 arg0)
{
    _sufreezy_entrypoint_2();
    actor_disableCollision(arg0);
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_808000D4_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_808002C0_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_80800824_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_80800974_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_80800AA4_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_80800BFC_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_80800D28_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_80800E74_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_808011A8_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_808012F8_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/chnewfreezy_entrypoint_0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_808016B4_chnewfreezy.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/newfreezy/func_808017FC_chnewfreezy.s")

extern ActorData D_80801978_chnewfreezy;
ActorData* chnewfreezy_entrypoint_1()
{
    return &D_80801978_chnewfreezy;
}
