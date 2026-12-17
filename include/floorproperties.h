#ifndef __FLOORPROPERTIES_H__
#define __FLOORPROPERTIES_H__

typedef enum floorproperties_e
{
	property_no_shadow = 0x80000000,
	property_splash_walk = 0x00020000,
	property_wading = 0x0E00,
	property_extreme_slope = 0x0010,
	property_slope = 0x0040
}FloorProperties;

#endif