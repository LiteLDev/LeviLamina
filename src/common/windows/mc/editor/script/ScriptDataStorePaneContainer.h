#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class DataStoreServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataStorePaneContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk734fce;
    ::ll::UntypedStorage<8, 8>  mUnk384b9e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStorePaneContainer(::Editor::ScriptModule::ScriptDataStorePaneContainer&&) = default;

    ScriptDataStorePaneContainer(::Editor::Services::DataStoreServiceProvider&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptDataStorePaneContainer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStorePaneContainer& operator=(ScriptDataStorePaneContainer const&);
    ScriptDataStorePaneContainer();
    ScriptDataStorePaneContainer(ScriptDataStorePaneContainer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
