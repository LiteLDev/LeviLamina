#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BiomeConditionalTransformationData;
// clang-format on

struct BiomeLegacyWorldGenRulesData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BiomeConditionalTransformationData> mLegacyPreHillsEdge;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BiomeLegacyWorldGenRulesData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeLegacyWorldGenRulesData() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
