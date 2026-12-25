#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class DataStoreServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataStoreMenuContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb4b3e7;
    ::ll::UntypedStorage<8, 8>  mUnk8ab80e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> createItem(::std::string id, ::std::string const& payload);

    MCNAPI ::Scripting::Result_deprecated<void> updateItem(::std::string id, ::std::string const& payload);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStoreMenuContainer(::Editor::ScriptModule::ScriptDataStoreMenuContainer&&) = default;

    ScriptDataStoreMenuContainer(::Editor::Services::DataStoreServiceProvider&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptDataStoreMenuContainer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreMenuContainer& operator=(ScriptDataStoreMenuContainer const&);
    ScriptDataStoreMenuContainer();
    ScriptDataStoreMenuContainer(ScriptDataStoreMenuContainer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
