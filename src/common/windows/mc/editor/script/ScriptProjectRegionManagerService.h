#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct ProjectRegionManagerChunkProcessingState; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptProjectRegionManagerService
: public ::EnableGetWeakRef<::Editor::ScriptModule::ScriptProjectRegionManagerService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk654f33;
    ::ll::UntypedStorage<8, 8>  mUnk42d976;
    ::ll::UntypedStorage<8, 8>  mUnkbeea35;
    ::ll::UntypedStorage<8, 24> mUnk552e72;
    ::ll::UntypedStorage<8, 16> mUnke2f691;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptProjectRegionManagerService(
        ::Editor::ServiceProviderCollection& services,
        ::Scripting::WeakLifetimeScope&      scope
    );

    MCNAPI ~ScriptProjectRegionManagerService();

    MCNAPI void _handleChunkProcessingChangeEvent(
        ::Scripting::Result_deprecated<::Editor::ProjectRegionManagerChunkProcessingState> const& state
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptProjectRegionManagerService& operator=(ScriptProjectRegionManagerService const&);
    ScriptProjectRegionManagerService();
    ScriptProjectRegionManagerService(ScriptProjectRegionManagerService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::InterfaceBinding bindScriptProcessingState();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& services, ::Scripting::WeakLifetimeScope& scope);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
