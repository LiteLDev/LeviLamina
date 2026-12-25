#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/events/EventResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
struct ClientMessageEvent;
#endif
// clang-format on

class ClientNetworkEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ClientNetworkEventListener() = default;

    virtual ::EventResult onMessage(::ClientMessageEvent const& messageEvent);
#endif
    // NOLINTEND
};
