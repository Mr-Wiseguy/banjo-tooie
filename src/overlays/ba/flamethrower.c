#include "ba/flamethrower.h"

void func_80800008_baflamethrower(PlayerState*);
void func_80800088_baflamethrower(PlayerState*, s32);

s32 baflamethrower_entrypoint_0(void) 
{
    return sizeof(BaFlameThrower);
}

void func_80800008_baflamethrower(PlayerState* self) {
    f32 sp2C[3];
    f32 sp20[3];

    self->flameThrower->unk0(self, sp2C, sp20);
    _baflameline_entrypoint_4(self, sp2C);
    _baflameline_entrypoint_5(self, sp20);
    _baflameline_entrypoint_6(self, self->flameThrower->unk4);
    self->flameThrower->unk4 = func_800F15F8(self->flameThrower->unk4, self->flameThrower->unk8, 20.0f);
}

void func_80800088_baflamethrower(PlayerState* self, s32 arg1)
{
    s32 temp_v1;

    temp_v1 = self->flameThrower->unkC;
    if ((((temp_v1 != 1) && (temp_v1 != 3)) || (arg1 != 3)) && (self->flameThrower->unkC = (u8)arg1, (arg1 != 0)))
    {
        switch (arg1)
        {
            case 1:
                self->flameThrower->unk8 = 0.0f;
                self->flameThrower->unk4 = self->flameThrower->unk8;
                func_80800008_baflamethrower(self);
                return;
            case 2:
                self->flameThrower->unk4 = 150.0f;
                self->flameThrower->unk8 = 300.0f;
                func_80800008_baflamethrower(self);
                return;
            case 3:
                self->flameThrower->unk8 = 150.0f;
                _baflameline_entrypoint_1(self);
                break;
        }
    }
}
void baflamethrower_entrypoint_1(PlayerState* self)
{
    func_80800088_baflamethrower(self, 0);
    _baflameline_entrypoint_2(self);
}

void baflamethrower_entrypoint_2(PlayerState* self, s32 arg1)
{
    _baflameline_entrypoint_3(self);
    self->flameThrower->unk0 = arg1;
    self->flameThrower->unkC = 0;
    func_80800088_baflamethrower(self, 1);
}

void baflamethrower_entrypoint_3(PlayerState* self)
{
    func_80800088_baflamethrower(self, 0x2);
}

void baflamethrower_entrypoint_4(PlayerState* self)
{
    func_80800088_baflamethrower(self, 0x3);
}

void baflamethrower_entrypoint_5(PlayerState* self)
{

    switch (self->flameThrower->unkC)
    {
        case 1:
            break;
        case 2:
            func_80800008_baflamethrower(self);
            break;
        case 3:
            func_80800008_baflamethrower(self);
            if (self->flameThrower->unk4 == self->flameThrower->unk8)
            {
                func_80800088_baflamethrower(self, 1);
            }
            break;
    }
    _baflameline_entrypoint_7(self);
}