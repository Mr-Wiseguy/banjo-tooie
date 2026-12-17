#include "core2/1EBCFC0.h"

typedef struct {
    Gfx* unk0;
    Mtx* unk4;
} Unkfunc_800E44FC;

typedef struct {
    u8 unk0[68];
} Unkfunc_800E44FC_2;

extern unkStruct800CA334* D_8012D500;
extern unkStruct800CA334* D_8012D504;
extern s32 D_8012D508;
extern MtxF D_8012D510;
extern u16 D_8012D550;
extern Mtx* D_8012D554;
extern Mtx* D_8012D558;



s32 func_800E36D0(s32 min[3], s32 max[3], f32 position[3], f32 direction[3]) {
    f32 corner[3];
    f32 dot_product;
    f32 result;
    s32 ix;
    s32 iy;
    s32 iz;

    result = 0.0f;

    for (ix = 0; ix < 2; ix++) {
        for (iy = 0; iy < 2; iy++) {
            for (iz = 0; iz < 2; iz++) {
                corner[0] = (ix ? min[0] : max[0]) - position[0];
                corner[1] = (iy ? min[1] : max[1]) - position[1];
                corner[2] = (iz ? min[2] : max[2]) - position[2];

                dot_product = (direction[0] * corner[0]) + (direction[1] * corner[1]) + (direction[2] * corner[2]);

                if (result < dot_product) {
                    result = dot_product;
                }
            }
        }
    }

    return (s32)result;
}

void func_800E37E8(s32 min[3], s32 max[3], s32 ratio) {
    int i;

    for (i = 0; i < 3; i++) {
        min[i] = (min[i] >= 0) ? min[i] / ratio : min[i] / ratio - 1;
        max[i] = (max[i] >= 0) ? max[i] / ratio : max[i] / ratio - 1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3900.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3928.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3958.s")

void camera_getCoords(f32 dst[3])
{
    ml_vec3f_copy_reversed(D_8012D500, dst);
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E39A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E39D8.s")

void func_800E3A08(s32 dst[3])
{
    func_800CA810(D_8012D500, dst);
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3A30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3A58.s")

f32 func_800E3A80(void) {
    return func_800CAA1C(D_8012D500);
}

s32 func_800E3AA4(f32 x) {
    f32 val = (s32)(func_800E3A80() - x);

    while (val < 0)
        val += 360;

    while (val >= 360)
        val -= 360;

    return val;
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3B50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3B88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3BAC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3BD4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3BFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3C30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3C58.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3C8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3CB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3CE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3D0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3DC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3E8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3EFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E3F8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E401C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E4040.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E4064.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E4088.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E40AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EBCFC0/func_800E40DC.s")

int func_800E4140(s32 arg0, s32 arg1) {
    int temp_t6;
    s32 sp20;
    int var_v0;

    temp_t6 = func_800C4C34(func_800A89F8(), arg0, arg1, &sp20);
    return temp_t6 && sp20;
}

void func_800E4190(s32 arg0, s32 arg1, s32* arg2) {
    func_800C4C34(func_800A89F8(), arg0, arg1, arg2);
}

void func_800E41CC() {
    D_8012D504 = func_800CA334();
    func_800CA314(D_8012D504, D_8012D500);
}

void func_800E4208() {
    func_800CA314(D_8012D500, D_8012D504);
    func_800CA364(D_8012D504);
    D_8012D504 = 0;
}

void func_800E4244(f32* arg0, f32 arg1) {
    func_800CA3F4(D_8012D500->unk0, arg0, arg1);
}

void func_800E4278() {
    D_8012D500 = D_8012D504 = 0;
}

void func_800E4290() {
    D_8012D500 = D_8012D504 = 0;
}

unkStruct800CA334* func_800E42A8() {
    return D_8012D500;
}

void func_800E42B4(unkStruct800CA334* arg0) {
    D_8012D500 = arg0;
}

f32 func_800E42C0() {
    return func_800CA6E8(D_8012D500);
}

void func_800E42E4(s32 arg0) {
    D_8012D508 = arg0;
}

/**
 * @brief Builds an orthographic projection matrix and an identity model matrix and loads them.
 * 
 * @param arg0 The graphics context to apply the matrices to.
 * @param use_widescreen Determines whether to adjust the resulting matrix for anamorphic widescreen if widescreen is enabled.
 */
void func_800E42F0(GraphicsBuffers* arg0, s32 use_widescreen) {
    Gfx* cur_gfx;
    Mtx* cur_mtx;
    cur_gfx = arg0->gfx;
    cur_mtx = arg0->mtx;

    // Build the orthographic matrix.
    // Determine the matrix's left and right coordinates based on whether widescreen should be used and is enabled.
    if (use_widescreen && widescreen_enabled) {
        // Approximately 16:9 aspect ratio (truncated to an integer).
        guOrtho(cur_mtx,
            -(s32)(SCREEN_WIDTH * 2 * WIDESCREEN_ADJUSTMENT), (s32)(SCREEN_WIDTH * 2 * WIDESCREEN_ADJUSTMENT),
            -SCREEN_HEIGHT * 2, SCREEN_HEIGHT * 2,
            -50.0f, 50.0f,
            1.0f);
    } else {
        // 4:3 aspect ratio.
        guOrtho(cur_mtx,
            -SCREEN_WIDTH * 2, SCREEN_WIDTH * 2,
            -SCREEN_HEIGHT * 2, SCREEN_HEIGHT * 2,
            -50.0f, 50.0f,
            1.0f);
    }

    // Load the created ortho matrix.
    gSPMatrix(cur_gfx++, OS_K0_TO_PHYSICAL(cur_mtx++), G_MTX_PROJECTION | G_MTX_LOAD | G_MTX_NOPUSH);

    // Record the ortho matrix that was created.
    D_8012D554 = cur_mtx - 1;

    // Create an identity matrix and load it into the model stack.
    guMtxIdent(cur_mtx);
    gSPMatrix(cur_gfx++, OS_K0_TO_PHYSICAL(cur_mtx++), G_MTX_MODELVIEW | G_MTX_LOAD | G_MTX_NOPUSH);

    // Update the graphics context with the final displaylist and matrix pointers.
    arg0->gfx = cur_gfx;
    arg0->mtx = cur_mtx;
}

/**
 * @brief Applies an inverse translation and scale to the provided matrix and loads the result into the matrix stack.
 * 
 * @param base_matrix The matrix to apply the inverse translation and scale to.
 * @param translation The translation that will be inverted and applied.
 * @param scale The scale that will be inveterd and applied.
 */
void func_800E443C(MtxF* base_matrix, f32* translation, f32 scale) {
    f32 inv_scale;
    MtxF mat;

    // Load the provided matrix into the matrix stack.
    mlMtxSet(base_matrix);

    // TODO figure out what D_8012D500 is and what the matrix returned by func_800CA7AC is.
    // Multiplies that matrix into the stack.
    func_80018C50(func_800CA7AC(D_8012D500));
    
    // Build a translate and scale matrix with the inverse of the provided translation and scale values.
    inv_scale = 1.0f / scale;
    
    // Fill in matrix diagonals (scale).
    mat.m[0][0] = mat.m[1][1] = mat.m[2][2] = inv_scale;
    // Fill in zeroes for the rest of the matrix.
    mat.m[0][1] = mat.m[0][2] = mat.m[0][3] = mat.m[1][0] = mat.m[1][2] = mat.m[1][3] = mat.m[2][0] = mat.m[2][1] = mat.m[2][3] = 0.0f;
    // Fill out bottom row (translation) with the inverse scale applied.
    mat.m[3][0] = -translation[0] * inv_scale;
    mat.m[3][1] = -translation[1] * inv_scale;
    mat.m[3][2] = -translation[2] * inv_scale;
    mat.m[3][3] = 1.0f;
    
    // Multiply the scale and translation matrix into the matrix stack.
    func_80018C50(&mat);
}

/**
 * @brief Builds a perspective view-projection (viewproj) matrix and an identity model matrix and loads them.
 * 
 * @param arg0 The graphics context to apply the matrices to.
 */
void func_800E44FC(GraphicsBuffers* buf) {
    u16 persp_norm;
    MtxF proj;
    f32 translation[3];

    // The terms "model" and "viewproj" are used to refer to the G_MTX_MODELVIEW and G_MTX_PROJECTION matrices respectively,
    // since that corresponds to how they're actually used here.
    // While the names don't match the gbi.h names, the original naming used by SGI was a mistake.
    // Placing the view matrix in the G_MTX_MODELVIEW stack results in lighting being dependent on the camera (as seen in Super Mario 64).
    // This game (and most others) place the view matrix as part of the G_MTX_PROJECTION matrix, which results in proper world-space lighting.

    // Get the translation to use for the view matrix.
    ml_vec3f_copy_reversed(D_8012D500, translation);

    // Build the projection matrix and load its perspnorm value.
    persp_norm = func_800CB124(D_8012D500, &proj);
    gSPPerspNormalize(buf->gfx++, persp_norm);

    // Build the viewproj matrix from the projection matrix, translation, and world scale.
    func_800E443C(&proj, translation, func_800CA6E8(D_8012D500));

    // Check if the current matrix is out of the range that can fit in a fixed-point matrix.
    if (func_80018BC4()) {
        // If so, recreate the matrix but with half the scale.
        func_800E443C(&proj, translation, 2.0f * func_800CA6E8(D_8012D500));
    }

    // Convert the matrix stack into fixed point and load it as the viewproj matrix.
    mlMtxApply(buf->mtx);
    gSPMatrix(buf->gfx++, OS_K0_TO_PHYSICAL(buf->mtx++), G_MTX_PROJECTION | G_MTX_LOAD | G_MTX_NOPUSH);

    // Record the viewproj matrix that was created.
    D_8012D558 = buf->mtx - 1;

    // Create an identity matrix and load it into the model stack.
    guMtxIdent(buf->mtx);
    gSPMatrix(buf->gfx++, OS_K0_TO_PHYSICAL(buf->mtx++), G_MTX_MODELVIEW | G_MTX_LOAD | G_MTX_NOPUSH);
}

void func_800E4628() {
    D_8012D558 = D_8012D554 = NULL;
}

void func_800E4640(GraphicsBuffers* buf) {
    if (D_8012D508 != 0) {
        gSPDisplayList((buf->gfx)++, 0x08000000);
        return;
    }
    gSPMatrix((buf->gfx)++, OS_K0_TO_PHYSICAL(D_8012D558), G_MTX_PROJECTION | G_MTX_LOAD | G_MTX_NOPUSH);
}

void func_800E46A4(f32 out[4], f32 in[4]) {
    func_800F2D34(&D_8012D510, out, in);
}

u16 func_800E46D4() {
    return D_8012D550;
}

void func_800E46E0(Gfx** gfx, void* addr) {
    // TODO figure out what segment 8 is.
    gSPSegment((*gfx)++, 0x08, osVirtualToPhysical(addr));
}
