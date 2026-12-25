#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class IDeregisterTagsFromActorProxy {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IDeregisterTagsFromActorProxy() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IDeregisterTagsFromActorProxy();
#endif

    virtual void deregisterTagsFromActor(::Actor& actor) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
