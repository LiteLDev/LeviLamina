#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class DataStoreServiceProvider; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataStoreContentBadgeContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4206f9;
    ::ll::UntypedStorage<8, 8>  mUnk83fa27;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStoreContentBadgeContainer(::Editor::ScriptModule::ScriptDataStoreContentBadgeContainer&&) = default;

    ScriptDataStoreContentBadgeContainer(
        ::Editor::Services::DataStoreServiceProvider&,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptDataStoreContentBadgeContainer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreContentBadgeContainer& operator=(ScriptDataStoreContentBadgeContainer const&);
    ScriptDataStoreContentBadgeContainer();
    ScriptDataStoreContentBadgeContainer(ScriptDataStoreContentBadgeContainer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);
    // NOLINTEND
};

} // namespace Editor::ScriptModule
