#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/density/calculators/IDensityCalculator.h"

// auto generated forward declare list
// clang-format off
class DensityAllocator;
class DensityCalculators;
class DensityVolume;
// clang-format on

class Cache2DDensityCalculator : public ::IDensityCalculator {
public:
    // Cache2DDensityCalculator inner types declare
    // clang-format off
    struct CachedVolume;
    // clang-format on

    // Cache2DDensityCalculator inner types define
    struct CachedVolume {
    public:
        // member variables
        // NOLINTBEGIN
        int                  mPosX;
        int                  mPosZ;
        int                  mStepX;
        int                  mStepZ;
        ushort               mDimensionsX;
        ushort               mDimensionsZ;
        ::std::vector<float> mData;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ushort                                                              mInput;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(168, 112)> mLocalCachedVolume;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Cache2DDensityCalculator() /*override*/ = default;

    virtual void fill(::DensityVolume&, ::DensityAllocator&, ::DensityCalculators const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Cache2DDensityCalculator(ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Cache2DDensityCalculator();
    // NOLINTEND
};
