#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Prefabs { class PrefabDBTemplate; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPrefabTemplateMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk6cf9cd;
    ::ll::UntypedStorage<8, 32> mUnkc5618b;
    ::ll::UntypedStorage<8, 32> mUnkce3e76;
    ::ll::UntypedStorage<8, 32> mUnk82d6b2;
    ::ll::UntypedStorage<8, 32> mUnkec0471;
    ::ll::UntypedStorage<8, 24> mUnk8dc8e0;
    ::ll::UntypedStorage<4, 4>  mUnk662661;
    ::ll::UntypedStorage<4, 4>  mUnk420e55;
    ::ll::UntypedStorage<4, 4>  mUnk9e687e;
    ::ll::UntypedStorage<1, 1>  mUnkb1e734;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPrefabTemplateMetadata(::Editor::ScriptModule::ScriptPrefabTemplateMetadata const&);

    MCNAPI explicit ScriptPrefabTemplateMetadata(::WeakRef<::Editor::Prefabs::PrefabDBTemplate const> templateRef);

    MCNAPI ~ScriptPrefabTemplateMetadata();

    MCNAPI ::Editor::ScriptModule::ScriptPrefabTemplateMetadata&
    operator=(::Editor::ScriptModule::ScriptPrefabTemplateMetadata const&);

    MCNAPI ::Editor::ScriptModule::ScriptPrefabTemplateMetadata&
    operator=(::Editor::ScriptModule::ScriptPrefabTemplateMetadata&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabTemplateMetadata() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptPrefabTemplateMetadata const&);

    MCNAPI void* $constructor(::WeakRef<::Editor::Prefabs::PrefabDBTemplate const> templateRef);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
