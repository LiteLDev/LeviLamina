#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/HandlerResult.h"

// auto generated forward declare list
// clang-format off
template <typename T0> struct ServerInstanceGameplayEvent;
// clang-format on

class ServerInstanceEventHandler : public ::GameplayHandler {
public:
    // ServerInstanceEventHandler inner types define
#if !defined(LL_PLAT_A)
    using EventTypes = ::entt::type_list<::ServerInstanceGameplayEvent<void> const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerInstanceEventHandler() /*override*/ = default;

    virtual ::HandlerResult handleEvent(::ServerInstanceGameplayEvent<void> const& event) = 0;
    // NOLINTEND
};
