#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/gameplayhandlers/GameplayHandler.h"

// auto generated forward declare list
// clang-format off
template <typename T0> struct GameplayHandlerResult;
template <typename T0> struct MutableServerNetworkGameplayEvent;
// clang-format on

class ServerNetworkEventHandler : public ::GameplayHandler {
public:
    // ServerNetworkEventHandler inner types define
#if !defined(LL_PLAT_A)
    using EventTypes = ::entt::type_list<::MutableServerNetworkGameplayEvent<::CoordinatorResult>>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::MutableServerNetworkGameplayEvent<::CoordinatorResult>& event) = 0;
    // NOLINTEND
};
