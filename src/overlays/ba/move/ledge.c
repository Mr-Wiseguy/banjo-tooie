#include "ba/move/ledge.h"

s32 bamoveledge_entrypoint_0() 
{
    return 0x4;
}

void bamoveledge_entrypoint_1(PlayerState* self) {}

void bamoveledge_entrypoint_2(PlayerState* self) {}

void bamoveledge_entrypoint_3(PlayerState* self) {
    f32 sp2C[3];
    f32 sp20[3];

    baphysics_get_target_coords(self, sp20);
    baphysics_get_velocity_vec3f(self, sp2C);
    ml_vec3f_apply_scale(sp2C, time_getDelta());
    ml_vec3f_add(sp20, sp2C);
    baphysics_set_target_coords(self, sp20);
}