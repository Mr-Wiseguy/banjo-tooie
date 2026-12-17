#include "ba/mum.h"

extern s32 D_80800280_bamum;

s32 bamum_entrypoint_0() 
{
    return sizeof(BaMum);
}

void func_80800008_bamum(PlayerState* self) {
    self->mum->unk4 = 0.0f;
}

void func_80800018_bamum(PlayerState* self) {
    f32 sp84[3];
    f32 sp78[3];
    f32 sp6C[3];
    f32 sp60[3];
    f32 sp54[3];
    f32 sp48[3];
    f32 sp3C[3];
    f32 sp34[2];
    s32 sp30;

    sp30 = func_800B5BE4(0xD);
    if (self->mum->unk4 != 0.0f) 
    {
        player_getCoords(self, sp6C);
        player_getPrevCoords(self, sp60);
        ml_getdiff_vec3f(sp78, sp6C, sp60);
        func_80092C6C(self, sp54);
        func_80092C48(self, sp48);
        ml_vec3f_add(sp54, sp78);
        ml_vec3f_add(sp48, sp78);
        ml_getdiff_vec3f(sp78, sp48, sp54);
        func_800F1A88(sp78, sp34);
        sp34[0] = -sp34[0];
        ml_vec3f_clear(sp84);
        ml_vec3f_sum(sp3C, sp48, sp84);
        func_800BA994((unkStruct800BA198*)sp30, sp34[0] - 20.0f, sp34[1] - 40.0f, 0x190, sp34[0] + 20.0f, sp34[1] + 40.0f, 0x190);
        func_800BABB8(sp30, sp3C, NULL, 1.0f, &D_80800280_bamum);
        func_800BA22C(sp30, (s32)((self->mum->unk4 * 3.0f) + 0.5f));
    }
}

void bamum_entrypoint_1(PlayerState* self) 
{
}
void bamum_entrypoint_2(PlayerState* self) {
    func_80800008_bamum(self);
    func_8009ADF0(self, 5, 0);
}

void bamum_entrypoint_3(PlayerState* self)
{
    func_80800018_bamum(self);
}

void bamum_entrypoint_4(PlayerState* self, s32 arg1) {
    if (arg1 != 0) {
        func_8009ADF0(self, 5, 1);
        func_80800008_bamum(self);
        return;
    }
    func_8009ADF0(self, 5, 0);
}

void bamum_entrypoint_5(PlayerState* self, f32 arg1) {
    self->mum->unk4 = arg1;
}