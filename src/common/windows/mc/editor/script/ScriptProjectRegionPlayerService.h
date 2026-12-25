#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ProjectRegion; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { class ScriptProjectRegion; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptProjectRegionPlayerService : public ::EnableGetWeakRef<::Editor::ProjectRegion> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk6c96f3;
    ::ll::UntypedStorage<8, 8>  mUnk26fc89;
    ::ll::UntypedStorage<8, 8>  mUnk30a76d;
    ::ll::UntypedStorage<8, 64> mUnk3feb42;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptProjectRegionPlayerService();

    MCNAPI ::Scripting::Result_deprecated<bool> disposeRegion(::std::string const& id);

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptProjectRegion>>
    getCursorRegion();

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptProjectRegion>>
    getSelectionRegion();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptProjectRegionPlayerService(::Editor::ServiceProviderCollection&, ::Scripting::WeakLifetimeScope&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptProjectRegionPlayerService& operator=(ScriptProjectRegionPlayerService const&);
    ScriptProjectRegionPlayerService();
    ScriptProjectRegionPlayerService(ScriptProjectRegionPlayerService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::InterfaceBinding bindScriptMetrics();

    MCNAPI static ::Scripting::InterfaceBinding bindScriptPlayerMetrics();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
