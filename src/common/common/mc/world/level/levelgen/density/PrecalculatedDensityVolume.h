#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/density/DensityCalculators.h"
#include "mc/world/level/levelgen/density/DensityVolume.h"

// auto generated forward declare list
// clang-format off
class DensityFunctionRegistry;
struct DensityFunctionPtr;
// clang-format on

class PrecalculatedDensityVolume {
public:
    // PrecalculatedDensityVolume inner types declare
    // clang-format off
    struct DensityResults;
    // clang-format on

    // PrecalculatedDensityVolume inner types define
    struct DensityResults {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<float>             mValueStorage;
        ::std::optional<::DensityVolume> mDensityVolume;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DensityCalculators                                                mDensityCalculators;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(168, 112)> mLocalResults;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrecalculatedDensityVolume(::DensityFunctionPtr, ::DensityFunctionRegistry const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrecalculatedDensityVolume();
    // NOLINTEND
};
