#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Biome;
// clang-format on

struct BiomeReplacement {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Biome const*>                mReplacementBiome;
    ::std::string                                  mDimension;
    ::std::vector<::gsl::not_null<::Biome const*>> mTargetBiomes;
    float                                          mAmount;
    float                                          mNoiseFrequencyScale;
    uint                                           mReplacementIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BiomeReplacement(::BiomeReplacement const&);
#endif

    MCNAPI ~BiomeReplacement();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeReplacement& operator=(BiomeReplacement const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BiomeReplacement const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
