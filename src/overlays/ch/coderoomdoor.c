#include "ch/coderoomdoor.h"

extern s32 D_80800128_chcoderoomdoor;
extern s32 D_80800170_chcoderoomdoor;
extern ActorData D_808000E0_chcoderoomdoor;
ActorData* chcoderoomdoor_entrypoint_0()
{
    return &D_808000E0_chcoderoomdoor;
}
s32 chcoderoomdoor_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
	f32 sp34[3];

	switch (arg1)
	{
		case 0x40:
			ml_vec3f_copy(sp34, arg0->position);
			ml_translateAngleDist(sp34, arg0->rotation[1], -100.0f);
			_chexploder_entrypoint_3(arg0, sp34, 0xFU);
			break;
		case 0x90:
			func_800BABB8(0, arg0->position, arg0->position, 1.0f, &D_80800128_chcoderoomdoor);
			_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800170_chcoderoomdoor);
			flag_setValueTrue(FLAG_366_UNK);
			break;
		default:
			return 0;
	}
	return 1;
}