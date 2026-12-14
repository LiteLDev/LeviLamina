#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/HandlerResult.h"

// auto generated forward declare list
// clang-format off
template <typename T0> struct ActorGameplayEvent;
template <typename T0> struct GameplayHandlerResult;
template <typename T0> struct MutableActorGameplayEvent;
// clang-format on

class ActorGameplayHandler : public ::GameplayHandler {
public:
    // ActorGameplayHandler inner types define
#if !defined(LL_PLAT_A)
    using EventTypes = ::entt::type_list<
        ::ActorGameplayEvent<void> const,
        ::ActorGameplayEvent<::CoordinatorResult> const,
        ::MutableActorGameplayEvent<void>,
        ::MutableActorGameplayEvent<::CoordinatorResult>>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorGameplayHandler() /*override*/ = default;

    virtual ::HandlerResult handleEvent(::ActorGameplayEvent<void> const& event) = 0;

    virtual ::HandlerResult handleEvent(::MutableActorGameplayEvent<void>& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::ActorGameplayEvent<::CoordinatorResult> const& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::MutableActorGameplayEvent<::CoordinatorResult>& event) = 0;
    // NOLINTEND
};
