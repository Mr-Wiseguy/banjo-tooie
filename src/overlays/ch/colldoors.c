#include "ch/colldoors.h"

extern u32 D_80800270_chcolldoors;

void chcolldoors_init(Actor* arg0) 
{
	s32 sp1C;

	switch (arg0->unk74_7)
	{
		case 0x33:
			sp1C = flag_getValue(FLAG_577_UNK);
			break;
		case 0x34:
			sp1C = flag_getValue(FLAG_368_UNK);
			break;
		case 0x35:
			sp1C = flag_getValue(FLAG_369_UNK);
			break;
	}
	if (sp1C != 0)
	{
		arg0->unk70_10 = 3;
		arg0->position[1] += 250.0f;
	}
}

void chcolldoors_update(Actor* arg0)
{
	s32 sp24;
	u32 temp_t6;

	switch (arg0->unk70_10)
	{
		case 1:
			sp24 = 0;
			switch (arg0->unk74_7)
			{
				case 0x33:
					sp24 = flag_getValue(FLAG_577_UNK);
					arg0->unk58 = 1.5f;
					_gcfrontend_entrypoint_9(0x6E);
					break;
				case 0x34:
					sp24 = flag_getValue(FLAG_368_UNK);
					arg0->unk58 = 1.5f;
					_gcfrontend_entrypoint_9(0x6F);
					break;
				case 0x35:
					sp24 = flag_getValue(FLAG_369_UNK);
					arg0->unk58 = 1.5f;
					_gcfrontend_entrypoint_9(0x70);
					break;
			}
			if (sp24 != 0)
			{
				arg0->unk70_10 = 2;
				arg0->actorDataf[1] = (arg0->position[1] + 250.0f);
				return;
			}
			return;
		case 2:
			if (arg0->unk58 <= 0.0f)
			{
				_subaddieaudioloop_entrypoint_4(arg0, arg0->position, 1U, &D_80800270_chcolldoors);
				if (arg0->position[1] < arg0->actorDataf[1])
				{
					arg0->position[1] += 150.0f * time_getDelta();
					return;
				}
				arg0->unk70_10 = 3;
				return;
			}
			arg0->unk58 -= time_getDelta();
			break;
	}
}

extern ActorData D_80800280_chcolldoors;
ActorData* chcolldoors_entrypoint_0()
{
    return &D_80800280_chcolldoors;
}
