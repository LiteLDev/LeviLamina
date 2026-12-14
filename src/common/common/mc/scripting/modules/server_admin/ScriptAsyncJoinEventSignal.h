#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleServerAdmin { struct ScriptAsyncPlayerJoinBeforeEvent; }
namespace Scripting { class DependencyLocator; }
#if defined(LL_PLAT_A)
namespace Scripting { class ModuleBindingBuilder; }
#endif
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> class Future; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleServerAdmin {

struct ScriptAsyncJoinEventSignal {
public:
    // ScriptAsyncJoinEventSignal inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptAsyncJoinEventSignal inner types define
    using ClosureType = ::Scripting::Closure<::Scripting::Future<void()>(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent>
    )>;

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)> mUnk442b0d;
        ::ll::UntypedStorage<8, 112>                                      mUnkd1459d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Subscriber();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Subscriber& operator=(Subscriber const&);
        Subscriber();
#endif

#if defined(LL_PLAT_A)
        Subscriber& operator=(Subscriber const&);
        Subscriber();
        Subscriber(Subscriber const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk516477;
    ::ll::UntypedStorage<8, 16> mUnk907996;
    ::ll::UntypedStorage<8, 24> mUnk9b51ba;
    ::ll::UntypedStorage<8, 24> mUnk4f9209;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptAsyncJoinEventSignal(::Scripting::DependencyLocator* locator, ::Scripting::WeakLifetimeScope& scope);
#endif

    MCNAPI ~ScriptAsyncJoinEventSignal();

    MCNAPI void tick();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptAsyncJoinEventSignal(::Scripting::DependencyLocator* locator, ::Scripting::WeakLifetimeScope& scope);
#endif

    ScriptAsyncJoinEventSignal(::ScriptModuleServerAdmin::ScriptAsyncJoinEventSignal const&) = default;

    ::ScriptModuleServerAdmin::ScriptAsyncJoinEventSignal&
    operator=(::ScriptModuleServerAdmin::ScriptAsyncJoinEventSignal const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAsyncJoinEventSignal();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::DependencyLocator* locator, ::Scripting::WeakLifetimeScope& scope);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleServerAdmin
