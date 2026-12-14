#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/quickjs/context/ParseContext.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IPrinter; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ArgumentDetails; }
namespace Scripting { struct ContextConfig; }
namespace Scripting { struct ContextId; }
namespace Scripting { struct ModuleBinding; }
namespace Scripting { struct PropertyBinding; }
namespace Scripting::QuickJS { class ClassRegistry; }
namespace Scripting::QuickJS { class ObjectInspector; }
namespace Scripting::QuickJS { struct ParseContextData; }
namespace Scripting::QuickJS { struct ResolvedTypes; }
// clang-format on

namespace Scripting::QuickJS {

class ContextUserData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                       mUnke5372b;
    ::ll::UntypedStorage<8, 16>                      mUnka88b1d;
    ::ll::UntypedStorage<8, 8>                       mUnkc466d6;
    ::ll::UntypedStorage<8, 8>                       mUnk40f4d2;
    ::ll::UntypedStorage<8, 24>                      mUnk1d69cd;
    ::ll::UntypedStorage<8, 24>                      mUnkb93ade;
    ::ll::UntypedStorage<8, 8>                       mUnkfc90b1;
    ::ll::UntypedStorage<8, 8>                       mUnkbd4057;
    ::ll::UntypedStorage<8, 8>                       mUnkfdbf28;
    ::ll::UntypedStorage<8, 8>                       mUnk554c82;
    ::ll::UntypedStorage<8, 24>                      mUnke7dbe5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 240)> mUnk68dbe5;
    ::ll::UntypedStorage<1, 1>                       mUnk4e8c1d;
    ::ll::UntypedStorage<8, 24>                      mUnk2012d7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>   mUnk81a20b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ContextUserData();

    MCNAPI ::Scripting::QuickJS::ParseContextData const& peekParseContext() const;

    MCNAPI void popParseContext();

    MCNAPI void pushParseContext(
        ::Scripting::QuickJS::ParseContext       context,
        ::entt::meta_type const&                 type,
        ::std::variant<::std::string_view, uint> arg,
        ::Scripting::ArgumentDetails const*      argumentDetails,
        ::Scripting::PropertyBinding const*      propertyBinding
    );

    MCNAPI void resetParseContextUntilVariant(bool removeVariant);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContextUserData(
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::QuickJS::ClassRegistry&,
        ::Scripting::QuickJS::ResolvedTypes&,
        ::Scripting::ScriptObjectFactory&,
        ::Scripting::QuickJS::ObjectInspector&,
        ::Scripting::IPrinter*,
        ::std::vector<::Scripting::ModuleBinding> const&,
        ::Scripting::ContextConfig
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextUserData& operator=(ContextUserData const&);
    ContextUserData();
    ContextUserData(ContextUserData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
