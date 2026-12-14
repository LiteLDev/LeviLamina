#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
// clang-format on

class IAddDisplayActorEntityProxy {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IAddDisplayActorEntityProxy() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IAddDisplayActorEntityProxy();
#endif

#if !defined(LL_PLAT_S)
    virtual void initializeActor(::Actor& actor) const = 0;

    virtual void registerDisplayEntityToDimension(::Actor const& actor) const = 0;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
