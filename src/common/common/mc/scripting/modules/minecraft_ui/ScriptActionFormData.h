#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/server/commands/CurrentCmdVersion.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace Json { class Value; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptInvalidActorError; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageError; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageInterface; }
namespace ScriptModuleMinecraftServerUI { class ScriptActionFormResponse; }
namespace ScriptModuleMinecraftServerUI { class ScriptFormRejectError; }
namespace Scripting { class DependencyLocator; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct ContextConfig; }
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptActionFormData
: public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraftServerUI::ScriptActionFormData> {
public:
    // ScriptActionFormData inner types declare
    // clang-format off
    struct ButtonData;
    // clang-format on

    // ScriptActionFormData inner types define
    struct ButtonData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnkf3a095;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkb3885d;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnke63ab5;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnkc1e1bf;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ButtonData(::ScriptModuleMinecraftServerUI::ScriptActionFormData::ButtonData const&);

        MCNAPI ~ButtonData();

        MCNAPI ::ScriptModuleMinecraftServerUI::ScriptActionFormData::ButtonData&
        operator=(::ScriptModuleMinecraftServerUI::ScriptActionFormData::ButtonData const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ButtonData& operator=(ButtonData const&);
        ButtonData();
#endif

#if defined(LL_PLAT_A)
        ButtonData();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptActionFormData::ButtonData const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk8a69ab;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnkfb2639;
    ::ll::UntypedStorage<8, 24>                      mUnk598cdf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result<::Json::Value, ::ScriptModuleMinecraft::ScriptRawMessageError>
    _buildJson(::Player& forPlayer, ::CurrentCmdVersion commandVersion) const;

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormData>
    body(::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> text);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormData>
    bodyV010(::std::string const& text);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormData> button(
        ::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> text,
        ::std::optional<::std::string>                                                    iconPath
    );

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormData>
    header(::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> text);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormData>
    label(::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> text);

    MCNAPI ::Scripting::Result<
        ::Scripting::Promise<
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormResponse>,
            ::ScriptModuleMinecraftServerUI::ScriptFormRejectError>,
        ::ScriptModuleMinecraft::ScriptRawMessageError,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::Scripting::EngineError>
    show(
        ::Scripting::ContextConfig const&      config,
        ::Scripting::ScriptObjectFactory&      factory,
        ::Scripting::DependencyLocator&        locator,
        ::ScriptModuleMinecraft::ScriptPlayer& scriptPlayer
    );

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormResponse>,
        ::ScriptModuleMinecraftServerUI::ScriptFormRejectError>>
    showV010(
        ::Scripting::ContextConfig const&      config,
        ::Scripting::ScriptObjectFactory&      factory,
        ::Scripting::DependencyLocator&        locator,
        ::ScriptModuleMinecraft::ScriptPlayer& scriptPlayer
    );

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormData>
    title(::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> title);

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormData>
    titleV010(::std::string const& title);

#if defined(LL_PLAT_A)
    MCNAPI ScriptActionFormData(::ScriptModuleMinecraftServerUI::ScriptActionFormData const&);

    MCNAPI ~ScriptActionFormData();

    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptActionFormData&
    operator=(::ScriptModuleMinecraftServerUI::ScriptActionFormData&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActionFormData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActionFormData& operator=(ScriptActionFormData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptActionFormData const&);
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
