#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/IPrinter.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct BaseError; }
namespace Scripting { struct ContextId; }
// clang-format on

class ScriptPrintLogger : public ::Scripting::IPrinter {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPrintLogger() /*override*/;

    virtual void onInfo(::Scripting::ContextId, ::std::string_view message) const /*override*/;

    virtual void onWarn(::Scripting::ContextId, ::std::string_view message) const /*override*/;

    virtual void onError(::Scripting::ContextId, ::std::string_view message) const /*override*/;

    virtual void onException(::Scripting::ContextId, ::Scripting::BaseError const& error, ::entt::meta_any const&) const
        /*override*/;

    virtual bool
    shouldPrintException(::Scripting::ContextId, ::Scripting::BaseError const&, ::entt::meta_any const& errorAny) const
        /*override*/;

    virtual void onPromiseRejection(
        ::Scripting::ContextId,
        ::Scripting::BaseError const& error,
        ::entt::meta_any const&,
        bool isHandled
    ) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrintLogger() = default;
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
    MCNAPI void $onInfo(::Scripting::ContextId, ::std::string_view message) const;

    MCNAPI void $onWarn(::Scripting::ContextId, ::std::string_view message) const;

    MCNAPI void $onError(::Scripting::ContextId, ::std::string_view message) const;

    MCNAPI void
    $onException(::Scripting::ContextId, ::Scripting::BaseError const& error, ::entt::meta_any const&) const;

    MCNAPI bool $shouldPrintException(
        ::Scripting::ContextId,
        ::Scripting::BaseError const&,
        ::entt::meta_any const& errorAny
    ) const;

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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
