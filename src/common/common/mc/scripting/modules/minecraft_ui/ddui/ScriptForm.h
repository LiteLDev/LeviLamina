#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/scripting/modules/minecraft_ui/ddui/ScriptDataDrivenScreenClosedReason.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::DDUI { class DataStoreSyncServer; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptInvalidActorError; }
namespace ScriptModuleMinecraftServerUI { class ScriptFormVisibilityError; }
namespace ScriptModuleMinecraftServerUI { class ScriptInvalidFormError; }
namespace ScriptModuleMinecraftServerUI { class ScriptPlayerLeftError; }
namespace Scripting { class DependencyLocator; }
namespace Scripting { class StrongObjectHandle; }
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptForm : public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptForm> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkde1577;
    ::ll::UntypedStorage<8, 32>                    mUnk4e9e9d;
    ::ll::UntypedStorage<8, 16>                    mUnkc93e23;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptForm(::ScriptModuleMinecraftServerUI::ScriptForm const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ScriptForm(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> scriptPlayer,
        ::std::string                                                               formId
    );
#endif

    MCNAPI ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::ScriptModuleMinecraftServerUI::ScriptFormVisibilityError,
        ::Scripting::EngineError> close();

    MCNAPI ::nonstd::expected<
        ::std::reference_wrapper<::Bedrock::DDUI::DataStoreSyncServer>,
        ::ScriptModuleMinecraft::ScriptInvalidActorError>
    getPlayerDataStore(::std::string const& funcName);

#if defined(LL_PLAT_A)
    MCNAPI bool isShowing();
#endif

    MCNAPI ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::ScriptModuleMinecraftServerUI::ScriptFormVisibilityError,
        ::Scripting::EngineError>
    show(
        ::std::optional<uint>                                                                      instanceId,
        ::std::function<void(::ScriptModuleMinecraftServerUI::ScriptDataDrivenScreenClosedReason)> resolve,
        ::std::function<void(::std::variant<
                             ::ScriptModuleMinecraftServerUI::ScriptPlayerLeftError,
                             ::ScriptModuleMinecraftServerUI::ScriptInvalidFormError,
                             ::Scripting::EngineError>)>                                           reject,
        ::Scripting::StrongObjectHandle                                                            owningFormHandle,
        ::Scripting::DependencyLocator&                                                            locator
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptForm(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> scriptPlayer,
        ::std::string                                                               formId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptForm& operator=(ScriptForm const&);
    ScriptForm();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::Result<uint, ::Scripting::EngineError>
    generateId(::Scripting::DependencyLocator& locator);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptForm const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> scriptPlayer,
        ::std::string                                                               formId
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
