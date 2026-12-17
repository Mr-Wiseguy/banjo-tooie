#include "ba/hitspline.h"

void bahitspline_entrypoint_0(PlayerState* self)
{
	s32 pad;
	f32 sp78;
	f32 sp74;
	f32 sp68[3];
	f32 sp5C[3];
	f32 sp50[3];
	f32 sp44[3];
	f32 sp38[3];
	s32 sp34;
	f32 sp28[3];
	func_80095870(self, &sp78, &sp74);
	player_getCoords(self, sp68);
	ml_vec3f_assign_value(sp5C, sp68[0], sp68[1] + sp78, sp68[2]);
	ml_vec3f_copy(sp38, sp5C);
	sp34 = func_8009588C(self);
	if (func_800C6C94(sp38, sp74, sp50, sp34) != 0)
	{
		ml_getScaledVec3f(sp28, sp50, sp74 * 1.01f);
		ml_vec3f_sum(sp44, sp38, sp28);
		if (func_800FAB50(sp44, sp38, sp50, sp34, sp74) != 0)
		{
			ml_getdiff_vec3f(sp28, sp38, sp5C);
			ml_vec3f_add(sp68, sp28);
			player_setCoords(self, sp68);
			player_oldCoordsToStorage(self);
		}
	}
}

void bahitspline_entrypoint_1(PlayerState* arg0) {}

void bahitspline_entrypoint_2(PlayerState* arg0) {

}