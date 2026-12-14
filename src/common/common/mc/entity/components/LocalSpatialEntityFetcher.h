#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LocalSpatialEntityFetcher {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(392, 384)> mUnkd4db25;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LocalSpatialEntityFetcher() = default;

    LocalSpatialEntityFetcher(::LocalSpatialEntityFetcher const&) = default;

    LocalSpatialEntityFetcher(::LocalSpatialEntityFetcher&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LocalSpatialEntityFetcher& operator=(LocalSpatialEntityFetcher const&);
#endif
    // NOLINTEND
};
