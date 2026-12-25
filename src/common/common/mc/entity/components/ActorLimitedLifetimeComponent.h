#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class CompoundTag;
#endif
// clang-format on

class ActorLimitedLifetimeComponent {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addAdditionalSaveData(::Actor const& owner, ::CompoundTag& tag) const;

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorLimitedLifetimeComponent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void convertFromLegacyData(::CompoundTag const& tag, ::CompoundTag& outTag);

    MCNAPI static bool needsLegacyConversion(::CompoundTag const& tag);
#endif
    // NOLINTEND
};
