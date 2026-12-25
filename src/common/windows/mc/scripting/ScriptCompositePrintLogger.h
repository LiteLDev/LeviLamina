#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/IPrinter.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct BaseError; }
namespace Scripting { struct ContextId; }
// clang-format on

class ScriptCompositePrintLogger : public ::Scripting::IPrinter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk7228e3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptCompositePrintLogger() /*override*/ = default;

    virtual void onInfo(::Scripting::ContextId, ::std::string_view) const /*override*/;

    virtual void onWarn(::Scripting::ContextId, ::std::string_view) const /*override*/;

    virtual void onError(::Scripting::ContextId, ::std::string_view) const /*override*/;

    virtual void onException(::Scripting::ContextId, ::Scripting::BaseError const&, ::entt::meta_any const&) const
        /*override*/;

    virtual bool
    shouldPrintException(::Scripting::ContextId, ::Scripting::BaseError const&, ::entt::meta_any const&) const
        /*override*/;

    virtual void
    onPromiseRejection(::Scripting::ContextId, ::Scripting::BaseError const&, ::entt::meta_any const&, bool) const
        /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptCompositePrintLogger(::std::vector<::gsl::not_null<::Scripting::IPrinter*>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCompositePrintLogger& operator=(ScriptCompositePrintLogger const&);
    ScriptCompositePrintLogger();
    ScriptCompositePrintLogger(ScriptCompositePrintLogger const&);
    // NOLINTEND
};
