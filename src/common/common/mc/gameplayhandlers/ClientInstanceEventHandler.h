#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/GameplayHandler.h"
#if !defined(LL_PLAT_S)
#include "mc/gameplayhandlers/HandlerResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
template <typename T0> struct ClientInstanceGameplayEvent;
#endif
// clang-format on

class ClientInstanceEventHandler : public ::GameplayHandler {
public:
    // ClientInstanceEventHandler inner types define
#if defined(LL_PLAT_C)
    using EventTypes = ::entt::type_list<::ClientInstanceGameplayEvent<void> const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ::HandlerResult handleEvent(::ClientInstanceGameplayEvent<void> const& event) = 0;
#endif
    // NOLINTEND
};
