#include "ch/boggy/kids.h"
u16 D_808000E0_chboggykids[] = { FLAG_59D_RANDOMISER_MOGGY_1,FLAG_59F_RANDOMISER_SOGGY_1,FLAG_5A1_RANDOMISER_GROGGY_1 };

s32 chboggykids_shouldAppear(Actor* arg0)
{
	//Unique Id for kids in different maps
    s32 kidInstance;
	//Which kid's flag should we check
    s32 kidIndex;

    if (flag_getMultipleValue(FLAG_59D_RANDOMISER_MOGGY_1, 2) == 0)
    {
        flag_setMultipleValue(FLAG_59D_RANDOMISER_MOGGY_1, rand_iBounded(0, 3) + 1, 2);
        flag_setMultipleValue(FLAG_59F_RANDOMISER_SOGGY_1, rand_iBounded(0, 3) + 1, 2);
        flag_setMultipleValue(FLAG_5A1_RANDOMISER_GROGGY_1, rand_iBounded(0, 3) + 1, 2);
    }
	kidInstance = (arg0->unk74_7) - 0x32;
    kidIndex = arg0->marker->unk24_22 - 0x192;
    if (flag_getMultipleValue((GameFlag)D_808000E0_chboggykids[kidIndex], 2) != (kidInstance + 1))
    {
        return 0;
    }
    return 1;
}