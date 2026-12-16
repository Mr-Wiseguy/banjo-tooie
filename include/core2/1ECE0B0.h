#ifndef __CORE2_1ECE0B0_H__
#define __CORE2_1ECE0B0_H__

#include "ba/playerstate.h"
#include "player.h"
#include "vector.h"
#include "ba/yaw.h"
#include "transformations.h"
#include "core2/1E82660.h"
#include "core2/1E66990.h"
#include "core2/1E6B900.h"
#include "core2/1E7BFA0.h"
#include "core2/1E7AB30.h"
#include "core2/1EB2840.h"
#include "core2/1ECD170.h"
#include "core2/1E691A0.h"
#include "core2/1E78BF0.h"
#include "core2/1EC8070.h"
#include "core2/1E78BF0.h"
#include "core2/1E7BFA0.h"
#include "core2/1EDA900.h"
#include "core2/1E6F080.h"
#include "core2/1E75920.h"
#include "core2/1E72EA0.h"
#include "core2/1E71B00.h"
#include "core2/1E72180.h"
#include "core2/1E67DA0.h"
#include "core2/1E77A20.h"
#include "core2/1E75620.h"
#include "core2/1E78170.h"
#include "core2/1E76360.h"
#include "core2/1E80A70.h"
#include "core2/1E6B700.h"
#include "core2/1E68670.h"
#include "core2/1EAE6C0.h"
#include "ba/motor.h"
#include "ba/shoes.h"
#include "ba/anim.h"
#include "ba/key.h"
#include "ba/stick.h"
#include "ba/drone.h"
#include "ba/cough.h"
#include "pl/camera.h"
#include "ba/invisible.h"
#include "ba/hold.h"
#include "bs/babykaz.h"
#include "ba/snowball.h"
#include "pl/su.h"
#include "ba/data.h"

#include "su/restart.h"
#include "gl/cutDll.h"

#include <ultra64.h>

#include "core2/1E75710.h"

typedef enum
{
	ALLOW_TREXLARGE = 1 << (TRANSFORM_13_TREXLARGE + 0x1F),
	ALLOW_TREXSMALL = 1 << (TRANSFORM_12_TREXSMALL + 0x1F),
	ALLOW_CLOCKWORK = 1 << (TRANSFORM_11_CLOCKWORK + 0x1F),
	ALLOW_VAN = 1 << (TRANSFORM_10_VAN + 0x1F),
	ALLOW_DETONATOR = 1 << (TRANSFORM_F_DETONATOR + 0x1F),
	ALLOW_GOLDENGOLIATH = 1 << (TRANSFORM_E_GOLDENGOLIATH + 0x1F),
	ALLOW_MUMBO = 1 << (TRANSFORM_D_MUMBO + 0x1F),
	ALLOW_SUB = 1 << (TRANSFORM_C_SUB + 0x1F),
	ALLOW_KAZOOIE = 1 << (TRANSFORM_B_KAZOOIE + 0x1F),
	ALLOW_BANJO = 1 << (TRANSFORM_A_BANJO + 0x1F),
	ALLOW_FIRSTPERSON = 1 << (TRANSFORM_9_FIRSTPERSON + 0x1F),
	ALLOW_STONY = 1 << (TRANSFORM_8_STONY + 0x1F),
	ALLOW_WASHINGMACHINE = 1 << (TRANSFORM_7_WASHINGMACHINE + 0x1F),
	ALLOW_BEE = 1 << (TRANSFORM_6_BEE + 0x1F),
	ALLOW_SNOWBALL = 1 << (TRANSFORM_2_SNOWBALL + 0x1F),
	ALLOW_BK = 1 << (TRANSFORM_1_BK + 0x1F)
}AllowedTransformation;
typedef struct {
    u8 transform;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    f32 unk4[3];
    f32 unk10[3];
    u8 unk1C;
    u8 unk1D;
    u8 pad1E[2];
    u8 unk20;
    u8 unk21;
    s16 homeMap;
    f32 currentPos[3]; //This is the position the character was last switched from
    f32 currentRot[3];
} MultiCharData; //Each character instance has this

typedef struct {
    u8 unk0;
    s8 unk1;
    s8 unk2;
} unkStructD_80135520;

typedef enum
{
    SPLIT_STATE_INVALID = 0,
    SPLIT_STATE_NOTSPLIT = 1,
    SPLIT_STATE_SPLIT = 2,
    SPLIT_STATE_TALON_TORPEDO = 3
}SPLITUP_STATUS;

typedef struct {
    u8 splitStatus;
    u8 unk1;
	u8 unk2;
	u8 unk3;
	u8 unk4;
	u8 unk5;
	u8 unk6;
	u8 unk7;
	f32 soloBanjoSpawn[3];
    f32 unk14;
    f32 soloKazSpawn[3];
    s32 splitUpMap; //8013551C
} unkStructD_801354F8;

typedef struct {
    PlayerState* unk0[8];
    u8 unk20[8];
    PlayerState* unk28[2];
    u8 pad30[0x48 - 0x30];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad4B[0x50 - 0x4B];
    s16 unk50;
    s16 unk52;
} Unk80135490;

void func_800F48BC(s32, f32*);
void func_800F497C(s32);
void func_800F49D4(s32 arg0, void* arg1, ActorMarker* arg2);
void func_800F4A58(s32, f32*,f32);
void func_800F4A8C(s32, f32*, f32);
void func_800F4AC0(s32, f32*, f32);
void func_800F4AF4(s32, s32);
void func_800F4B20(s32);
s32 func_800F4B4C(s32);
s32 func_800F4B8C(u32, u32, s32);
s32 func_800F4BB8(u32, u32, s32);
s32 func_800F4BE4(s32);
void func_800F4CC0(s32);
void func_800F4CEC(s32, u32);
void character_affectCurrentHealth(s32, s32);
void func_800F4E5C(s32, f32*, f32*, s32*, s32*);
s32 func_800F4F34(s32, f32*, f32, f32);
void character_drawAll(GraphicsBuffers*);
void func_800F50D0(GraphicsBuffers*);
void func_800F5184(void);
void func_800F51A8(void);
void func_800F51CC();
s32 func_800F52B8(s32, ActorMarker*);
void func_800F52E4(s32,s32);
s32 func_800F5310(void);
AnimCtrl* func_800F5378(s32);
void func_800F53A4(s32);
PlayerState* character_getPlayerState(s32 arg0);
PlayerState* character_getPlayerStateBounded(s32 arg0);
TransformationId character_getTransform(s32);
s32 character_getTransformBit(s32);
f32 character_statetimer_get(s32, BaStateTimerId);
//Get the character control index
u32 character_getActiveIndex(void);
s32 character_getControllerIndex(s32);
f32 character_getModelScale(s32);
s32 character_getCurrentHealth(s32);
s32 character_getMaxHealth(s32);
ActorMarker* character_getFloorMarker(s32);
s32 character_getFloorProperties(s32);
f32 character_getGroundHeight(s32);
s32 func_800F56AC(s32);
ActorMarker* character_getHeldMarker(s32 charIndex);
PropId character_getHeldProp(s32 charIndex);
void func_800F57F0(s32, f32*);
s32 func_800F581C(s32);
s32 character_getMaxCharacters();
void character_getCoords(s32, f32[3]);
void func_800F5A2C(s32, s32, f32[3]);
void character_getCoords3s(s32, s32[3]);
f32 func_800F5AE0(s32);
s32 func_800F5B0C(s32);
void character_getRotation(s32, f32[3]);
f32 func_800F5B64(s32, f32[3]);
f32 func_800F5BF0(s32, f32*);
void func_800F5D44(s32, f32*);
void character_get_velocity_vec3f(s32, f32*);
void func_800F5D9C(s32, f32*);
s32 func_800F5EF8(s32);
f32 character_getYaw(u32);
s32 func_800F5FA8(s32);
s32 func_800F5FE0(s32);
void func_800F608C(s32, s32);
s32 character_createNew(s32);
void character_incrementInventByProp(s32, PropId);
void character_showInventByProp(s32, PropId);
s32 character_getInventByProp(s32, PropId);
s32 func_800F6438(u32);
s32 func_800F6478(s32);
s32 character_includedInTransformMask(s32 characterIndex, AllowedTransformation transformationType);
s32 func_800F651C(u32);
s32 func_800F66BC(s32, f32*, f32);
s32 func_800F65D0(s32);
s32 func_800F66F0(u32);
int func_800F6720();
int func_800F6774(u32);
//Does the character match the given transformation type
s32 func_800F68B8(s32);
s32 func_800F690C();
s32 func_800F693C(s32);
int func_800F6968(s32);
int func_800F69E8(s32);
s32 func_800F6A38(s32);
int func_800F6AA4(s32);
s32 func_800F6B34(void);
s32 func_800F6B40(s32);
int func_800F6B94(s32);
s32 character_existsAtIndex(s32);
s32 func_800F6C1C(s32 arg0);
s32 character_isStable(s32);
s32 character_inLedgeState(s32);
s32 func_800F6CC8(u32);
s32 func_800F6D24(s32);
s32 func_800F6DE0(f32*);
s32 character_inTaxiState(u32);
s32 func_800F7150(s32);
s32 func_800F7180(s32);
s32 func_800F71D4(u32);
s32 func_800F7200(s32 arg0, f32* arg1, f32 arg2, s32 arg3, s32 arg4);
int func_800F72DC(u32);
void func_800F759C(s32);
void func_800F7664(u32, s32, s32);
s32 func_800F7700(u32, s32, f32*);
s32 func_800F7750(s32, f32[3], f32, f32, s32);
void func_800F77E8(u32, f32[3]);
s32 func_800F7874(s32, ActorMarker*, f32[3]);
//The moving object is moved towards/away from the target
s32 func_800F78EC(s32 moving, f32* target, f32 verticalSpeed, f32 horizontalSpeed);
s32 func_800F798C(s32 arg0, s32 arg1, s32 arg2);
s32 func_800F79DC(s32, s32, ActorMarker*);
s32 func_800F7A2C(s32, s32, f32*);
s32 func_800F7B1C(s32, f32*, f32, f32);
s32 func_800F7B9C(s32, u32);
s32 func_800F7BC8(s32, s32, ActorMarker*);
s32 func_800F4BE4(s32);
s32 func_800F7C0C(s32, s32, f32);
s32 func_800F7C58(s32 arg0, s32 arg1, s32 arg2);
s32 func_800F7C9C(u32, s32, s32, s32);
s32 func_800F7CF4(s32, s32, f32*);
s32 func_800F7D38(s32, s32, f32*, f32);
s32 func_800F7E3C(s32, s32);
void func_800F7E64(s32, TransformationId);
void character_statetimer_set(s32, BaStateTimerId, f32);
void character_startLadderClimb(s32, f32*, f32*, f32, s32, s32, f32);
void character_startPoleClimb(u32, f32*, f32*, f32, s32, s32);
void func_800F7F98(u32, s32);
int func_800F8004(s32);
int func_800F8088(s32);
void func_800F80D8(u32);
void func_800F80E4(s32, u32);
void func_800F8128(s32);
void func_800F822C(s32, f32, f32);
void func_800F8268(s32, s32, s32);
void func_800F8294(s32, f32*);
void func_800F82C0(s32);
void func_800F82D4(s32, s32);
void func_800F8300(s32, s32, f32*);
void character_setRotation(s32, f32*);
void func_800F8418(s32, f32*);
void character_setIdealRotation(s32, f32*);
void func_800F86C4(s32, TransformationId);
void func_800F86D8(void);
void func_800F8804(s32, f32*);
void func_800F8850();
MultiCharData* transform_getMultiChar(TransformationId);
s32 bs_multiCharSetData(MultiCharData*, s32);
TransformationId func_800F89BC(void);
MapId bs_getSoloSpawnPos(TransformationId, f32[3]);
f32 func_800F8A50();
MapId transform_multiCharGetMap(TransformationId);
s32 func_800F8B64(void);
s32 func_800F8B7C();
SPLITUP_STATUS bs_getSplitStatus();
void func_800F8B94(void);
void func_800F8D80(s32, MultiCharData*);
void func_800F8DD8();
void bs_multiCharSetup();
void func_800F8EBC(s32);
void bs_multiCharCreate(s32);
void bs_setSoloSpawnPos(TransformationId, f32[3]);
void func_800F90EC(f32);
void func_800F90F8(s32);
void func_800F9104(s32);
void func_800F9110(s32);
void bs_setSplitStatus(SPLITUP_STATUS);
void func_800F9178();
s32 func_800F9184(void);
// Might take in a PlayerState *
void func_800F9198(void);
void func_800F91EC(void);
s32 func_800F9214(s32);
TransformationId func_800F929C(void);
void bs_getActiveCharAndTransform(s32*, TransformationId*);
int func_800F9488(s32);
s32 func_800F99E8(void);
s32 func_800F99FC();
s32 func_800F9A24();
void func_800F9A44(void);
void func_800F9A6C();
void func_800F9ADC();
void func_800F9AFC();
void func_800F9B54();
void func_800F9BA4();
void func_800F9BC4(void);
void func_800F9C6C(void);


#endif // __CORE2_1ECE0B0_H__