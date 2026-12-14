#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BiomeFilterGroup.h"

// auto generated forward declare list
// clang-format off
class Biome;
// clang-format on

struct PossibleTransformation {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<::Biome const*, uint>> mTransformsInto;
    ::BiomeFilterGroup                               mCondition;
    uint                                             mMinPassingNeighbors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI PossibleTransformation(::PossibleTransformation const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~PossibleTransformation();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PossibleTransformation& operator=(PossibleTransformation const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PossibleTransformation const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
