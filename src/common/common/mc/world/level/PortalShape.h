#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/facing/Name.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/PortalAxis.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
#if defined(LL_PLAT_A)
class PortalRecord;
#endif
class Vec3;
class WorldChangeTransaction;
// clang-format on

class PortalShape {
public:
    // member variables
    // NOLINTBEGIN
    ::PortalAxis   mAxis;
    ::Facing::Name mRightDir;
    ::Facing::Name mLeftDir;
    int            mNumPortalBlocks;
    ::BlockPos     mBottomLeft;
    bool           mBottomLeftValid;
    int            mHeight;
    int            mWidth;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PortalShape(::BlockSource const& source, ::BlockPos const& pos, ::PortalAxis axis);
#endif

    MCNAPI void createPortalBlocks(::WorldChangeTransaction& transaction) const;

#if defined(LL_PLAT_A)
    MCNAPI ::PortalRecord createRecord() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void evaluate(::BlockPos const& originalPosition, ::BlockSource const& source);

#if defined(LL_PLAT_A)
    MCNAPI int getNumberOfPortalBlocks() const;

    MCNAPI bool isFilled() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI void removePortalBlocks(::WorldChangeTransaction& transaction, ::BlockPos const& firstPortalPosition) const;

#if defined(LL_PLAT_A)
    MCNAPI void setAxis(::PortalAxis axis);
#endif

    MCNAPI void updateNeighboringBlocks(
        ::BlockSource&                  source,
        ::WorldChangeTransaction const& transaction,
        ::Vec3 const&                   perpendicularAxis
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI int
    _getDistanceUntilEdge(::BlockPos const& pos, ::Facing::Name direction, ::BlockSource const& source) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PortalShape(::BlockSource const& source, ::BlockPos const& pos, ::PortalAxis axis);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PortalShape();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static int
    _getDistanceUntilEdge(::BlockPos const& pos, ::Facing::Name direction, ::BlockSource const& source);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockSource const& source, ::BlockPos const& pos, ::PortalAxis axis);
#endif
    // NOLINTEND
};
