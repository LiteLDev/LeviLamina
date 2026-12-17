#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class GrowingPlantFeature : public ::IFeature {
public:
    // GrowingPlantFeature inner types declare
    // clang-format off
    struct WeightedBlockReference;
    struct WeightedRandomNumberReference;
    // clang-format on

    // GrowingPlantFeature inner types define
    struct WeightedBlockReference {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockDescriptor mBlockDescriptor;
        float             mWeight;
        // NOLINTEND
    };

    struct WeightedRandomNumberReference {
    public:
        // member variables
        // NOLINTBEGIN
        ::IntRange mRandomNumber;
        float      mWeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::GrowingPlantFeature::WeightedRandomNumberReference> mHeightDistribution;
    uchar                                                               mGrowthDirection;
    ::IntRange                                                          mAge;
    ::std::vector<::GrowingPlantFeature::WeightedBlockReference>        mBodyBlocks;
    ::std::vector<::GrowingPlantFeature::WeightedBlockReference>        mHeadBlocks;
    bool                                                                mAllowWater;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GrowingPlantFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GrowingPlantFeature();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GrowingPlantFeature() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::BlockPos> $place(::IFeature::PlacementContext const& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
