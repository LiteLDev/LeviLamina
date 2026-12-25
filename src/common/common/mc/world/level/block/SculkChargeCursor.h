#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class DefaultSculkBehavior;
class SculkBlockBehavior;
class SculkVeinBlockBehavior;
// clang-format on

class SculkChargeCursor {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mPos;
    int        mCharge;
    int        mUpdateDelay;
    int        mDecayDelay;
    int        mFacingData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void load(::CompoundTag const& tag);

    MCNAPI void save(::CompoundTag& tag) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SculkChargeCursor(::BlockPos const&, int);

    explicit SculkChargeCursor(::CompoundTag const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SculkChargeCursor();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::DefaultSculkBehavior const& sDefaultSculkBehavior();

    MCNAPI static ::SculkBlockBehavior const& sSculkBlockBehavior();

    MCNAPI static ::SculkVeinBlockBehavior const& sSculkVeinBlockBehavior();
    // NOLINTEND
};
