#ifndef __BA_EGGS_H__
#define __BA_EGGS_H__

#include "ba/playerstate.h"

// Functions beginning with an underscore are trampolines. They exist to intercept calls
// to the real function and load the corresponding overlay if necessary.

void _bsbeggass_init(PlayerState* arg0); // bseggass_init
void _bsbeggass_update(PlayerState* arg0); // bseggass_update
void _bsbeggass_end(PlayerState* arg0); // bseggass_end

void _bsbegghead_init(PlayerState* player); // bsbegghead_init
void _bsbegghead_update(PlayerState* player); // bsbegghead_update
void _bsbegghead_end(PlayerState* player); // bsbegghead_end

void _baeggsetup_entrypoint_2(PlayerState*, s32, f32, f32);
void _baeggsetup_entrypoint_5(PlayerState*, s32, f32, f32);
void _baeggsetup_entrypoint_8(PlayerState*, s32);
void _baeggsetup_entrypoint_9(PlayerState*);
void _baeggsetup_entrypoint_10(PlayerState*);

#endif // __BA_EGGS_H__
