#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Legacy::Spawn {

struct PermuteType {
public:
    // member variables
    // NOLINTBEGIN
    int                                            mWeight;
    int                                            mMinGuaranteed;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mEntityType;
    // NOLINTEND
};

} // namespace SharedTypes::Legacy::Spawn
