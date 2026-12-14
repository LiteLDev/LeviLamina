#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
// clang-format on

class IDisplayActorManagerProxy {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~IDisplayActorManagerProxy() = default;

    virtual void initializeActor(::Actor& actor) const = 0;

    virtual void unregisterDisplayEntityFromDimension(::Actor const& actor) const = 0;
#endif
    // NOLINTEND
};
