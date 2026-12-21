#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { template <typename T0> class ScriptTaskPromise; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptInternalPlayerServiceContext
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptInternalPlayerServiceContext> {
public:
    // ScriptInternalPlayerServiceContext inner types define
    using VoidTaskPromiseResult = ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTaskPromise<void>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4d4bb4;
    ::ll::UntypedStorage<8, 8>  mUnk350c07;
    ::ll::UntypedStorage<8, 32> mUnkbc2448;
    ::ll::UntypedStorage<8, 32> mUnkfb55b0;
    ::ll::UntypedStorage<8, 32> mUnk22b99c;
    ::ll::UntypedStorage<8, 32> mUnk9de995;
    ::ll::UntypedStorage<8, 32> mUnkc43872;
    ::ll::UntypedStorage<8, 32> mUnk67179e;
    ::ll::UntypedStorage<8, 32> mUnk68e6fa;
    ::ll::UntypedStorage<8, 32> mUnk1b2fb0;
    ::ll::UntypedStorage<8, 32> mUnkf68ed7;
    ::ll::UntypedStorage<8, 32> mUnk1a4cbd;
    ::ll::UntypedStorage<8, 32> mUnk18f545;
    ::ll::UntypedStorage<8, 32> mUnkf8a307;
    ::ll::UntypedStorage<8, 32> mUnk8bcdc8;
    ::ll::UntypedStorage<8, 32> mUnk815353;
    ::ll::UntypedStorage<8, 32> mUnkaa8da2;
    ::ll::UntypedStorage<8, 32> mUnkaf4ad8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptInternalPlayerServiceContext(::Editor::ScriptModule::ScriptInternalPlayerServiceContext const&);

    MCNAPI ScriptInternalPlayerServiceContext(
        ::Editor::ServiceProviderCollection&  playerServices,
        ::Scripting::WeakLifetimeScope const& scope
    );

    MCNAPI ~ScriptInternalPlayerServiceContext();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptInternalPlayerServiceContext& operator=(ScriptInternalPlayerServiceContext const&);
    ScriptInternalPlayerServiceContext();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptInternalPlayerServiceContext const&);

    MCNAPI void*
    $constructor(::Editor::ServiceProviderCollection& playerServices, ::Scripting::WeakLifetimeScope const& scope);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
