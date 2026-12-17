#ifndef __BA_BABYKAZ_H__
#define __BA_BABYKAZ_H__

#include "ba/playerstate.h"

typedef struct ba_babykaz_s {
    u8 unk0;
    u8 unk1;
    // u8 pad2[0x2];
    f32 unk4;
} BaBabyKaz;

extern s32 _bababykaz_entrypoint_0(void);
extern void _bababykaz_entrypoint_1(PlayerState* self);
extern void _bababykaz_entrypoint_2(PlayerState* self);
extern s32 _bababykaz_entrypoint_3(PlayerState* self);
extern s32 _bababykaz_entrypoint_4(PlayerState* self);
extern s32 _bababykaz_entrypoint_5(PlayerState* self);
extern void _bababykaz_entrypoint_6(PlayerState* self);
extern void _bababykaz_entrypoint_7(PlayerState* self, s32 arg1);
extern void _bababykaz_entrypoint_8(PlayerState* self);
extern void _bababykaz_entrypoint_9(PlayerState* self);
extern void _bababykaz_entrypoint_10(PlayerState* self, s32 arg1);
extern void _bababykaz_entrypoint_11(PlayerState* self);
extern s32 _bababykaz_entrypoint_12(PlayerState* self);
extern void _bababykaz_entrypoint_13(PlayerState* self);
extern void _bababykaz_entrypoint_14(PlayerState* self);

#endif // __BA_BABYKAZ_H__
