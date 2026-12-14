#pragma once

#include "mc/_HeaderOutputPredefine.h"

class FoliageColor {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int getMapBirchColor();

    MCNAPI static int getMapDryColor();

    MCNAPI static int getMapEvergreenColor();

    MCNAPI static int getMapFoliageColor(float temp, float rain);

    MCNAPI static int getMapGrassColor(float temp, float rain);
#endif
    // NOLINTEND
};
