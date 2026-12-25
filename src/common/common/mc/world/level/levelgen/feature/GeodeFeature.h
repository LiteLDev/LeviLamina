#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/platform/threading/SpinLockImpl.h"
#endif
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class GeodeFeature : public ::IFeature {
public:
    // GeodeFeature inner types define
    enum class BlockType : uchar {
        StandardSimple = 0,
        Standard       = 1,
        ExtraSimple    = 2,
        Extra          = 3,
        Count          = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockDescriptor                mFiller;
    ::BlockDescriptor                mInnerLayer;
    ::BlockDescriptor                mAlternateInnerLayer;
    ::BlockDescriptor                mMiddleLayer;
    ::BlockDescriptor                mOuterLayer;
    ::std::vector<::BlockDescriptor> mInnerPlacements;
    int                              mMinOuterWallDistance;
    int                              mMaxOuterWallDistance;
    int                              mMinDistributionPoints;
    int                              mMaxDistributionPoints;
    int                              mMinPointOffset;
    int                              mMaxPointOffset;
    int                              mMaxRadius;
    int                              mCrackPointOffset;
    float                            mGenerateCrackChance;
    float                            mBaseCrackSize;
    float                            mNoiseMultiplier;
    float                            mUsePotentialPlacementsChance;
    float                            mUseAlternateLayer0Chance;
    bool                             mPlacementsRequireLayer0Alternate;
    int                              mInvalidBlocksThreshold;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;

    virtual ~GeodeFeature() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeodeFeature() = default;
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
