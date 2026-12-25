#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class IAddActorEntityProxy {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IAddActorEntityProxy() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IAddActorEntityProxy();
#endif

    virtual void initializeActor(::Actor& actor) = 0;

    virtual void reloadActor(::Actor& actor) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
