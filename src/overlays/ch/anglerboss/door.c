#include "ch/anglerboss/door.h"

extern ActorData D_80800110_changlerbossdoor;
ActorData* changlerbossdoor_entrypoint_0()
{
    return &D_80800110_changlerbossdoor;
}
void func_8080000C_changlerbossdoor(Actor* arg0)
{
	f32 sp3C[3];
	f32 sp30[3];
	s32 var_v1;

	var_v1 = flag_getValue(FLAG_1AF_RETRY_BOSS_LORD_WOO_FAK_FAK) != 0;
	if (var_v1 == 0)
	{
		var_v1 = _glcutDll_entrypoint_20() != 0;
	}
	if (var_v1 != 0)
	{
		func_80101FDC(arg0, 1U);
	}
	func_80102FDC(arg0, arg0->scale * 1.75f);
	arg0->unk70_0 = 1;
	func_800EF6A8(sp30, arg0->rotation, 0.0f, 500.0f, 0.0f);
	func_800F1A88(sp30, sp3C);
	if (_chdoormake_entrypoint_3(arg0, sp3C[1], sp3C[0], 500.0f, 0x802, -1) != 0)
	{
		_chdoormake_entrypoint_5(arg0, 3.0f);
		_chdoormake_entrypoint_6(arg0, 0.8f);
		_chdoormake_entrypoint_8(arg0, 5U);
	}
}