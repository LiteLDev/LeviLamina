#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v1/BeardingDescriptionCache.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
struct BeardKernel;
// clang-format on

class BeardAndShaverDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::BeardingDescriptionCache const mCache;
    ::BeardKernel const&             mBeardKernel;
    float const                      mMinBeardWidth;
    float const                      mMaxBeardWidth;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BeardAndShaverDescription(
        ::BeardingDescriptionCache const cache,
        ::BeardKernel const&             beardKernel,
        float                            minBeardWidth,
        float                            maxBeardWidth
    );

    MCNAPI float calculateContribution(::BlockPos const& pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BeardAndShaverDescription(
        ::BeardingDescriptionCache const cache,
        ::BeardKernel const&             beardKernel,
        float                            minBeardWidth,
        float                            maxBeardWidth
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BeardAndShaverDescription& operator=(BeardAndShaverDescription const&);
    BeardAndShaverDescription();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BeardingDescriptionCache const cache,
        ::BeardKernel const&             beardKernel,
        float                            minBeardWidth,
        float                            maxBeardWidth
    );
#endif
    // NOLINTEND
};
