#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Prefabs { class PrefabDBPrefabInstance; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPrefabTemplateInstance
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabTemplateInstance> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk1d5e0d;
    ::ll::UntypedStorage<8, 8>  mUnkba47a2;
    ::ll::UntypedStorage<8, 16> mUnk348abf;
    ::ll::UntypedStorage<8, 16> mUnk59b2af;
    ::ll::UntypedStorage<8, 16> mUnkb32dfe;
    ::ll::UntypedStorage<8, 16> mUnk630b53;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPrefabTemplateInstance();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPrefabTemplateInstance(
        ::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance> instanceRef,
        ::Editor::ServiceProviderCollection&                 serviceProviders,
        ::Scripting::WeakLifetimeScope const&                scope
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabTemplateInstance(::Editor::ScriptModule::ScriptPrefabTemplateInstance&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabTemplateInstance& operator=(ScriptPrefabTemplateInstance const&);
    ScriptPrefabTemplateInstance();
    ScriptPrefabTemplateInstance(ScriptPrefabTemplateInstance const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance> instanceRef,
        ::Editor::ServiceProviderCollection&                 serviceProviders,
        ::Scripting::WeakLifetimeScope const&                scope
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
