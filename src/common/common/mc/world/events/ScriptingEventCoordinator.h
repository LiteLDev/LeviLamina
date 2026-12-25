#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/gameplayhandlers/CoordinatorResult.h"
#endif
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
class ScriptingEventHandler;
class ScriptingEventListener;
#if defined(LL_PLAT_A)
template <typename T0> class EventRef;
template <typename T0> struct MutableScriptingGameplayEvent;
template <typename T0> struct ScriptingGameplayEvent;
#endif
// clang-format on

class ScriptingEventCoordinator : public ::EventCoordinator<::ScriptingEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ScriptingEventHandler> mScriptingEventHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptingEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ScriptingEventHandler& getScriptingEventHandler();

    MCNAPI void registerScriptingEventHandler(::std::unique_ptr<::ScriptingEventHandler>&& handler);

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::MutableScriptingGameplayEvent<::CoordinatorResult>> event);

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::ScriptingGameplayEvent<::CoordinatorResult>> const event);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
