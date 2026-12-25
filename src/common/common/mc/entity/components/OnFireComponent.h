#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
// clang-format on

struct OnFireComponent {
public:
    // member variables
    // NOLINTBEGIN
    int  mOnFireTicks;
    bool mIgnitedThisTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addAdditionalSaveData(::Actor const&, ::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void convertFromLegacyData(::CompoundTag const& tag, ::CompoundTag& outTag);

#if defined(LL_PLAT_A)
    MCNAPI static bool needsLegacyConversion(::CompoundTag const& tag);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& LEGACY_FIRE_TAG();

    MCNAPI static ::std::string const& ON_FIRE_TAG();
    // NOLINTEND
};
