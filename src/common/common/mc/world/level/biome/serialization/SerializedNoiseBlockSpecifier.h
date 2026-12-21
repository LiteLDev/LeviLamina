#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"

struct SerializedNoiseBlockSpecifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string             mNoise;
    float                     mThreshold;
    ::SharedTypes::FloatRange mRange;
    uint                      mBlockRuntimeId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SerializedNoiseBlockSpecifier();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
