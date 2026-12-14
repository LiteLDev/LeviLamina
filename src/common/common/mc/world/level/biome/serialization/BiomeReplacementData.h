#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BiomeReplacementData {
public:
    // member variables
    // NOLINTBEGIN
    ushort                mReplacementBiome;
    ushort                mDimension;
    ::std::vector<ushort> mTargetBiomes;
    float                 mAmount;
    float                 mNoiseFrequencyScale;
    uint                  mReplacementIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BiomeReplacementData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeReplacementData() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
