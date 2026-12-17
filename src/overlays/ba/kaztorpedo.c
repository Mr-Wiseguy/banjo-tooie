#include "ba/kaztorpedo.h"

extern s32 D_80800420_bakaztorpedo;

s32 bakaztorpedo_entrypoint_0() 
{
    return sizeof(BaKazTorpedo);
}

f32 bakaztorpedo_entrypoint_1(PlayerState* self)
{
	return self->kazTorpedo->unk10;
}

void bakaztorpedo_entrypoint_2(PlayerState* self)
{
	func_8009EA08(self->kazTorpedo->unk10);
	func_800C2FDC(self->kazTorpedo->unk1C);
}

void bakaztorpedo_entrypoint_3(PlayerState* self)
{
	self->kazTorpedo->unk10 = 20.0f;
}

void bakaztorpedo_entrypoint_4(PlayerState* self)
{
	f32 temp_f0;

	self->kazTorpedo->unk8 = 0.0f;
	temp_f0 = self->kazTorpedo->unk8;
	self->kazTorpedo->unk4 = temp_f0;
	self->kazTorpedo->unk0 = temp_f0;
	self->kazTorpedo->unk10 = func_8009EA88();
	self->kazTorpedo->unkC = 1;
	self->kazTorpedo->unk18 = 0.0f;
	self->kazTorpedo->unk14 = (f32)self->kazTorpedo->unk18;
	self->kazTorpedo->unk1C = func_8009D454(self, 0, &D_80800420_bakaztorpedo);
}

void bakaztorpedo_entrypoint_5(PlayerState* self, f32 arg1, f32 arg2)
{
	self->kazTorpedo->unk4 = arg1;
	self->kazTorpedo->unk8 = arg2;
}

void bakaztorpedo_entrypoint_6(PlayerState* self, s32 arg1)
{
	self->kazTorpedo->unkC = arg1;
}

void bakaztorpedo_entrypoint_7(PlayerState* self, f32 arg1)
{
	self->kazTorpedo->unk18 = arg1;
}

void bakaztorpedo_entrypoint_8(PlayerState* self)
{
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    Unkfunc_800E0960_1* sp58;
    s32 pad;
    s32 sp50;
    s32 sp4C;
    s32 temp_v0;
    s32 var_a1;
    f32 sp40;
    f32 sp34[3];
    BaKazTorpedo* torpedo;

    sp60 = time_getDelta();
    // fakematch, idk how to get self->kazTorpedo into v1
    torpedo = self->kazTorpedo;
    torpedo++;
    torpedo--;
    switch (self->kazTorpedo->unkC)
    {
        default:
            sp64 = 0.0f;
            break;
        case 2:
            sp64 = 1.0f;
            break;
        case 3:
            sp64 = 1.0f;
            break;
        case 4:
            sp64 = 3.0f;
            break;
    }
    sp5C = self->kazTorpedo->unk10;
    sp50 = bs_isUncontrolled(self);
    sp4C = func_800C954C();
    temp_v0 = func_800F8004(self->unk184);
    temp_v0 = !sp50 && !sp4C && !temp_v0; // a0 = !sp50 && !sp4C && !temp_v0
    if (temp_v0)
    {
        ml_timer_update(&self->kazTorpedo->unk10, sp60 * sp64);
    }
    if ((sp5C > 0.1f) && (self->kazTorpedo->unk10 <= 0.1f))
    {
        soundEffect_play(0x19);
    }
    if (self->kazTorpedo->unk10 > 0.0f)
    {
        var_a1 = ml_map_f(self->kazTorpedo->unk10, 0.0f, 20.0f, 1.0f, 20.99f);
    }
    else
    {
        var_a1 = 0;
    }
    func_800D2498(0xCB, var_a1, 0);
    self->kazTorpedo->unk14 = ml_normalizeAngle_f(self->kazTorpedo->unk14 + (self->kazTorpedo->unk18 * sp60));
    sp58 = func_80092AD8(self);
    func_800E0AF0(sp58, 1.0f);
    func_800E0AFC(sp58, 0x5D, 1.0f, 0.0f, 0.0f, self->kazTorpedo->unk14);
    if (player_inWater(self) != 0)
    {
        player_getCoords(self, sp34);
        sp40 = ml_map_f(self->kazTorpedo->unk18, 300.0f, 1200.0f, 0.7f, 1.5f);
        func_800C35E8(self->kazTorpedo->unk1C, sp34);
        func_800C31DC(self->kazTorpedo->unk1C, sp40);
        func_800C3BDC(self->kazTorpedo->unk1C);
    }
    self->kazTorpedo->unk0 = func_800F15F8(self->kazTorpedo->unk0, self->kazTorpedo->unk4, sp60 * 100.0f);
    func_800E0AFC(sp58, 0x6C, 1.0f, self->kazTorpedo->unk0, 0, 0);
    func_800E0AFC(sp58, 0x6C, 1.0f, 0.0f, self->kazTorpedo->unk8, 0.0f);
}