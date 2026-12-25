#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/HandlerResult.h"

// auto generated forward declare list
// clang-format off
template <typename T0> struct GameplayHandlerResult;
template <typename T0> struct MutablePlayerGameplayEvent;
template <typename T0> struct PlayerGameplayEvent;
// clang-format on

class PlayerGameplayHandler : public ::GameplayHandler {
public:
    // PlayerGameplayHandler inner types define
#if !defined(LL_PLAT_A)
    using EventTypes = ::entt::type_list<
        ::PlayerGameplayEvent<void> const,
        ::PlayerGameplayEvent<::CoordinatorResult> const,
        ::MutablePlayerGameplayEvent<::CoordinatorResult>>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HandlerResult handleEvent(::PlayerGameplayEvent<void> const& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::PlayerGameplayEvent<::CoordinatorResult> const& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::MutablePlayerGameplayEvent<::CoordinatorResult>& event) = 0;
    // NOLINTEND
};
