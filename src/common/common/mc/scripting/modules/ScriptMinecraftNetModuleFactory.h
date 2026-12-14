#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/script_core/binding_factory/scripting/GenericModuleBindingFactory.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class ScriptPackConfigurationManager;
class ServerLevel;
namespace ScriptModuleMinecraftNet { class ScriptNativeWebSocketFactory; }
#if !defined(LL_PLAT_A)
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { struct ContextConfig; }
namespace Scripting { struct ModuleBinding; }
namespace mce { class UUID; }
#endif
// clang-format on

class ScriptMinecraftNetModuleFactory : public ::Scripting::GenericModuleBindingFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkfa295a;
    ::ll::UntypedStorage<8, 24> mUnk2bfead;
    ::ll::UntypedStorage<8, 8>  mUnk5c4a99;
    ::ll::UntypedStorage<8, 16> mUnkf8250b;
    ::ll::UntypedStorage<8, 16> mUnkdf6f3d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ScriptMinecraftNetModuleFactory() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~ScriptMinecraftNetModuleFactory() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptMinecraftNetModuleFactory(
        ::Bedrock::NonOwnerPointer<::Scheduler>                                     serverScheduler,
        ::Bedrock::NonOwnerPointer<::ScriptPackConfigurationManager>                packConfigManager,
        ::ServerLevel*                                                              level,
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptNativeWebSocketFactory> webSocketFactory
    );

    MCNAPI ::Scripting::ModuleBinding _generateBindings(
        ::Scripting::ModuleBindingBuilder&          moduleBuilder,
        ::std::optional<::Scripting::ContextConfig> contextConfig,
        bool                                        allowUntagged,
        ::std::vector<::std::string> const&         allowedTags
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptMinecraftNetModuleFactory(
        ::Bedrock::NonOwnerPointer<::Scheduler>                                     serverScheduler,
        ::Bedrock::NonOwnerPointer<::ScriptPackConfigurationManager>                packConfigManager,
        ::ServerLevel*                                                              level,
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptNativeWebSocketFactory> webSocketFactory
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMinecraftNetModuleFactory& operator=(ScriptMinecraftNetModuleFactory const&);
    ScriptMinecraftNetModuleFactory();
    ScriptMinecraftNetModuleFactory(ScriptMinecraftNetModuleFactory const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::mce::UUID const& ModuleUUID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NonOwnerPointer<::Scheduler>                                     serverScheduler,
        ::Bedrock::NonOwnerPointer<::ScriptPackConfigurationManager>                packConfigManager,
        ::ServerLevel*                                                              level,
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptNativeWebSocketFactory> webSocketFactory
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
