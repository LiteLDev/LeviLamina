#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/module/GameModuleClient.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ActorMigratedDefinitionFactory;
class AtomicClientEntityFactory;
class BaseGameVersion;
class BiomeRegistry;
class ClientInputMappingFactory;
class ClientLevel;
class CommandRegistry;
class Experiments;
class FrameAnomalyDetector;
class GameModuleDocumentation;
class IClientInstance;
class IEducationOptions;
class IResourcePackRepository;
class ItemRegistryRef;
class Level;
class ResourcePackStack;
class ServerboundDiagnosticsPacket;
namespace GameplayUI { struct GameplayUIContext; }
struct GameModuleClientArgs;
// clang-format on

class VanillaGameModuleClient : public ::GameModuleClient {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk8ac019;
    ::ll::UntypedStorage<8, 8>                     mUnkd69b11;
    ::ll::UntypedStorage<8, 8>                     mUnk9b8d64;
    ::ll::UntypedStorage<8, 8>                     mUnkb8b429;
    ::ll::UntypedStorage<8, 8>                     mUnk963bb4;
    ::ll::UntypedStorage<8, 8>                     mUnk67b747;
    ::ll::UntypedStorage<8, 8>                     mUnk3ccc23;
    ::ll::UntypedStorage<8, 8>                     mUnk8d4d4b;
    ::ll::UntypedStorage<8, 8>                     mUnkf3a0ad;
    ::ll::UntypedStorage<8, 8>                     mUnk52e5db;
    ::ll::UntypedStorage<8, 16>                    mUnk4bb75d;
    ::ll::UntypedStorage<8, 24>                    mUnk14bb70;
    ::ll::UntypedStorage<8, 16>                    mUnk54cae6;
    ::ll::UntypedStorage<8, 24>                    mUnkc76366;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mUnkd3ef1e;
    ::ll::UntypedStorage<8, 8>                     mUnk5fe169;
    ::ll::UntypedStorage<8, 16>                    mUnk853c29;
    ::ll::UntypedStorage<8, 16>                    mUnkaf356e;
    ::ll::UntypedStorage<1, 1>                     mUnk16e252;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VanillaGameModuleClient() /*override*/;

    virtual void init(::IClientInstance& client, ::Bedrock::NotNullNonOwnerPtr<::Level> const& level) /*override*/;

    virtual void initializeResourceStack(
        ::Experiments const*                                            experiments,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& repo,
        ::ResourcePackStack&                                            stack,
        ::BaseGameVersion const&                                        baseGameVersion,
        ::GameModuleClient::ResourceLoadingPhase                        loadingPhase,
        bool                                                            includeEditorPacks,
        ::IEducationOptions const*                                      educationOptions
    ) /*override*/;

    virtual void configureLevel(
        ::IClientInstance&                                  client,
        ::Bedrock::NotNullNonOwnerPtr<::ClientLevel> const& level,
        ::Experiments const&                                experiments,
        ::BaseGameVersion const&                            baseGameVersion
    ) /*override*/;

    virtual void deconfigureLevel(::IClientInstance& client) /*override*/;

    virtual void onLeaveWorld() /*override*/;

#if defined(LL_PLAT_C)
    virtual void configureDocumentation(::GameModuleDocumentation&, ::ItemRegistryRef docItemRegistry) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    configureDocumentation(::GameModuleDocumentation&, ::ItemRegistryRef const docItemRegistry) /*override*/;
#endif

    virtual void tick(::IClientInstance const& client) /*override*/;

    virtual void setupStandardCommands(
        ::CommandRegistry&           commandRegistry,
        ::AtomicClientEntityFactory& atomicClientEntityFactory,
        ::IEducationOptions const&   educationOptions
    ) /*override*/;

    virtual void setupStartMenuScreenCommands(::CommandRegistry&) /*override*/;

    virtual void setupUI() /*override*/;

    virtual void registerActorRenderers(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client) /*override*/;

    virtual ::std::unique_ptr<::ClientInputMappingFactory>
    createInputMappingFactory(::IClientInstance& client) /*override*/;

#if defined(LL_PLAT_C)
    virtual ::std::shared_ptr<void> registerVanillaGoalsForUpgrader(
        ::Experiments const&              experiments,
        ::BaseGameVersion const&          baseGameVersion,
        ::ItemRegistryRef                 itemRegistryRef,
        ::ActorMigratedDefinitionFactory& migratedFactory
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::shared_ptr<void> registerVanillaGoalsForUpgrader(
        ::Experiments const&              experiments,
        ::BaseGameVersion const&          baseGameVersion,
        ::ItemRegistryRef const           itemRegistryRef,
        ::ActorMigratedDefinitionFactory& migratedFactory
    ) const /*override*/;
#endif

    virtual ::ServerboundDiagnosticsPacket createServerboundDiagnosticsPacket() /*override*/;

    virtual ::std::shared_ptr<void const> getWorldSystemsScope() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VanillaGameModuleClient(
        ::GameModuleClientArgs,
        ::GameplayUI::GameplayUIContext&,
        ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaGameModuleClient& operator=(VanillaGameModuleClient const&);
    VanillaGameModuleClient();
    VanillaGameModuleClient(VanillaGameModuleClient const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _onLevelBiomesRegistered(::BiomeRegistry& biomeRegistry);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $init(::IClientInstance& client, ::Bedrock::NotNullNonOwnerPtr<::Level> const& level);

    MCAPI void $initializeResourceStack(
        ::Experiments const*                                            experiments,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& repo,
        ::ResourcePackStack&                                            stack,
        ::BaseGameVersion const&                                        baseGameVersion,
        ::GameModuleClient::ResourceLoadingPhase                        loadingPhase,
        bool                                                            includeEditorPacks,
        ::IEducationOptions const*                                      educationOptions
    );

    MCNAPI void $configureLevel(
        ::IClientInstance&                                  client,
        ::Bedrock::NotNullNonOwnerPtr<::ClientLevel> const& level,
        ::Experiments const&                                experiments,
        ::BaseGameVersion const&                            baseGameVersion
    );

    MCNAPI void $deconfigureLevel(::IClientInstance& client);

    MCNAPI void $onLeaveWorld();

#if defined(LL_PLAT_C)
    MCNAPI void $configureDocumentation(::GameModuleDocumentation&, ::ItemRegistryRef docItemRegistry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $configureDocumentation(::GameModuleDocumentation&, ::ItemRegistryRef const docItemRegistry);
#endif

    MCNAPI void $tick(::IClientInstance const& client);

    MCNAPI void $setupStandardCommands(
        ::CommandRegistry&           commandRegistry,
        ::AtomicClientEntityFactory& atomicClientEntityFactory,
        ::IEducationOptions const&   educationOptions
    );

    MCNAPI void $setupStartMenuScreenCommands(::CommandRegistry&);

    MCNAPI void $setupUI();

    MCNAPI void $registerActorRenderers(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);

    MCNAPI ::std::unique_ptr<::ClientInputMappingFactory> $createInputMappingFactory(::IClientInstance& client);

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<void> $registerVanillaGoalsForUpgrader(
        ::Experiments const&              experiments,
        ::BaseGameVersion const&          baseGameVersion,
        ::ItemRegistryRef                 itemRegistryRef,
        ::ActorMigratedDefinitionFactory& migratedFactory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<void> $registerVanillaGoalsForUpgrader(
        ::Experiments const&              experiments,
        ::BaseGameVersion const&          baseGameVersion,
        ::ItemRegistryRef const           itemRegistryRef,
        ::ActorMigratedDefinitionFactory& migratedFactory
    ) const;
#endif

    MCNAPI ::ServerboundDiagnosticsPacket $createServerboundDiagnosticsPacket();

    MCNAPI ::std::shared_ptr<void const> $getWorldSystemsScope();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
