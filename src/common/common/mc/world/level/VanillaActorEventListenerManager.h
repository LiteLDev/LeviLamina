#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorEventCoordinator;
class ActorHeldItemUpdater;
class KnockbackArmorUpdater;
class NetheriteArmorEquippedListener;
// clang-format on

class VanillaActorEventListenerManager {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::KnockbackArmorUpdater>>          mKnockbackArmorUpdater;
    ::gsl::not_null<::std::unique_ptr<::NetheriteArmorEquippedListener>> mNetheriteArmorEquippedListener;
    ::gsl::not_null<::std::unique_ptr<::ActorHeldItemUpdater>>           mActorHeldItemUpdater;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VanillaActorEventListenerManager();

#if defined(LL_PLAT_A)
    MCNAPI ~VanillaActorEventListenerManager();
#endif

    MCNAPI void registerWithActorEventCoordinator(::ActorEventCoordinator& actorEventCoordinator);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~VanillaActorEventListenerManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
