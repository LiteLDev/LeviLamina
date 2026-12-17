#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"
#include "mc/world/level/levelgen/feature/gamerefs_feature/GameRefsFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
// clang-format on

class SnapToSurfaceFeature : public ::IFeature {
public:
    // SnapToSurfaceFeature inner types define
    enum class Surface : int {
        CEILING           = 0,
        FLOOR             = 1,
        WALL              = 2,
        RANDOM_HORIZONTAL = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::IFeature>            mFeatureToSnap;
    int                              mSearchRange;
    ::SnapToSurfaceFeature::Surface  mSurface;
    ::std::vector<::BlockDescriptor> mAllowedSurfaceBlocks;
    bool                             mAllowAirPlacement;
    bool                             mAllowNonAirPlacement;
    bool                             mAllowUnderwaterPlacement;
    bool                             mEmbedInSurface;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SnapToSurfaceFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SnapToSurfaceFeature();
#endif

    MCNAPI ::std::optional<::BlockPos>
    _findSnapPosInDirection(::IBlockWorldGenAPI& target, ::BlockPos const& pos, uchar direction) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SnapToSurfaceFeature() = default;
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
