#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/scripting/modules/minecraft_ui/ddui/ScriptDataDrivenScreenClosedReason.h"

// auto generated forward declare list
// clang-format off
class IGameplayUserManagerConnector;
class ServerPlayer;
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptInvalidActorError; }
namespace ScriptModuleMinecraftServerUI { class ScriptFormVisibilityError; }
namespace ScriptModuleMinecraftServerUI { class ScriptInvalidFormError; }
namespace ScriptModuleMinecraftServerUI { class ScriptInvalidFormModificationError; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableString; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableUIRawMessage; }
namespace ScriptModuleMinecraftServerUI { class ScriptPlayerLeftError; }
namespace ScriptModuleMinecraftServerUI { class ScriptUIRawMessage; }
namespace ScriptModuleMinecraftServerUI { struct CustomFormButtonData; }
namespace ScriptModuleMinecraftServerUI { struct ScriptButtonOptions; }
namespace ScriptModuleMinecraftServerUI { struct ScriptCustomFormOptions; }
namespace ScriptModuleMinecraftServerUI { struct ScriptTextOptions; }
namespace Scripting { class DependencyLocator; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptCustomForm : public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptCustomForm> {
public:
    // ScriptCustomForm inner types define
    using ShowReturnType = ::Scripting::Result<
        ::Scripting::Promise<
            ::ScriptModuleMinecraftServerUI::ScriptDataDrivenScreenClosedReason,
            ::ScriptModuleMinecraftServerUI::ScriptPlayerLeftError,
            ::ScriptModuleMinecraftServerUI::ScriptInvalidFormError,
            ::Scripting::EngineError>,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::ScriptModuleMinecraftServerUI::ScriptFormVisibilityError,
        ::Scripting::EngineError>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnk4fd00b;
    ::ll::UntypedStorage<8, 32>                      mUnkddd196;
    ::ll::UntypedStorage<8, 48>                      mUnka5cecf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk2195ca;
    ::ll::UntypedStorage<8, 24>                      mUnk8950cc;
    ::ll::UntypedStorage<1, 1>                       mUnk656f06;
    ::ll::UntypedStorage<8, 16>                      mUnk411467;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(712, 664)> mUnkf2e4f5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptCustomForm(
        ::IGameplayUserManagerConnector&                                            userManagerConnector,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> scriptPlayer,
        ::ServerPlayer&                                                             serverPlayer,
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>                  title,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptCustomFormOptions> options,
        ::Scripting::WeakLifetimeScope                                            scope
    );

    MCNAPI ScriptCustomForm(::ScriptModuleMinecraftServerUI::ScriptCustomForm&&);

    MCNAPI ~ScriptCustomForm();

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptCustomForm>,
        ::ScriptModuleMinecraftServerUI::ScriptInvalidFormModificationError>
    header(
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>            text,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptTextOptions> options
    );

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptCustomForm>,
        ::ScriptModuleMinecraftServerUI::ScriptInvalidFormModificationError>
    label(
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>            text,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptTextOptions> options
    );

    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptCustomForm&
    operator=(::ScriptModuleMinecraftServerUI::ScriptCustomForm&&);

    MCNAPI ::Scripting::Result<
        ::Scripting::Promise<
            ::ScriptModuleMinecraftServerUI::ScriptDataDrivenScreenClosedReason,
            ::ScriptModuleMinecraftServerUI::ScriptPlayerLeftError,
            ::ScriptModuleMinecraftServerUI::ScriptInvalidFormError,
            ::Scripting::EngineError>,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::ScriptModuleMinecraftServerUI::ScriptFormVisibilityError,
        ::Scripting::EngineError>
    show(
        ::Scripting::DependencyLocator&   locator,
        ::Scripting::ScriptObjectFactory& factory,
        ::Scripting::WeakLifetimeScope&   scope
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomForm& operator=(ScriptCustomForm const&);
    ScriptCustomForm();
    ScriptCustomForm(ScriptCustomForm const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraftServerUI::CustomFormButtonData _createCustomFormButtonData(
        ::Scripting::WeakLifetimeScope& scope,
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>&             label,
        ::Scripting::Closure<void()>&                                         onClick,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptButtonOptions> options
    );

    MCNAPI static ::Scripting::ClassBinding bind(::IGameplayUserManagerConnector& userManagerConnector);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[10]> DEFAULT_STYLE_ID();
#endif

    MCNAPI static char const* const& FORM_ID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IGameplayUserManagerConnector&                                            userManagerConnector,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> scriptPlayer,
        ::ServerPlayer&                                                             serverPlayer,
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>                  title,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptCustomFormOptions> options,
        ::Scripting::WeakLifetimeScope                                            scope
    );

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptCustomForm&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
