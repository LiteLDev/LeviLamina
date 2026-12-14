#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
class ICustomBiomeSource;
namespace Editor { class CustomBiomeManagerProvider; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptCustomBiomeSource
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptCustomBiomeSource> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf5fa76;
    ::ll::UntypedStorage<8, 16> mUnk45e26e;
    ::ll::UntypedStorage<8, 16> mUnk4d48cb;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCustomBiomeSource(
        ::Scripting::WeakLifetimeScope&,
        ::WeakRef<::ICustomBiomeSource> const&,
        ::std::weak_ptr<::Editor::CustomBiomeManagerProvider>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomBiomeSource& operator=(ScriptCustomBiomeSource const&);
    ScriptCustomBiomeSource();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
