#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ILifetimeScopeListener.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class LifetimeRegistry; }
namespace Scripting::QuickJS { struct ResolvedTypes; }
struct JSContext;
// clang-format on

namespace Scripting::QuickJS {

class ContextScopeListener : public ::Scripting::ILifetimeScopeListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk51a309;
    ::ll::UntypedStorage<8, 8>  mUnk7c3324;
    ::ll::UntypedStorage<8, 24> mUnkabf4f5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContextScopeListener() /*override*/;

    virtual void onPreLifetimeScopeDestroy(::Scripting::LifetimeRegistry& registry) /*override*/;

    virtual void onPostLifetimeScopeDestroy(::Scripting::LifetimeRegistry&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContextScopeListener(::JSContext*, ::Scripting::QuickJS::ResolvedTypes&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextScopeListener& operator=(ContextScopeListener const&);
    ContextScopeListener();
    ContextScopeListener(ContextScopeListener const&);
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
    MCNAPI void $onPreLifetimeScopeDestroy(::Scripting::LifetimeRegistry& registry);

    MCNAPI void $onPostLifetimeScopeDestroy(::Scripting::LifetimeRegistry&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
