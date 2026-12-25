#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/HandlerResult.h"

// auto generated forward declare list
// clang-format off
template <typename T0> struct GameplayHandlerResult;
template <typename T0> struct LevelGameplayEvent;
template <typename T0> struct MutableLevelGameplayEvent;
// clang-format on

class LevelGameplayHandler : public ::GameplayHandler {
public:
    // LevelGameplayHandler inner types define
#if !defined(LL_PLAT_A)
    using EventTypes =
        ::entt::type_list<::LevelGameplayEvent<void> const, ::MutableLevelGameplayEvent<::CoordinatorResult>>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelGameplayHandler() /*override*/ = default;

    virtual ::HandlerResult handleEvent(::LevelGameplayEvent<void> const& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::MutableLevelGameplayEvent<::CoordinatorResult>& event) = 0;
    // NOLINTEND
};
