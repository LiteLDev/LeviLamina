#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/app_extensions/AppExtensionsNonOwner.h"
#if defined(LL_PLAT_C)
#include "mc/deps/application/app_extensions/IAppExtensionsNonOwner.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ActorMigratedDefinitionFactory;
class AtomicClientEntityFactory;
class BaseGameVersion;
class ClientInputMappingFactory;
class ClientLevel;
class CommandRegistry;
class Experiments;
class GameModuleDocumentation;
class IClientInstance;
class IEducationOptions;
class IResourcePackRepository;
class ItemRegistryRef;
class Level;
class ResourcePackStack;
class ServerboundDiagnosticsPacket;
// clang-format on

class GameModuleClient : public ::AppExtensions::AppExtensionsNonOwner {
public:
    // GameModuleClient inner types define
    enum class ResourceLoadingPhase : int {
        AppStartup = 0,
        Frontend   = 1,
        InGame     = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~GameModuleClient() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~GameModuleClient() /*override*/;
#endif

    virtual void init(::IClientInstance& client, ::Bedrock::NotNullNonOwnerPtr<::Level> const& level) = 0;

    virtual void configureLevel(
        ::IClientInstance&                                  client,
        ::Bedrock::NotNullNonOwnerPtr<::ClientLevel> const& level,
        ::Experiments const&                                experiments,
        ::BaseGameVersion const&                            baseGameVersion
    ) = 0;

    virtual void deconfigureLevel(::IClientInstance& client) = 0;

    virtual void onLeaveWorld() = 0;

    virtual void initializeResourceStack(
        ::Experiments const*                                            experiments,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& repo,
        ::ResourcePackStack&                                            stack,
        ::BaseGameVersion const&                                        baseGameVersion,
        ::GameModuleClient::ResourceLoadingPhase                        loadingPhase,
        bool                                                            includeEditorPacks,
        ::IEducationOptions const*                                      educationOptions
    ) = 0;

#if defined(LL_PLAT_C)
    virtual void configureDocumentation(::GameModuleDocumentation&, ::ItemRegistryRef) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void configureDocumentation(::GameModuleDocumentation&, ::ItemRegistryRef const) = 0;
#endif

    virtual void tick(::IClientInstance const& client) = 0;

    virtual void setupStandardCommands(
        ::CommandRegistry&           commandRegistry,
        ::AtomicClientEntityFactory& atomicClientEntityFactory,
        ::IEducationOptions const&   educationOptions
    ) = 0;

    virtual void setupStartMenuScreenCommands(::CommandRegistry&) = 0;

    virtual void setupUI() = 0;

    virtual void registerActorRenderers(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client) = 0;

    virtual ::std::unique_ptr<::ClientInputMappingFactory> createInputMappingFactory(::IClientInstance& client) = 0;

#if defined(LL_PLAT_C)
    virtual ::std::shared_ptr<void> registerVanillaGoalsForUpgrader(
        ::Experiments const&              experiments,
        ::BaseGameVersion const&          baseGameVersion,
        ::ItemRegistryRef                 itemRegistryRef,
        ::ActorMigratedDefinitionFactory& migratedFactory
    ) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::shared_ptr<void> registerVanillaGoalsForUpgrader(
        ::Experiments const&              experiments,
        ::BaseGameVersion const&          baseGameVersion,
        ::ItemRegistryRef const           itemRegistryRef,
        ::ActorMigratedDefinitionFactory& migratedFactory
    ) const = 0;
#endif

    virtual ::ServerboundDiagnosticsPacket createServerboundDiagnosticsPacket() = 0;

    virtual ::std::shared_ptr<void const> getWorldSystemsScope() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GameModuleClient();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GameModuleClient() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
