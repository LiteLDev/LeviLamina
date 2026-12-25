#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft_ui/ScriptTextFilteringError.h"
#include "mc/server/commands/CurrentCmdVersion.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace Json { class Value; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptInvalidActorError; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageError; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageInterface; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableCallback; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableDataStoreBinding; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableString; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableUIRawMessage; }
namespace ScriptModuleMinecraftServerUI { class ScriptUIRawMessage; }
namespace ScriptModuleMinecraftServerUI { struct ButtonBinding; }
namespace ScriptModuleMinecraftServerUI { struct CustomFormButtonData; }
namespace Scripting { class DependencyLocator; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { struct EngineError; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace cereal { class DynamicValue; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

// functions
// NOLINTBEGIN
MCNAPI ::Scripting::Result<::Json::Value, ::ScriptModuleMinecraft::ScriptRawMessageError> resolveRawMessageAsJson(
    ::Player&                                                                                player,
    ::CurrentCmdVersion                                                                      commandVersion,
    ::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> const& text
);

MCNAPI ::Scripting::EnumBinding bindScriptFormRejectReason();

MCNAPI ::Scripting::EnumBinding bindTextFilteringEnums();

#if !defined(LL_PLAT_A)
MCNAPI ::Scripting::Result<
    ::Scripting::Promise<
        ::std::variant<::std::string, ::std::vector<::ScriptModuleMinecraftServerUI::ScriptTextFilteringError>>>,
    ::ScriptModuleMinecraft::ScriptInvalidActorError,
    ::Scripting::EngineError>
getFilteredText(
    ::std::string const&                                                        functionName,
    ::Scripting::ScriptObjectFactory&                                           factory,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> scriptPlayer,
    ::std::string const&                                                        text,
    ::Scripting::DependencyLocator&                                             locator
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Scripting::Result<
    ::Scripting::Promise<
        ::std::variant<::std::string, ::std::vector<::ScriptModuleMinecraftServerUI::ScriptTextFilteringError>>>,
    ::ScriptModuleMinecraft::ScriptInvalidActorError,
    ::Scripting::EngineError>
getFilteredText(
    ::std::string const&                                                              functionName,
    ::Scripting::ScriptObjectFactory&                                                 factory,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> const scriptPlayer,
    ::std::string const&                                                              text,
    ::Scripting::DependencyLocator&                                                   locator
);
#endif

MCNAPI ::cereal::DynamicValue toObject(
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableCallback> const& binding
);

MCNAPI ::cereal::DynamicValue toObject(
    ::std::variant<
        ::std::string,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
        ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage> const& binding
);

MCNAPI ::cereal::DynamicValue toObject(
    ::std::variant<
        ::std::string,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>> const& binding
);

MCNAPI ::cereal::DynamicValue toObject(::ScriptModuleMinecraftServerUI::ButtonBinding const& binding);

MCNAPI ::cereal::DynamicValue toObject(::ScriptModuleMinecraftServerUI::CustomFormButtonData const& data);

MCNAPI void tryBind(
    ::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding&                                     binding,
    ::std::string const&                                                                                   property,
    ::std::string const&                                                                                   path,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableCallback> const& value
);

MCNAPI void tryBind(
    ::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding& binding,
    ::std::string const&                                               property,
    ::std::string const&                                               path,
    ::std::variant<
        ::std::string,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>,
        ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage> const& value
);

MCNAPI void tryBind(
    ::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding& binding,
    ::std::string const&                                               property,
    ::std::string const&                                               path,
    ::ScriptModuleMinecraftServerUI::ButtonBinding const&              value
);

MCNAPI void tryBind(
    ::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding& binding,
    ::std::string const&                                               property,
    ::std::string const&                                               path,
    ::ScriptModuleMinecraftServerUI::CustomFormButtonData&             data
);

MCNAPI ::Scripting::InterfaceBinding bindDropdownItemData();

MCNAPI ::Scripting::EnumBinding bindScriptDataDrivenScreenClosedReason();

MCNAPI ::Scripting::EnumBinding bindScriptFormVisibilityErrorReason();

#if defined(LL_PLAT_A)
MCNAPI ::cereal::DynamicValue toObject(bool const binding);

MCNAPI ::cereal::DynamicValue toObject(::std::string const& binding);

MCNAPI void tryBind(
    ::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding&                                         binding,
    ::std::string const&                                                                                       property,
    ::std::string const&                                                                                       path,
    ::std::optional<::std::variant<
        ::std::string,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>>> const& value
);
#endif
// NOLINTEND

} // namespace ScriptModuleMinecraftServerUI
