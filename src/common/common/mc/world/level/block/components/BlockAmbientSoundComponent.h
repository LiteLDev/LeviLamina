#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockAmbientSoundComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mCanPlay;
    int                                            mOneInChance;
    // NOLINTEND
};
