#include "ba/shake.h"

extern f32 D_80800100_bashake[][3];
extern f32 D_8080013C_bashake[][2];

void bashake_entrypoint_0(PlayerState* arg0, s32 arg1, s32 arg2)
{
    f32 sp24[3];

    player_getCoords(arg0, sp24);
    func_800E1610(0, D_80800100_bashake[arg1][0], D_8080013C_bashake[arg2][0], sp24);
    _bamotor_entrypoint_1(arg0, D_80800100_bashake[arg1][1], D_80800100_bashake[arg1][2], D_8080013C_bashake[arg2][1]);
}

void bashake_entrypoint_1(PlayerState* arg0, s32 arg1, s32 arg2)
{
    f32 sp1C[3];

    player_getCoords(arg0, sp1C);
    func_800E1610(0, D_80800100_bashake[arg1][0], D_8080013C_bashake[arg2][0], sp1C);
}