#include "ch/bottles/plantgrill.h"

extern ActorData D_808000F0_chbottlesplantgrill;
ActorData* chbottlesplantgrill_entrypoint_0()
{
    return &D_808000F0_chbottlesplantgrill;
}
void func_8080000C_chbottlesplantgrill(Actor* arg0)
{
	if (_chdoormake_entrypoint_3(arg0, 0.0f, 90.0f, arg0->scale * 250.0f, 0, -1) != 0)
	{
		_chdoormake_entrypoint_6(arg0, 1.0f);
		_chdoormake_entrypoint_5(arg0, 3.0f);
		_chdoormake_entrypoint_8(arg0, 5U);
		_chdoormake_entrypoint_12(arg0, 0, 0x65);
		_chdoormake_entrypoint_9(arg0, 0, 3, 0x2900);
	}
	func_8010A800(arg0, 0);
	if ((_glcutDll_entrypoint_19(0x65U) == 0) && ((flag_getValue(FLAG_1A5_UNK) != 0) || (flag_getValue(FLAG_03B_PROGRESS_FINISHED_TOWER_OF_TRAGEDY) != 0)))
	{
		actor_mark_delete(arg0);
	}
}
