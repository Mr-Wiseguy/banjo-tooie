#ifndef __CORE2_1EDD9C0_H__
#define __CORE2_1EDD9C0_H__

#include "common.h"

typedef struct {
    void* unk0;
    s32 unk4;
} unkStruct800DFAD0;

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
    u8 pad6[2];
    s16 unk8;
    u8 padA[0x14 - 0xA];
} unkStructD_80136D88;


unkStruct800DFAD0* func_801040D0(void);
void* func_80104130();

#endif // __CORE2_1EDD9C0_H__
