#include "common.h"
#include "core2/1EAD6C0.h"

extern unkStructD_8011B5B8 D_8011B5C0[];
extern unkStructD_8011B5B8 D_8011B608;
extern unkStructD_8011B620 D_8011B620[];

s32 cheat_isTypeable(s32 arg0) {
    u16 temp_v0;

    temp_v0 = D_8011B5C0[arg0 - 1].unk0;
    if (temp_v0 != 0) {
        return flag_getValue(temp_v0);
    }
    return 0;
}

s32 cheat_isAvailable(s32 arg0) {
    return flag_getValue(D_8011B5C0[arg0 - 1].unk2);
}

s32 cheat_isActive(u32 arg0) {
    return flag_getValue(D_8011B5C0[arg0 - 1].unk4);
}

s32 func_800D3E6C(s32 arg0) {
    u16 temp_v0;

    if (cheat_isAvailable(arg0) != 0) {
        return 0;
    }
    temp_v0 = D_8011B5C0[arg0 - 1].unk0;
    if (temp_v0) {
        return flag_getValue(temp_v0);
    }
    return 1;
}

s32 cheat_isLocked(s32 arg0) {
    if (cheat_isAvailable(arg0) != 0) {
        return 0;
    }
    return 1;
}

void cheat_setTypeable(s32 arg0) {
    u16 temp_v0;

    temp_v0 = D_8011B5C0[arg0 - 1].unk0;
    if (temp_v0 != 0) {
        flag_setValueTrue((enum flag_e) temp_v0);
    }
}

void cheat_setAvailable(s32 arg0) {
    flag_setValueTrue(D_8011B5C0[arg0 - 1].unk2);
}

void cheat_setActiveValue(s32 arg0, s32 arg1) {
    flag_setValue(D_8011B5C0[arg0 - 1].unk4, arg1);
     if (arg0 == CHEAT_9_HONEYKING) {
        if (arg1 != 0) {
            character_affectCurrentHealth(character_getActiveIndex(), 0x3E7);
        }
    }
}

u16 func_800D3FC0(s32 arg0) {
    return D_8011B5C0[arg0 - 1].unk6;
}

void func_800D3FD4(u32 arg0) {
    s32 sp2C;
    s32 sp28;
    s32 sp24;

    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    if (cheat_isActive(CHEAT_A_NESTKING) != 0) {
        func_800D42E8(INVENTORY_40_EGGS_BLUE, arg0);
        func_800D42E8(INVENTORY_41_EGGS_FIRE, arg0);
        func_800D42E8(INVENTORY_42_EGGS_ICE, arg0);
        func_800D42E8(INVENTORY_43_EGGS_GRENADE, arg0);
        func_800D42E8(INVENTORY_44_EGGS_CLOCKWORK, arg0);
        func_800D42E8(INVENTORY_46_FEATHERS_RED, arg0);
        func_800D42E8(INVENTORY_47_FEATHERS_GOLD, arg0);
        sp2C = sp28 = sp24 = 1;
    } else {
        if (cheat_isActive(CHEAT_2_EGGS) != 0) {
            func_800D4398(INVENTORY_40_EGGS_BLUE, arg0);
            func_800D4398(INVENTORY_41_EGGS_FIRE, arg0);
            func_800D4398(INVENTORY_42_EGGS_ICE, arg0);
            func_800D4398(INVENTORY_43_EGGS_GRENADE, arg0);
            func_800D4398(INVENTORY_44_EGGS_CLOCKWORK, arg0);
            sp2C = sp28 = 1;
        }
        if (cheat_isActive(CHEAT_1_FEATHERS) != 0) {
            func_800D4398(INVENTORY_46_FEATHERS_RED, arg0);
            sp2C = 1;
            func_800D4398(INVENTORY_47_FEATHERS_GOLD, arg0);
            sp24 = 1;
        }
    }
    if (sp2C == 0) {
        func_800D433C(INVENTORY_40_EGGS_BLUE, arg0);
        sp24 = 1;
        sp28 = 1;
        func_800D433C(INVENTORY_41_EGGS_FIRE, arg0);
        func_800D433C(INVENTORY_42_EGGS_ICE, arg0);
        func_800D433C(INVENTORY_43_EGGS_GRENADE, arg0);
        func_800D433C(INVENTORY_44_EGGS_CLOCKWORK, arg0);
        func_800D433C(INVENTORY_46_FEATHERS_RED, arg0);
        func_800D433C(INVENTORY_47_FEATHERS_GOLD, arg0);
    }
    if (arg0 == 0) {
        sp24 = 0;
        sp28 = 0;
    }
    func_800D4298(INVENTORY_40_EGGS_BLUE, sp28);
    func_800D4298(INVENTORY_41_EGGS_FIRE, sp28);
    func_800D4298(INVENTORY_42_EGGS_ICE, sp28);
    func_800D4298(INVENTORY_43_EGGS_GRENADE, sp28);
    func_800D4298(INVENTORY_44_EGGS_CLOCKWORK, sp28);
    func_800D4298(INVENTORY_46_FEATHERS_RED, sp24);
    func_800D4298(INVENTORY_47_FEATHERS_GOLD, 0);
}


AbilityId func_800D41D8(InventoryId arg0) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if (arg0 == D_8011B620[i].unk0) {
            return D_8011B620[i].unk2;
        }
    }
    return 0x3C;
}

void func_800D4298(InventoryId arg0, s32 arg1) {
    AbilityId temp_v0;

    temp_v0 = func_800D41D8(arg0);
    if ((temp_v0 != 0x3C) && (ability_getValue(temp_v0) == 0)) {
        arg1 = 0;
    }
    func_800D192C(arg0, (u32) arg1);
}


void func_800D42E8(InventoryId arg0, s32 arg1) {
    AbilityId temp_v0;

    temp_v0 = func_800D41D8(arg0);
    if ((temp_v0 != 0x3C) && (ability_getValue(temp_v0) == 0)) {
        arg1 = 0;
    }
    func_800D1960(arg0, -2, arg1);
}


void func_800D433C(InventoryId arg0, s32 arg1) {
    AbilityId temp_v0;

    temp_v0 = func_800D41D8(arg0);
    if ((temp_v0 != 0x3C) && (ability_getValue(temp_v0) == 0)) {
        arg1 = 0;
    }
    func_800D1960(arg0, func_800D1ACC(arg0), arg1);
}


void func_800D4398(InventoryId arg0, s32 arg1) {
    AbilityId temp_v0;

    temp_v0 = func_800D41D8(arg0);
    if ((temp_v0 != 0x3C) && (ability_getValue(temp_v0) == 0)) {
        arg1 = 0;
    }
    func_800D1960(arg0, func_800D1ACC(arg0) * 2, arg1);
}
