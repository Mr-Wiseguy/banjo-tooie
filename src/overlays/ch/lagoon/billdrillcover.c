#include "ch/lagoon/billdrillcover.h"
void func_8080000C_chlagoonbilldrillcover(Actor*);
void chlagoonbilldrillcover_update(Actor*);
s32 chlagoonbilldrillcover_eventHandler(Actor*, s32, s32);
void func_8080024C_chlagoonbilldrillcover(Actor*);

ActorData D_80800330_chlagoonbilldrillcover =
{
	/*0x0*/ 0x305,
	/*0x2*/ 0x36B,
	/*0x4*/ 0x764,
	/*0x6*/ 0x1,
	/*0x8*/ 0,
	/*0xC*/ chlagoonbilldrillcover_update,
	/*0x10*/ func_80105834,
	/*0x14*/ func_80101870,
	/*0x18*/ 0x0000,
	/*0x1A*/ 0x0000,
	/*0x1C*/ 0x0,
	/*0x20*/ 0x0000,
	/*0x22*/ 0x0000,
	/*0x24*/ 0x0000,
	/*0x26*/ 0x0800,
	/*0x28*/ 0,
	/*0x2C*/ func_80108ED0,
	/*0x30*/ 0x0000,
	/*0x32*/ 0x0000,
	/*0x34*/ func_8080000C_chlagoonbilldrillcover,
	/*0x38*/ func_80107C2C,
	/*0x3C*/ 0x8000,
	/*0x3E*/ 0x2C00,
	/*0x40*/ chlagoonbilldrillcover_eventHandler,
	/*0x44*/ 0x0000,
	/*0x46*/ 0x0000
};

s32 D_80800378_chlagoonbilldrillcover[] = {
	0x001D09DD,
	0x002B0200,
	0x03000022,
	0x01800200,
	0x04800600,
	0x00150000,
	0x00990019,
	0x00000007,
	0x002D0032,
	0x004B0020,
	0xFFE08078,
	0x000B0032,
	0x0050FFFB,
	0x00050000
};

s32 D_808003B0_chlagoonbilldrillcover[] = {
	0x001304F4,
	0x000D0099,
	0x00B30016,
	0x6D600001,
	0x04E209C4,
	0x00000000,
	0x00000000,
	0x00000000
};

ActorData* chlagoonbilldrillcover_entrypoint_0()
{
    return &D_80800330_chlagoonbilldrillcover;
}

void func_8080000C_chlagoonbilldrillcover(Actor* arg0)
{
	if (flag_getValue(arg0->unk74_7 + 0x3C2) != 0)
	{
		if ((s32)arg0->unk74_7 >= 0x35)
		{
			actor_disableCollision(arg0);
			func_8010A624(arg0);
			arg0->unk64_16 = 0;
			func_80108B04(arg0, 0U);
			return;
		}
		actor_mark_delete(arg0);
	}
}

void chlagoonbilldrillcover_update(Actor* arg0)
{
	if (arg0->unk70_10 == 2 && _subaddieDll_entrypoint_6(arg0, 0xB))
	{
		func_8080024C_chlagoonbilldrillcover(arg0);
	}
}
s32 chlagoonbilldrillcover_eventHandler(Actor* arg0, s32 eventType, s32 arg2) {
	s32 pad2;
	s32 pad;
	f32 sp2C[3];
	u32 sp28;

	switch (eventType)
	{
		case 0x40:
			if (_subaddieDll_entrypoint_5(arg0, arg2) != 0)
			{
				func_80103110(arg0, 1U);
				func_80101FDC(arg0, 2U);
			}
			else
			{
				func_8080024C_chlagoonbilldrillcover(arg0);
			}
			return 1;
		case 0x90:
			_chexploder_entrypoint_12(actorList_getFromMarker(func_80101080()), 0x28);
			break;
		case 0x3D:
			sp28 = arg0->unk74_7 - 0x32;
			ml_vec3f_copy(sp2C, arg0->position);
			sp2C[1] -= 100.0f;
			actor_mark_delete(arg0);
			switch (sp28)
			{
				case 0:
				case 1:
				case 2:
					func_800D10D4(sp28 + 0x13, TYPE_7_DOUBLOON, sp2C, 3, 0);
					break;
				case 3:
					func_80108474(0x210U, sp2C, 0x10E);
					break;
				case 4:
					func_80108474(0x210U, sp2C, 0);
					break;
			}
			break;
		default:
			return 0;
	}
	if (arg2) {}
	return 1;
}

void func_8080024C_chlagoonbilldrillcover(Actor* arg0)
{
	f32 sp2C[3];

	ml_vec3f_copy(sp2C, arg0->position);
	sp2C[1] -= 200.0f;
	_chexploder_entrypoint_3(arg0, sp2C, 5U);
	func_800BBCB8(arg0->position, sp2C, 1.0f, 3, &D_80800378_chlagoonbilldrillcover);
	_subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_808003B0_chlagoonbilldrillcover);
	func_8010A624(arg0);
	arg0->unk64_16 = 0;
	func_80108B04(arg0, 0U);
	flag_setValueTrue((arg0->unk74_7) + 0x3C2);
}
