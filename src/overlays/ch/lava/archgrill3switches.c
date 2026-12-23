#include "common.h"
#include "ch/switch.h"

/* Hailfire Peaks: three floor switches that open the arch grills (actor 0x288).
 * Each switch is a generic chswitch with its own flag; pressing it (switch events 7/8)
 * forwards an event to the grills. */

void chlavaarchgrill3switches_init(Actor *actor, enum flag_e flag) {
    _chswitch_entrypoint_7(actor, flag);
}

void chlavaarchgrill3switches_eventHandler(Actor *actor, s32 event, s32 arg2, s32 grillEvent7, s32 grillEvent8) {
    switch (event) {                                 /* irregular */
    case 7:
        event_sendToActorsOfType(0x288, grillEvent7, 0);
        _chswitch_entrypoint_10(actor, event, arg2);
        return;
    case 8:
        event_sendToActorsOfType(0x288, grillEvent8, 0);
        _chswitch_entrypoint_10(actor, event, arg2);
        return;
    default:
        _chswitch_entrypoint_10(actor, event, arg2);
        return;
    }
}

void chlavaarchgrill3switches_switch1_init(Actor *actor) {
    chlavaarchgrill3switches_init(actor, FLAG3_A1D_UNK);
    _chswitch_entrypoint_8(actor, 0x200);
}

void chlavaarchgrill3switches_switch1_eventHandler(Actor *actor, s32 event, s32 arg2) {
    chlavaarchgrill3switches_eventHandler(actor, event, arg2, 0x63, 0x64);
}

extern ActorData D_808001F0_chlavaarchgrill3switches;
ActorData *chlavaarchgrill3switches_entrypoint_0(void) {
    return &D_808001F0_chlavaarchgrill3switches;
}

void chlavaarchgrill3switches_switch2_init(Actor *actor) {
    chlavaarchgrill3switches_init(actor, FLAG3_A1E_UNK);
    _chswitch_entrypoint_8(actor, 0x400);
}

void chlavaarchgrill3switches_switch2_eventHandler(Actor *actor, s32 event, s32 arg2) {
    chlavaarchgrill3switches_eventHandler(actor, event, arg2, 0x61, 0x62);
}

extern ActorData D_80800238_chlavaarchgrill3switches;
ActorData *chlavaarchgrill3switches_entrypoint_1(void) {
    return &D_80800238_chlavaarchgrill3switches;
}

void chlavaarchgrill3switches_switch3_init(Actor *actor) {
    chlavaarchgrill3switches_init(actor, FLAG3_A1F_UNK);
    _chswitch_entrypoint_8(actor, 0x200);
}

void chlavaarchgrill3switches_switch3_eventHandler(Actor *actor, s32 event, s32 arg2) {
    chlavaarchgrill3switches_eventHandler(actor, event, arg2, 0x5D, 0x5E);
}

extern ActorData D_80800280_chlavaarchgrill3switches;
ActorData *chlavaarchgrill3switches_entrypoint_2(void) {
    return &D_80800280_chlavaarchgrill3switches;
}
