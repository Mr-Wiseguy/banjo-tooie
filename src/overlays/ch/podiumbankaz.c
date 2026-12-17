#include "ch/podiumbankaz.h"

void func_808003C4_chpodiumbankaz(Actor*, s32);

void func_80800000_chpodiumbankaz(Actor* arg0) {
    if (ability_getValue(ABILITY_1C_SPLIT_UP) != 0) {
        _subaddiefade_entrypoint_1(arg0, 0xFF);
        return;
    }
    _subaddiefade_entrypoint_1(arg0, 0x87);
}

void func_80800044_chpodiumbankaz(Actor* arg0)
{
    if (flag_getValue(FLAG_4F4_FTT_SPLIT_UP_PAD) == 0)
    {
        if ((_subaddiedialog_entrypoint_1(arg0->position, 0xFA, 0)) && (_subaddiedialog_entrypoint_11(arg0->marker, 0xD82U, 0xEU, arg0->position, 0U)))
        {
            flag_setValueTrue(FLAG_4F4_FTT_SPLIT_UP_PAD);
        }
    }
}

void func_808000B8_chpodiumbankaz(Actor* arg0)
{

    switch (arg0->unk70_10)
    {
        case 1:
            func_80800044_chpodiumbankaz(arg0);
            return;
        case 2:
            func_80101FDC(arg0, 3U);
            return;
        case 3:
            if ((character_existsAtIndex(arg0->unk79_4) == 0) || (func_800F7B9C(arg0->unk79_4, 4U) == 2))
            {
                func_80101FDC(arg0, 1U);
            }
            return;
    }
}

void func_80800170_chpodiumbankaz(Actor* arg0) {

    switch (arg0->unk70_10)
    {
        case 1:
            func_80800044_chpodiumbankaz(arg0);
            return;
        case 2:
            func_80101FDC(arg0, 3U);
            return;
        case 3:
            if ((character_existsAtIndex(arg0->unk79_4) == 0) || (func_800F7B9C(arg0->unk79_4, 5U) == 2)) {
                func_80101FDC(arg0, 1U);
            }
            return;
    }
}

void func_80800228_chpodiumbankaz(ActorMarker* marker, s32 charIndex)
{
    Actor* actor;
    TransformationId charTransform;
    f32 position[3];

    if (!ability_getValue(ABILITY_1C_SPLIT_UP))
    {
        return;
    }
    charTransform = character_getTransform(charIndex);
    actor = actorList_getFromMarker(marker);
    if ((charTransform == TRANSFORM_1_BK || charTransform == TRANSFORM_A_BANJO) && (actor->unk70_10 == 3 || func_800F7D38(charIndex, 0x3A, actor->position, actor->rotation[1]) == 2))
    {
        if (charTransform == TRANSFORM_A_BANJO)
        {
            character_getCoords(charIndex, position);
            _sudeflect_entrypoint_1(position, 125.0f, 0.0f, 40.0f, 0x1C);
        }
        actor->unk79_4 = charIndex;
        func_80101FDC(actor, 2U);
    }
}

void func_80800318_chpodiumbankaz(ActorMarker* arg0, s32 charIndex)
{
    Actor* sp1C;
    TransformationId transform;

    if (ability_getValue(ABILITY_1C_SPLIT_UP) != 0)
    {
        transform = character_getTransform(charIndex);
        sp1C = actorList_getFromMarker(arg0);
        if ((transform == TRANSFORM_B_KAZOOIE) && ((sp1C->unk70_10 == 3) || func_800F7CF4(charIndex, 0x3B, sp1C->position) == 2)) {
            sp1C->unk79_4 = charIndex;
            func_80101FDC(sp1C, 2U);
        }
    }
}

void func_808003C4_chpodiumbankaz(Actor* arg0, s32 arg1) {
    if (arg1 == 0x1C) {
        _subaddiefade_entrypoint_1(arg0, 0xFF);
    }
}

s32 func_808003EC_chpodiumbankaz(Actor* arg0, s32 arg1, s32 arg2)
{
    switch (arg1)
    {
    case 0x1A:
        func_808003C4_chpodiumbankaz(arg0, arg2);
        return 1;
    case 0x91:
        if (flag_getValue(FLAG3_A84_UNK) != 0) {
            func_80800228_chpodiumbankaz(arg0->marker, arg2);
        }
        return 1;
    default:
        return 0;
    }
}

s32 func_80800464_chpodiumbankaz(Actor* arg0, s32 arg1, s32 arg2)
{
    switch (arg1)
    {
        case 0x1A:
            func_808003C4_chpodiumbankaz(arg0, arg2);
            return 1;
        case 0x91:
            if (flag_getValue(FLAG3_AC2_UNK) != 0) {
                func_80800318_chpodiumbankaz(arg0->marker, arg2);
            }
            return 1;
        default:
            return 0;
    }
}

extern ActorData D_80800500_chpodiumbankaz;
ActorData* chpodiumbankaz_entrypoint_0()
{
    return &D_80800500_chpodiumbankaz;
}
extern ActorData D_80800548_chpodiumbankaz;
ActorData* chpodiumbankaz_entrypoint_1()
{
    return &D_80800548_chpodiumbankaz;
}
