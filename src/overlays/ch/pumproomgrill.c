#include "ch/pumproomgrill.h"

void func_808000AC_chpumproomgrill(Actor* arg0);
extern s32 D_80800128_chpumproomgrill;

extern ActorData D_808000E0_chpumproomgrill;
ActorData* chpumproomgrill_entrypoint_0()
{
    return &D_808000E0_chpumproomgrill;
}
void func_8080000C_chpumproomgrill(s32 arg0) 
{
}
s32 chpumproomgrill_eventHandler(Actor* arg0, s32 eventType, s32 arg2)
{
    f32 sp1C[3];

    switch (eventType)
    {
        case 0x40:
            ml_vec3f_copy(sp1C, arg0->position);
            ml_translateAngleDist(sp1C, arg0->rotation[1], -400.0f);
            _chexploder_entrypoint_3(arg0, sp1C, 0xFU);
            break;
        case 0x90:
            func_808000AC_chpumproomgrill(arg0);
            break;
        default:
            return 0;
    }
    return 1;
}

void func_808000AC_chpumproomgrill(Actor* arg0) {
    _subaddieaudioquick_entrypoint_2(arg0, arg0->position, &D_80800128_chpumproomgrill);
    flag_setValueTrue(FLAG_162_UNK);
}

