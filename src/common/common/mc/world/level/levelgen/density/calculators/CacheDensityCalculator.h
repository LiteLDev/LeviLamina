#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Pos.h"
#include "mc/world/level/levelgen/density/DensityVolume.h"
#include "mc/world/level/levelgen/density/calculators/IDensityCalculator.h"

// auto generated forward declare list
// clang-format off
class DensityAllocator;
class DensityCalculators;
// clang-format on

class CacheDensityCalculator : public ::IDensityCalculator {
public:
    // CacheDensityCalculator inner types declare
    // clang-format off
    struct CachedVolume;
    // clang-format on

    // CacheDensityCalculator inner types define
    struct CachedVolume {
    public:
        // member variables
        // NOLINTBEGIN
        ::Pos                       mPos;
        ::Pos                       mStep;
        ::DensityVolume::Dimensions mDimensions;
        ::std::vector<float>        mData;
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
    virtual ~CacheDensityCalculator() /*override*/ = default;

    virtual void fill(::DensityVolume&, ::DensityAllocator&, ::DensityCalculators const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CacheDensityCalculator(ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CacheDensityCalculator();
    // NOLINTEND
};
