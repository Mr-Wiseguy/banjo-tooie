#include "ba/sub.h"

void func_80800834_basub(PlayerState*);
extern s32 D_80800C10_basub;
extern s32 D_80800C24_basub;
extern s32 D_80800C30_basub;

void basub_entrypoint_15(PlayerState*, s32);

s32 basub_entrypoint_0() 
{
    return sizeof(BaSub);
}

void func_80800008_basub(PlayerState* self, s32 arg1)
{

    switch (arg1)
    {
    case 1:
        if (self->sub->unk5D == 2)
        {
            self->sub->unk5E = 0;
            self->sub->unk54 = (f32)(self->sub->unk60 - self->sub->unk64);
        }
        break;
    case 2:
        if (self->sub->unk5D == 1)
        {
            self->sub->unk5C = (u8)(self->sub->unk5F - 1);
        }
        else
        {
            self->sub->unk5C = (u8)(self->sub->unk5C - 1);
        }
        self->sub->unk54 = (f32)(self->sub->unk54 + self->sub->unk64);
        func_80800834_basub(self);
    }
    self->sub->unk5D = (s8)arg1;
}

void func_808000CC_basub(PlayerState* self) 
{
    self->sub->unk58 = 0.0f;
    self->sub->unk5E = 0;
    self->sub->unk54 = 0.0f;
    self->sub->unk5D = 0;
    func_80800008_basub(self, 1);
}

void func_80800110_basub(PlayerState* self)
{
    f32 temp_f0;

    temp_f0 = time_getDelta();
    if (self->sub->unk58 > 0.0f)
    {
        self->sub->unk58 -= temp_f0;
        if (self->sub->unk58 <= 0.0f)
        {
            self->sub->unk5E = 0;
        }
    }
    switch (self->sub->unk5D)
    {
    case 1:
        if (self->sub->unk54 > 0.0f)
        {
            self->sub->unk54 -= temp_f0;
        }
        if ((self->sub->unk54 <= 0) && (self->sub->unk5E != 0))
        {
            func_80800008_basub(self, 2);
            return;
        }
        return;
    case 2:
        self->sub->unk54 -= temp_f0;
        if (self->sub->unk54 <= 0)
        {
            if (self->sub->unk5C != 0)
            {
                if (self->sub->unk5E != 0)
                {
                    func_80800008_basub(self, 2);
                    return;
                }
                func_80800008_basub(self, 1);
                return;
            }
            func_80800008_basub(self, 1);
        }
        break;
    }
}

void func_80800254_basub(PlayerState* self, ActorMarker* arg1)
{
    int index;
    for (index = 0; index < 10; index++)
    {
        if (self->sub->unk2C[index] == 0)
        {
            self->sub->unk2C[index] = arg1;
            self->sub->unk28++;
            return;
        }
    }
}

void func_80800358_basub(PlayerState* self, ActorMarker* arg1)
{
    int index;
    for (index = 0; index < 10; index++)
    {
        if (self->sub->unk2C[index] == arg1)
        {
            self->sub->unk2C[index] = 0;
            self->sub->unk28--;
            return;
        }
    }
}

void func_80800458_basub(PlayerState* self, ActorEventId arg1)
{
    ActorMarker* temp_a0;
    s32 var_s0;

    for (var_s0 = 0; var_s0 < 10; var_s0++)
    {
        temp_a0 = self->sub->unk2C[var_s0];
        if (temp_a0 != NULL)
        {
            event_sendToActorByMarker(temp_a0, arg1, self->unk184);
        }
    }
}

void func_808004C8_basub(PlayerState* self)
{
    s32 var_s0;

    for (var_s0 = 0; var_s0 < 10; var_s0++)
    {
        self->sub->unk2C[var_s0] = NULL;
    }
    self->sub->unk28 = 0;
}

void basub_entrypoint_1(PlayerState* self)
{
    func_80800458_basub(self, 0x5);
}

f32 basub_entrypoint_2(PlayerState* self)
{
    if (self->sub->unk4 > 0.0f)
    {
        return self->sub->unk0;
    }
    return 0.0f;
}

void basub_entrypoint_3(PlayerState* self, f32 arg1, f32 arg2)
{
    if (!(self->sub->unk4 > 0.0f))
    {
        self->sub->unk0 = arg1;
        self->sub->unk4 = arg2;
        self->sub->unk8 = self->sub->unk4;
    }
}

void basub_entrypoint_4(s32 charIndex)
{
    _chping_entrypoint_0(character_getPlayerState(charIndex)->unk184);
}

void basub_entrypoint_5(PlayerState* self)
{

    if (self->sub->unk1C == 0.0f)
    {
        self->sub->unk1C = 3.0f;
        func_8009DB04(self, 0x52A, 1.0f, 0x7FFF);
        _chbaddiesetup_entrypoint_1(&_basub_entrypoint_4, self->unk184);
    }
}

void basub_entrypoint_6(ActorMarker* arg0, s32 arg1, s32 charIndex)
{
    f32 sp24[3];
    PlayerState* sp20;

    sp20 = character_getPlayerState(charIndex);
    switch (arg1)
    {
    case 0x78:
        break;
    case 0x5:
        func_8008F880(arg0, sp24);
        func_8010D930(6, -1, sp24, &D_80800C10_basub);
        break;
    }
    func_80800358_basub(sp20, arg0);
}

void basub_entrypoint_7(s32 charIndex, s32 arg1)
{
    f32 sp5C[3];
    f32 sp50[3];
    f32 sp44[3];
    s32 sp40;
    PlayerState* temp_v0;
    s32 temp_v0_2;

    temp_v0 = character_getPlayerState(charIndex);
    sp40 = func_80092CDC(temp_v0, sp50, 5);
    temp_v0_2 = func_80092EB0(temp_v0);
    if ((sp40 != 0) && (temp_v0_2 != 0))
    {
        func_800F3BD0(temp_v0, 5, sp5C);
        func_800EEC30(sp44, -bapitch_get(temp_v0), yaw_get(temp_v0), temp_v0->sub->unk68);
    }
    else
    {
        _baeggfire_entrypoint_3(temp_v0, sp5C, &sp44);
        ml_vec3f_set_length(sp44, 100.0f);
        ml_vec3f_sum(sp50, sp5C, sp44);
        ml_vec3f_set_length(sp44, temp_v0->sub->unk68);
        _baeggcursor_entrypoint_8(temp_v0);
    }
    temp_v0->sub->unk5E -= 1;
    func_80800254_basub(temp_v0, _chtorpedo_entrypoint_0(sp50, sp5C, sp44, _basub_entrypoint_6, temp_v0->unk184, player_getWaterHeight(temp_v0)));
}

void basub_entrypoint_8(PlayerState* self, s32 arg1)
{
    if ((self->sub->unk28 + self->sub->unk5E) < 0xA)
    {
        self->sub->unk5E++;
        self->sub->unk58 = 0.35f;
    }
}

void func_80800834_basub(PlayerState* self)
{
    f32 sp24[1];
    f32 sp18[3];

    sp24[0] = 0.0f;
    player_getCoords(self, sp18);
    func_8010D930(0xB, -1, sp18, &D_80800C24_basub);
    _chbaddiesetup_entrypoint_2(&_basub_entrypoint_7, (ActorMarker*)self->unk184, ((s32*)sp24)[0]); //I imagine there's a cleaner way to do this
}

void basub_entrypoint_9(PlayerState* self)
{
    func_80800458_basub(self, 0x2C);
    func_800C2FDC(self->sub->unkC);
    self->sub->unkC = 0;
    _bawobble_entrypoint_2(self);
}

void basub_entrypoint_10(PlayerState* self)
{
    _bawobble_entrypoint_3(self);
    func_808000CC_basub(self);
    self->sub->unk0 = 0.0f;
    self->sub->unk8 = 0.0f;
    self->sub->unk4 = self->sub->unk8;
    self->sub->unkC = func_8009D454(self, 0, &D_80800C30_basub);
    self->sub->unk10 = 1.0f;
    self->sub->unk18 = 0;
    self->sub->unk14 = self->sub->unk18;
    self->sub->unk1C = 0.0f;
    self->sub->unk20 = 0.0f;
    self->sub->unk24 = 0.0f;
    func_808004C8_basub(self);
    basub_entrypoint_15(self, 0);
}

void basub_entrypoint_11(PlayerState* self, f32 arg1) {
    self->sub->unk10 = arg1;
}

void basub_entrypoint_12(PlayerState* self, f32 arg1) {
    self->sub->unk18 = arg1;
}

void basub_entrypoint_13(PlayerState* self, f32 arg1) {
    self->sub->unk24 = arg1;
}


void basub_entrypoint_14(PlayerState* self)
{
    f32 temp;
    f32 gameSpeed;
    f32 sp44[3];
    Unkfunc_800E0960_1* sp40;

    gameSpeed = time_getDelta();
    sp40 = func_80092AD8(self);
    func_800E0AF0(sp40, 1.0f);
    ml_timer_update(&self->sub->unk4, gameSpeed);
    temp = MIN(gameSpeed, self->sub->unk1C);
    self->sub->unk1C -= temp;
    self->sub->unk20 += self->sub->unk24 * gameSpeed;
    func_800E0AFC(sp40, 0x2AU, 1.0f, 0.0f, 0.0f, self->sub->unk20);
    self->sub->unk14 = func_800F15F8(self->sub->unk14, self->sub->unk18, 450.0f * gameSpeed);
    func_800E0AFC(sp40, 0x41U, 1.0f, self->sub->unk14, 0.0f, 0.0f);
    func_800E0AFC(sp40, 0x43U, 1.0f, self->sub->unk14, 0.0f, 0.0f);
    player_getCoords(self, sp44);
    func_800C35E8(self->sub->unkC, sp44);
    func_800C33DC(self->sub->unkC, 0);
    func_800C368C(self->sub->unkC, 0);
    func_800C31DC(self->sub->unkC, self->sub->unk10);
    func_800C3BDC(self->sub->unkC);
    func_80800110_basub(self);
}

void basub_entrypoint_15(PlayerState* self, s32 arg1) 
{
    if (arg1 != 0)
    {
        self->sub->unk68 = 3000.0f;
        self->sub->unk5F = 6;
        self->sub->unk60 = 0.8f;
        self->sub->unk64 = 0.28f;
        return;
    }
    self->sub->unk68 = 1500.0f;
    self->sub->unk5F = 3;
    self->sub->unk60 = 0.8f;
    self->sub->unk64 = 0.28f;
}