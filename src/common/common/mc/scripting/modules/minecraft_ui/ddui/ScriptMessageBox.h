#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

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
namespace ScriptModuleMinecraftServerUI { struct ScriptMessageBoxBodyOptions; }
namespace ScriptModuleMinecraftServerUI { struct ScriptMessageBoxButtonOptions; }
namespace ScriptModuleMinecraftServerUI { struct ScriptMessageBoxOptions; }
namespace ScriptModuleMinecraftServerUI { struct ScriptMessageBoxResult; }
namespace Scripting { class DependencyLocator; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptMessageBox : public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptMessageBox> {
public:
    // ScriptMessageBox inner types define
    using ShowReturnType = ::Scripting::Result<
        ::Scripting::Promise<
            ::ScriptModuleMinecraftServerUI::ScriptMessageBoxResult,
            ::ScriptModuleMinecraftServerUI::ScriptPlayerLeftError,
            ::ScriptModuleMinecraftServerUI::ScriptInvalidFormError,
            ::Scripting::EngineError>,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::ScriptModuleMinecraftServerUI::ScriptFormVisibilityError,
        ::Scripting::EngineError>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnkad26a1;
    ::ll::UntypedStorage<8, 32>                      mUnk2d3dd6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk7a316e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk314752;
    ::ll::UntypedStorage<8, 48>                      mUnk80d253;
    ::ll::UntypedStorage<8, 56>                      mUnk3ea6e9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(632, 584)> mUnk952b87;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(632, 584)> mUnke07394;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(632, 584)> mUnk5325b9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptMessageBox(
        ::IGameplayUserManagerConnector&                                            userManagerConnector,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> scriptPlayer,
        ::ServerPlayer&                                                             serverPlayer,
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>                  title,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptMessageBoxOptions> options,
        ::Scripting::WeakLifetimeScope                                            scope
    );

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageBox>,
        ::ScriptModuleMinecraftServerUI::ScriptInvalidFormModificationError>
    bodyWithOptions(
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>                      text,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptMessageBoxBodyOptions> options
    );

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageBox>,
        ::ScriptModuleMinecraftServerUI::ScriptInvalidFormModificationError>
    button1(
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>  body,
        ::std::optional<::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>> tooltip
    );

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageBox>,
        ::ScriptModuleMinecraftServerUI::ScriptInvalidFormModificationError>
    button1WithOptions(
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>                        body,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptMessageBoxButtonOptions> options
    );

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageBox>,
        ::ScriptModuleMinecraftServerUI::ScriptInvalidFormModificationError>
    button2(
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>  body,
        ::std::optional<::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>> tooltip
    );

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageBox>,
        ::ScriptModuleMinecraftServerUI::ScriptInvalidFormModificationError>
    button2WithOptions(
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>                        body,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptMessageBoxButtonOptions> options
    );

    MCNAPI ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageBox>,
        ::ScriptModuleMinecraftServerUI::ScriptInvalidFormModificationError>
    button3WithOptions(
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
            ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>                        label,
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptMessageBoxButtonOptions> options
    );

    MCNAPI ::Scripting::Result<
        ::Scripting::Promise<
            ::ScriptModuleMinecraftServerUI::ScriptMessageBoxResult,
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

#if defined(LL_PLAT_A)
    MCNAPI ScriptMessageBox(::ScriptModuleMinecraftServerUI::ScriptMessageBox&&);

    MCNAPI ~ScriptMessageBox();

    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptMessageBox&
    operator=(::ScriptModuleMinecraftServerUI::ScriptMessageBox&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptMessageBox& operator=(ScriptMessageBox const&);
    ScriptMessageBox();
#endif

#if defined(LL_PLAT_A)
    ScriptMessageBox& operator=(ScriptMessageBox const&);
    ScriptMessageBox();
    ScriptMessageBox(ScriptMessageBox const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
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
        ::std::optional<::ScriptModuleMinecraftServerUI::ScriptMessageBoxOptions> options,
        ::Scripting::WeakLifetimeScope                                            scope
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptMessageBox&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
