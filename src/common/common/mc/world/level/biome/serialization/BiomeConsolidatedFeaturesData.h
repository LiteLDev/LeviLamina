#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BiomeConsolidatedFeatureData;
// clang-format on

struct BiomeConsolidatedFeaturesData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BiomeConsolidatedFeatureData> mFeatures;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BiomeConsolidatedFeaturesData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeConsolidatedFeaturesData() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
