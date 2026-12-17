#include "ch/mineentrygrill.h"
void chmineentrygrille_init(Actor*);
s32 chmineentrygrille_eventHandler(Actor*, s32, u32);
s32 D_80800140_chmineentrygrille[] = {
	0x0610001D,
	0x09DD002B,
	0x02000300,
	0x00220180,
	0x02000480,
	0x06000015,
	0x00000026,
	0x00190000,
	0x0007002D,
	0x00320064,
	0x0020DEA7,
	0x71C0000A,
	0xFF9C0019,
	0xFF9C0064,
	0x004B0064,
	0x061A0000
};
u32 D_80800180_chmineentrygrille[] = {
	0x00130413,
	0x000A00E6,
	0x00166D60,
	0x00011964,
	0x19640000
};
ActorData D_80800194_chmineentrygrille = 
{
	/*0x0*/ 0x00AC,
	/*0x2*/ 0x393,
	/*0x4*/ 0x969,
	/*0x6*/ 0x1,
	/*0x8*/ 0,
	/*0xC*/ 0,
	/*0x10*/ func_80105834,
	/*0x14*/ func_80101870,
	/*0x18*/ 0x0000,
	/*0x1A*/ 0x0000,
	/*0x1C*/ 0x0,
	/*0x20*/ 0x0393,
	/*0x22*/ 0x0000,
	/*0x24*/ 0x0002,
	/*0x26*/ 0x0C00,
	/*0x28*/ 0,
	/*0x2C*/ 0,
	/*0x30*/ 0x0000,
	/*0x32*/ 0x0000,
	/*0x34*/ chmineentrygrille_init,
	/*0x38*/ func_80107C2C,
	/*0x3C*/ 0x8000,
	/*0x3E*/ 0x2802,
	/*0x40*/ chmineentrygrille_eventHandler,
	/*0x44*/ 0x0000,
	/*0x46*/ 0x0000
};

s32 chmineentrygrille_eventHandler(Actor* actor, s32 eventType, u32 arg2) 
{
    Actor* temp_v0;

    switch (eventType)
    {
    case 0x7:
        _chexploder_entrypoint_3(actor, actor->position, 8);
        //Set Flag True
        flag_setValueTrue(FLAG_393_PROGRESS_OPENED_WORLD_GGM);
        return 1;
    case 0x90:
        temp_v0 = actorList_getFromMarker(func_80101080());
        _chexploder_entrypoint_13(temp_v0, 6);
        _chexploder_entrypoint_15(temp_v0, 2, 1.0f);

        func_800BABB8(0, actor->position, actor->position, actor->scale, D_80800140_chmineentrygrille);
        func_800C4AF0(actor->position, &D_80800180_chmineentrygrille); 
        return 1;
    default:
        return 0;
    }
}

void chmineentrygrille_init(Actor* actor) 
{
    if (_sujiggy_entrypoint_20(1))
    {
        flag_setValueTrue(FLAG_393_PROGRESS_OPENED_WORLD_GGM);
        actor_mark_delete(actor);
        return;
    }
    //Check if the cheat is active and something about cutscenes
    if (cheat_isActive(0xB) && _glcutDll_entrypoint_19(0x7B) == 0)
    {
        actor_mark_delete(actor);
    }
}

ActorData* chmineentrygrille_entrypoint_0(void) {
    return &D_80800194_chmineentrygrille;
}
