#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/scripting/modules/minecraft/ScriptServerStateMonitor.h"

// auto generated forward declare list
// clang-format off
class WorldClockRegistryServer;
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { struct ScriptWorldClockInvalidRegistryError; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockRegistrationError; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockRegistrationOptions; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockReloadNewWorldClockError; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockReloadTimeMarkerError; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
#endif
struct ServerScriptManagerEvents;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptCustomWorldClockRegistry : public ::ScriptModuleMinecraft::ScriptServerStateMonitor {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer> const mRegistry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptCustomWorldClockRegistry() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptCustomWorldClockRegistry(
        ::ServerScriptManagerEvents&                              events,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer> worldClockRegistry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ScriptCustomWorldClockRegistry(
        ::ServerScriptManagerEvents&                                    events,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer> const worldClockRegistry
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptWorldClockRegistrationError,
        ::ScriptModuleMinecraft::ScriptWorldClockReloadNewWorldClockError,
        ::ScriptModuleMinecraft::ScriptWorldClockReloadTimeMarkerError,
        ::ScriptModuleMinecraft::ScriptWorldClockInvalidRegistryError>
    tryRegisterClock(
        ::Scripting::WeakLifetimeScope&,
        ::std::string const&                                                          name,
        ::std::optional<::ScriptModuleMinecraft::ScriptWorldClockRegistrationOptions> registrationOptions
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomWorldClockRegistry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerScriptManagerEvents&                              events,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer> worldClockRegistry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerScriptManagerEvents&                                    events,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer> const worldClockRegistry
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
