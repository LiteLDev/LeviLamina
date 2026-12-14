#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ShapeType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockSource;
class Vec3;
// clang-format on

struct ClipParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 const&                                                           mA;
    ::Vec3 const&                                                           mB;
    ::Actor*                                                                mActor;
    bool                                                                    mLiquid;
    bool                                                                    mFullOnly;
    bool                                                                    mStopOnFirstLiquidHit;
    bool                                                                    mIgnoreBorderBlocks;
    ::ShapeType                                                             mShapeType;
    int                                                                     mMaxDistance;
    ::std::function<bool(::BlockSource const&, ::Block const&, bool)> const mShouldCheckBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ClipParameters(::Vec3 const& a, ::Vec3 const& b);

    MCNAPI ClipParameters(
        ::Vec3 const&                                                            a,
        ::Vec3 const&                                                            b,
        ::std::function<bool(::BlockSource const&, ::Block const&, bool)> const& shouldCheckBlock
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClipParameters(::Vec3 const& a, ::Vec3 const& b);

    ClipParameters(
        ::Vec3 const&                                                            a,
        ::Vec3 const&                                                            b,
        ::std::function<bool(::BlockSource const&, ::Block const&, bool)> const& shouldCheckBlock
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClipParameters& operator=(ClipParameters const&);
    ClipParameters();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Vec3 const& a, ::Vec3 const& b);

    MCNAPI void* $constructor(
        ::Vec3 const&                                                            a,
        ::Vec3 const&                                                            b,
        ::std::function<bool(::BlockSource const&, ::Block const&, bool)> const& shouldCheckBlock
    );
#endif
    // NOLINTEND
};
