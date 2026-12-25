#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"
#include "mc/util/WeightedChoices.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class MultipartBlockColumnFeature : public ::IFeature {
public:
    // MultipartBlockColumnFeature inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct WeightedHeight;
#endif
    // clang-format on

    // MultipartBlockColumnFeature inner types define
#if !defined(LL_PLAT_A)
    struct WeightedHeight {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::BlockDescriptor                mTipBlockDescriptor;
    ::BlockDescriptor                mFrustumBlockDescriptor;
    ::BlockDescriptor                mMiddleBlockDescriptor;
    ::BlockDescriptor                mBaseBlockDescriptor;
    ::IntRange                       mHeightRange;
    ::WeightedChoices<int>           mWeightedHeights;
    uchar                            mDirection;
    ::std::vector<::BlockDescriptor> mMayPlaceOn;
    ::std::vector<::BlockDescriptor> mMayReplace;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MultipartBlockColumnFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MultipartBlockColumnFeature() = default;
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
    MCNAPI ::std::optional<::BlockPos> $place(::IFeature::PlacementContext const& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
