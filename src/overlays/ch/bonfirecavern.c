#include "ch/bonfirecavern.h"

extern ActorData D_80800200_chbonfirecavern;
ActorData* chbonfirecavern_entrypoint_0()
{
    return &D_80800200_chbonfirecavern;
}
void func_8080000C_chbonfirecavern(Actor* arg0)
{
	_chfirefx_entrypoint_2(arg0, arg0->scale, arg0->unk74_7, 0x1E, 5);
	_chfirefx_entrypoint_6(arg0, 0x1F4, 0xFA0);
	func_80102FDC(arg0, 1.0f);
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/bonfirecavern/func_80800080_chbonfirecavern.s")

void func_80800190_chbonfirecavern(Actor* arg0)
{
	s32 sp24;

	sp24 = timer_reachedZero(&arg0->actorDataf[3]);
	_chfirefx_entrypoint_3(arg0);
	if ((sp24 != 0) && ((arg0->unk70_10) == 1))
	{
		func_80101FDC(arg0, 2U);
		actor_enableCollision(arg0);
	}
}