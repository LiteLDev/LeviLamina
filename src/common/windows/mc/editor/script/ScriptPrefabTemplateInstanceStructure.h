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
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPrefabTemplateInstanceStructure
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabTemplateInstanceStructure> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk99b67e;
    ::ll::UntypedStorage<8, 8>  mUnkaf1177;
    ::ll::UntypedStorage<8, 16> mUnk5f1652;
    ::ll::UntypedStorage<8, 16> mUnk18c4e2;
    ::ll::UntypedStorage<8, 16> mUnkf07618;
    ::ll::UntypedStorage<8, 16> mUnk4a3eac;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPrefabTemplateInstanceStructure();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabTemplateInstanceStructure(::Editor::ScriptModule::ScriptPrefabTemplateInstanceStructure&&) = default;

    ScriptPrefabTemplateInstanceStructure(
        ::WeakRef<::Editor::Prefabs::PrefabDBPrefabInstance>,
        ::mce::UUID const&,
        ::Editor::ServiceProviderCollection&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabTemplateInstanceStructure& operator=(ScriptPrefabTemplateInstanceStructure const&);
    ScriptPrefabTemplateInstanceStructure();
    ScriptPrefabTemplateInstanceStructure(ScriptPrefabTemplateInstanceStructure const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
