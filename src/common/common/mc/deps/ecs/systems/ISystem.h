#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ISystem {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ISystem() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ISystem();
#endif

    virtual void registerEvents(::entt::dispatcher& dispatcher);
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
    MCNAPI void $registerEvents(::entt::dispatcher& dispatcher);
    // NOLINTEND
};
