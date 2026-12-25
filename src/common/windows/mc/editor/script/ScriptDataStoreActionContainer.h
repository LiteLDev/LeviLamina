#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class DataStoreServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataStoreActionContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9cf595;
    ::ll::UntypedStorage<8, 8>  mUnk82a9ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStoreActionContainer(::Editor::ScriptModule::ScriptDataStoreActionContainer&&) = default;

    ScriptDataStoreActionContainer(
        ::Editor::Services::DataStoreServiceProvider&,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptDataStoreActionContainer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreActionContainer& operator=(ScriptDataStoreActionContainer const&);
    ScriptDataStoreActionContainer();
    ScriptDataStoreActionContainer(ScriptDataStoreActionContainer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
