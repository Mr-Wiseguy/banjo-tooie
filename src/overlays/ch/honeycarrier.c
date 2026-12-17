#include "ch/honeycarrier.h"


s32 D_808003E0_chhoneycarrier[3] = 
{
    0xFF,
    0xFF,
    0xC0
};
f32 D_808003EC_chhoneycarrier[2] = 
{
    250.0f,
    350.0f
};
ActorData D_808003F4_chhoneycarrier=
{
    /*0x0*/ 0x53,
    /*0x2*/ PROP_220_HONEYCOMB_REAL,
    /*0x4*/ 0x612,
    /*0x6*/ 0x1,
    /*0x8*/ 0,
    /*0xC*/ chhoneycarrier_update,
    /*0x10*/ func_80105834,
    /*0x14*/ func_80800380_chhoneycarrier,
    /*0x18*/ 0,
    /*0x1A*/ 0,
    /*0x1C*/ 0.8f,
    /*0x20*/ 0,
    /*0x22*/ 0,
    /*0x24*/ 0,
    /*0x26*/ 0x4,
    /*0x28*/ 0,
    /*0x2C*/ func_80108ED0,
    /*0x30*/ 0,
    /*0x32*/ 0,
    /*0x34*/ func_80800210_chhoneycarrier,
    /*0x38*/ func_80107C2C,
    /*0x3C*/ 0x8800,
    /*0x3E*/ 0x3000,
    /*0x40*/ chhoneycarrier_eventHandler,
    /*0x44*/ 0,
    /*0x46*/ 0,
};

//Called when the object is touched
void func_80800000_chhoneycarrier(Actor* arg0, ActorMarker* arg1)
{
    if ((func_800F4B4C(arg1->unk18_5) != 0) && (flag_getValue(FLAG2_663_EMPTY_HONEYCOMB_COLLISION) == 0))
    {
        if (arg0->unk6C_0 != 0)
        {
            func_800C8B84(arg0->unk6C_0);
        }
        //Set the collected flag
        collectable_collectItem(arg0->unk50, 2);
        //Play collected sound effect
        func_800FC63C(9, 0x6D60);
        //Wait 2 seconds before trying to show the tutorial
        func_800C9E20(2.0f, &_sudialog_entrypoint_0, FLAG_032_FTT_ITEM_EMPTY_HONEYCOMB, 0);
        //Increment Inventory Value for honeycomb
        inventory_incrementValue(0x49);
        _fxsparkle_entrypoint_1(arg0->position, 0);
        actorMarker_mark_delete(arg0->marker);
    }
}

s32 chhoneycarrier_eventHandler(Actor* arg0, s32 arg1, s32 arg2)
{
    f32 sp2C[3];
    switch (arg1)
    {
        case EVENT_3E_ACTOR_TOUCHED:
            func_80800000_chhoneycarrier(arg0, (ActorMarker*)arg2);
            break;
        case 0x12:
            arg0->unk64_19 = arg2;
            break;
        case 0x13:
            arg0->unk50 = (f32)arg2;
            break;
        case 0x55:
            arg0->unk6C_0 = light_createNew();
            light_setPosition(arg0->unk6C_0, arg0->position);
            func_800C8D4C(arg0->unk6C_0, D_808003EC_chhoneycarrier);
            light_setColors(arg0->unk6C_0, D_808003E0_chhoneycarrier);
            ml_vec3f_copy(sp2C, arg0->position);
            sp2C[1] += 150.0f;
            light_setPosition(arg0->unk6C_0, sp2C);
            break;
        default:
            return 0;
    }
    if (arg2)
    {
    }
    return 1;
}

void func_80800210_chhoneycarrier(Actor* arg0)
{
    if (rand_percentChance(0.5f) != 0)
    {
        arg0->unk58 = 200.0f;
        return;
    }
    arg0->unk58 = -200.0f;
}

void chhoneycarrier_update(Actor* arg0)
{

    s32 var_s1 = 0;
    f32 sp58[3];

    arg0->rotation[1] += time_getDelta() * arg0->unk58;
    arg0->rotation[1] = ml_normalizeAngle_f(arg0->rotation[1]);
    if (arg0->unk7C_12)
    {
        var_s1 = 0;
        do {
            if (rand_percentChance(0.03f) != 0)
            {
                func_80103DFC(arg0, sp58);
                ml_translateAngleDist_3D(sp58, rand_fBounded(0.0f, 360.0f), rand_fBounded(0.0f, 360.0f), 60.0f);
                _fxtwinkle_entrypoint_0(sp58);
            }
            var_s1 += 1;
        } while (var_s1 != 4);
    }
    func_80103110(arg0, 0U);
}

void func_80800380_chhoneycarrier(Actor* arg0, GraphicsBuffers* arg1)
{
    func_80101870(arg0, arg1);
    if (arg0->unk7C_12)
    {
        func_80103110(arg0, 1);
    }
}

ActorData* chhoneycarrier_entrypoint_0(void)
{
    return &D_808003F4_chhoneycarrier;
}
