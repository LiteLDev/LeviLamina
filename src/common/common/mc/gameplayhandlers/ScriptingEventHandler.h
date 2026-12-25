#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/gameplayhandlers/GameplayHandler.h"

// auto generated forward declare list
// clang-format off
template <typename T0> struct GameplayHandlerResult;
template <typename T0> struct MutableScriptingGameplayEvent;
template <typename T0> struct ScriptingGameplayEvent;
// clang-format on

class ScriptingEventHandler : public ::GameplayHandler {
public:
    // ScriptingEventHandler inner types define
#if !defined(LL_PLAT_A)
    using EventTypes = ::entt::type_list<
        ::MutableScriptingGameplayEvent<::CoordinatorResult>,
        ::ScriptingGameplayEvent<::CoordinatorResult> const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::MutableScriptingGameplayEvent<::CoordinatorResult>& event) = 0;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::ScriptingGameplayEvent<::CoordinatorResult> const& event) = 0;
    // NOLINTEND
};
