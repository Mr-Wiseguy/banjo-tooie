#ifndef __BA_WOBBLE_H__
#define __BA_WOBBLE_H__

#include <ultra64.h>

#include "ba/playerstate.h"

typedef struct ba_wobble_s {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 unk1C;
    u8 unk1D;
} BaWobble;

void _bawobble_entrypoint_1(PlayerState*);
void _bawobble_entrypoint_2(PlayerState*);
void _bawobble_entrypoint_3(PlayerState*);
void _bawobble_entrypoint_4(PlayerState*, f32, f32);
void bawobble_entrypoint_4(PlayerState* self, f32 arg1, f32 arg2);
void _bawobble_entrypoint_5(PlayerState*, f32, f32);
void _bawobble_entrypoint_6(PlayerState*);
void _bawobble_entrypoint_7(PlayerState*);
void _bawobble_entrypoint_8(PlayerState*);
#endif 
