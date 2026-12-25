#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class DataStoreServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataStoreActionBarContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkcd7ce0;
    ::ll::UntypedStorage<8, 8>  mUnkc4ab68;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStoreActionBarContainer(::Editor::ScriptModule::ScriptDataStoreActionBarContainer&&) = default;

    ScriptDataStoreActionBarContainer(
        ::Editor::Services::DataStoreServiceProvider&,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptDataStoreActionBarContainer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreActionBarContainer& operator=(ScriptDataStoreActionBarContainer const&);
    ScriptDataStoreActionBarContainer();
    ScriptDataStoreActionBarContainer(ScriptDataStoreActionBarContainer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
