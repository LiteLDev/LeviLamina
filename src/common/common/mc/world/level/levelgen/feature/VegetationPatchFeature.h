#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"
#include "mc/world/level/levelgen/feature/gamerefs_feature/GameRefsFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class VegetationPatchFeature : public ::IFeature {
public:
    // VegetationPatchFeature inner types define
    enum class Surface : int {
        Ceiling = 0,
        Floor   = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockDescriptor>  mReplaceableBlocks;
    ::BlockDescriptor                 mGroundBlock;
    ::WeakRef<::IFeature>             mVegetationFeature;
    ::VegetationPatchFeature::Surface mSurface;
    ::IntRange                        mDepth;
    float                             mExtraDeepBlockChance;
    int                               mVerticalRange;
    float                             mVegetationChance;
    ::IntRange                        mHorizontalRadius;
    float                             mExtraEdgeColumnChance;
    bool                              mWaterlogged;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VegetationPatchFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VegetationPatchFeature() = default;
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
