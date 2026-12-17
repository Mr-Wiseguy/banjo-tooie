#include "ch/witchy/tents.h"

void func_80800000_chwitchytents(Actor* arg0) 
{
	if (map_getCurrent() == MAP_124_WW_SAUCER_OF_PERIL) 
	{
		func_8010A624(arg0);
	}
}
extern ActorData D_80800050_chwitchytents;
ActorData* chwitchytents_entrypoint_0()
{
    return &D_80800050_chwitchytents;
}
extern ActorData D_80800098_chwitchytents;
ActorData* chwitchytents_entrypoint_1()
{
    return &D_80800098_chwitchytents;
}
