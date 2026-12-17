#include "ba/move/thrust.h"

void func_80800000_bamovethrust(PlayerState* self, f32* arg1, f32 arg2) {
    f32 sp24;

    sp24 = bapitch_get(self);
    func_800EF4E4(arg1, sp24, yaw_get(self), 0.0f, 0.0f, arg2);
}

void bamovethrust_entrypoint_0(PlayerState* self)
{
}
void bamovethrust_entrypoint_1(PlayerState* self) {
    self->unkC8->unk8C = 1.0f;
    self->unkC8->unk84 = 1.0f;
    self->unkC8->unk88 = 1.0f;
}

void bamovethrust_entrypoint_2(PlayerState* self, f32 arg1) {
    func_80800000_bamovethrust(self, self->unkC8->velocity, arg1);
}

void bamovethrust_entrypoint_3(PlayerState* self, f32 arg1) {
    self->unkC8->unk8C = arg1;
}

void bamovethrust_entrypoint_4(PlayerState* self, f32 arg1) {
    self->unkC8->unk84 = arg1;
}

void bamovethrust_entrypoint_5(PlayerState* self)
{
    s32 pad;
    f32 sp38[3];
    f32 sp2C[3];
    f32 temp_f0;

    func_80800000_bamovethrust(self, sp38, self->unkC8->unk8C);
    ml_vec3f_copy(sp2C, self->unkC8->velocity);
    ml_vec3f_apply_scale(sp2C, self->unkC8->unk84);
    ml_vec3f_sum(self->unkC8->velocity, sp2C, sp38);
    temp_f0 = time_getDelta();
    self->unkC8->velocity[1] += self->unkC8->gravity * temp_f0;
    if (self->unkC8->velocity[1] < self->unkC8->terminalVelocity) {
        self->unkC8->velocity[1] = self->unkC8->terminalVelocity;
    }
    ml_getScaledVec3f(self->unkC8->cycleVelocity, self->unkC8->velocity, temp_f0);
    ml_vec3f_add(self->unkC8->targetPos, self->unkC8->cycleVelocity);
}

f32 bamovethrust_entrypoint_6(PlayerState* self) {
    return self->unkC8->unk8C;
}