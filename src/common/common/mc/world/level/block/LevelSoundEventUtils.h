#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LevelSoundEventUtils {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float deserializePercentageFromData(int valueToDeserialize);

    MCNAPI static int serializePercentageToData(float valueToSerialize);
#endif
    // NOLINTEND
};
