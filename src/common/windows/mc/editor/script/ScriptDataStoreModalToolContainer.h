#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class DataStoreServiceProvider; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataStoreModalToolContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnka0e34e;
    ::ll::UntypedStorage<8, 8>  mUnk84465a;
    ::ll::UntypedStorage<8, 32> mUnkb3eff4;
    ::ll::UntypedStorage<8, 32> mUnk1855b2;
    ::ll::UntypedStorage<1, 1>  mUnk517e55;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStoreModalToolContainer(::Editor::ScriptModule::ScriptDataStoreModalToolContainer&&) = default;

    ScriptDataStoreModalToolContainer(
        ::Editor::Services::DataStoreServiceProvider&,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptDataStoreModalToolContainer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreModalToolContainer& operator=(ScriptDataStoreModalToolContainer const&);
    ScriptDataStoreModalToolContainer();
    ScriptDataStoreModalToolContainer(ScriptDataStoreModalToolContainer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);
    // NOLINTEND
};

} // namespace Editor::ScriptModule
