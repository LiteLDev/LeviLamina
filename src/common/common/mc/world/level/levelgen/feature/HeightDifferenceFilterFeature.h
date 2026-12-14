#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/level/levelgen/feature/IFeature.h"
#include "mc/world/level/levelgen/feature/gamerefs_feature/GameRefsFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class HeightDifferenceFilterFeature : public ::IFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::IFeature> mFeatureToPlace;
    ::std::optional<uint> mMinPositiveHeightDiff;
    ::std::optional<uint> mMaxPositiveHeightDiff;
    ::std::optional<uint> mMinNegativeHeightDiff;
    ::std::optional<uint> mMaxNegativeHeightDiff;
    uint                  mSearchRadius;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HeightDifferenceFilterFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HeightDifferenceFilterFeature() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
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
