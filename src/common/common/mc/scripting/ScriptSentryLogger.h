#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/IPrinter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleDiagnostics { class ScriptSentrySession; }
namespace Scripting { struct BaseError; }
namespace Scripting { struct ContextId; }
// clang-format on

class ScriptSentryLogger : public ::Scripting::IPrinter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ScriptModuleDiagnostics::ScriptSentrySession> mSentrySession;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptSentryLogger() /*override*/;

    virtual void onException(::Scripting::ContextId, ::Scripting::BaseError const& error, ::entt::meta_any const&) const
        /*override*/;

    virtual void onPromiseRejection(
        ::Scripting::ContextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&,
        bool isHandled
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptSentryLogger(::std::shared_ptr<::ScriptModuleDiagnostics::ScriptSentrySession> sentrySession);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptSentryLogger(::std::shared_ptr<::ScriptModuleDiagnostics::ScriptSentrySession> sentrySession);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSentryLogger();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::ScriptModuleDiagnostics::ScriptSentrySession> sentrySession);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void
    $onException(::Scripting::ContextId, ::Scripting::BaseError const& error, ::entt::meta_any const&) const;

    MCNAPI void $onPromiseRejection(
        ::Scripting::ContextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&,
        bool isHandled
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
