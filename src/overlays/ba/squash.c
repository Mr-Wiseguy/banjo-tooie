#include "ba/squash.h"

extern s32 D_808006B0_basquash;
extern s32 D_808006C4_basquash[][3];

void func_80800140_basquash(PlayerState*);

s32 basquash_entrypoint_0() 
{
    return sizeof(BaSquash);
}

void func_80800008_basquash(PlayerState* self, s32 arg1)
{
    switch (arg1)
    {
        case 1:
            self->squash->unk4 = 0.0f;
            self->squash->unk8 = 0;
            func_8009ADF0(self, 0xA, 0);
            break;
        case 2:
            self->squash->unk0 = 0;
            self->squash->unk4 = 5.0f;
            self->squash->unk8 = 1.0f;
            func_8009ADF0(self, 0xA, 1);
            break;
        case 3:
            self->squash->unk4 = 1.7f;
            break;
    }
    self->squash->unk1 = arg1;
}
void basquash_entrypoint_1(PlayerState* self) {}

void basquash_entrypoint_2(PlayerState* self)
{
    self->squash->unk2 = 0;
    self->squash->unk1 = 0;
    func_80800008_basquash(self, 1);
}

void basquash_entrypoint_3(PlayerState* self, s32 arg1)
{
    self->squash->unk2 = arg1;
    func_80800008_basquash(self, 2);
}

void func_80800140_basquash(PlayerState* self)
{
	f32 temp;
	s32 pad;
	f32 sp2C;
	f32 sp28;
	s32 temp_f10;
	temp_f10 = (self->squash->unk4 / 0.56666666f);
	if (temp_f10 != self->squash->unk0)
	{
		func_8009D454(self, func_8009D454(self, 0, &D_808006B0_basquash) & 0xFF, D_808006C4_basquash[temp_f10]);
	}
	self->squash->unk0 = temp_f10;
	sp2C = ml_remainder_f(self->squash->unk4, 0.56666666f);
	sp28 = func_80013970(ml_quotient_fractional_f(sp2C, 0.15f) * 360.0f);
	self->squash->unk8 = (ml_map_f(sp2C, 0.0f, 0.56666666f, 0.0f, 0.6f) * (0, sp28)) + (f32)temp_f10 / 3.0f;
}

void func_80800260_basquash(PlayerState* self)
{
    f32 sp44;
    f32 sp40;
    Unkfunc_800E0960_1* temp_v0;
    s32 sp38;
    s32 sp34;
    s32 sp30;

    sp30 = 0;
    sp34 = 0;
    sp38 = 0;
    temp_v0 = func_80092AD8(self);
    func_800E0AF0(temp_v0, 1);
    sp44 = ml_max_f(ml_mapRange_f(self->squash->unk8, 0.0f, 1.0f, 1, 0.08f), 0.08f);
    sp40 = 1 / sp44;
    switch (player_getCurrentModel(self))
    {
    case 0x607:
    case 0x608:
    case 0x61F:
        sp38 = 1;
        break;
    case 0x61C:
    case 0x83A:
        sp34 = 1;
        break;
    case 0x60C:
        sp30 = 1;
        break;
    }
    switch (self->squash->unk2)
    {
    case 1:
        if (sp30 != 0)
        {
            func_800E0B8C(temp_v0, 0x43U, 1.0f, 1.0f, sp44, 1.0f);
            return;
        }
        if (sp34 != 0)
        {
            func_800E0B8C(temp_v0, 0x6BU, 1.0f, 1.0f, sp44, 1.0f);
            return;
        }
        if (sp38 != 0)
        {
            func_800E0B8C(temp_v0, 1U, 1.0f, 1.0f, sp44, 1.0f);
            func_800E0B8C(temp_v0, 0x1CU, 1.0f, 1.0f, sp40, 1.0f);
            func_800E0B8C(temp_v0, 0xEU, 1.0f, 1.0f, sp40, 1.0f);
            return;
        }
        func_800E0B8C(temp_v0, 1U, 1.0f, 1.0f, sp44, 1.0f);
        func_800E0B8C(temp_v0, 0x1CU, 1.0f, 1.0f, sp40, 1.0f);
        func_800E0B8C(temp_v0, 0xEU, 1.0f, 1.0f, sp40, 1.0f);
        return;
    case 2:
        func_800E0B8C(temp_v0, 3U, 1.0f, sp44, 1.0f, 1.0f);
        if ((sp38 != 0) || (sp34 != 0))
        {
            func_800E0B8C(temp_v0, 0xAU, 1.0f, sp40, sp44, 1.0f);
            func_800E0B8C(temp_v0, 0x18U, 1.0f, sp40, sp44, 1.0f);
            func_800E0B8C(temp_v0, 0xEU, 1.0f, sp40, sp44, 1.0f);
            func_800E0B8C(temp_v0, 0x1CU, 1.0f, sp40, sp44, 1.0f);
        }
        return;
    }
}

void basquash_entrypoint_4(PlayerState* self)
{
    timer_reachedZero(&self->squash->unk4);
    switch (self->squash->unk1)
    {
        case 2:
            func_80800260_basquash(self);
            if (self->squash->unk4 == 0.0f)
            {
                func_80800008_basquash(self, 3);
                return;
            }
        case 1:
            return;
        case 3:
            func_80800140_basquash(self);
            func_80800260_basquash(self);
            if (self->squash->unk4 == 0.0f)
            {
                func_80800008_basquash(self, 1);
            }
            break;
    }
}
