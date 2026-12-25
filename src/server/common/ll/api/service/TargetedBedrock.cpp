#include "ll/api/service/Bedrock.h"

#include "ll/api/memory/Hook.h"

#include "mc/common/IMinecraftApp.h"
#include "mc/deps/raknet/PacketPriority.h"
#include "mc/deps/raknet/RakPeer.h"
#include "mc/network/NetworkSystem.h"
#include "mc/network/ServerNetworkHandler.h"
#include "mc/resources/IRepositoryFactory.h"
#include "mc/resources/ResourcePackRepository.h"
#include "mc/scripting/ServerScriptManager.h"
#include "mc/server/DedicatedServer.h"
#include "mc/server/PropertiesSettings.h"
#include "mc/server/ServerInstance.h"
#include "mc/server/ServerLevel.h"
#include "mc/server/commands/CommandRegistry.h"
#include "mc/server/commands/CommandRegistryArguments.h"
#include "mc/world/Minecraft.h"

namespace ll::service::inline bedrock {

// PropertiesSettings
static std::atomic<PropertiesSettings*> propertiesSettings;

// DedicatedServer
static std::atomic<DedicatedServer*> dedicatedServer;

LL_TYPE_INSTANCE_HOOK(
    PropertiesSettingsInit,
    HookPriority::High,
    DedicatedServer,
    &DedicatedServer::runDedicatedServerLoop,
    ServerExitCode,
    ::Core::FilePathManager&                                     filePathManager,
    ::PropertiesSettings const&                                  properties,
    ::LevelSettings&                                             settings,
    ::AllowListFile&                                             userAllowList,
    ::EditorAllowList&                                           userEditorAllowList,
    ::std::unique_ptr<::PermissionsFile>&                        permissionsFile,
    ::std::optional<::PacketGroupDefinition::PacketGroupBuilder> packetGroupBuilder,
    ::Bedrock::ActivationArguments const&                        args,
    ::TestConfig&                                                testConfig
) {
    propertiesSettings = const_cast<PropertiesSettings*>(&properties);
    dedicatedServer    = this;
    ServerExitCode res = origin(
        filePathManager,
        properties,
        settings,
        userAllowList,
        userEditorAllowList,
        permissionsFile,
        std::move(packetGroupBuilder),
        args,
        testConfig
    );
    propertiesSettings = nullptr;
    dedicatedServer    = nullptr;
    return res;
}


// Minecraft
static std::atomic<Minecraft*> minecraft;

LL_TYPE_INSTANCE_HOOK(MinecraftInit, HookPriority::High, Minecraft, &Minecraft::init, void) {
    minecraft = this;
    origin();
}
LL_TYPE_INSTANCE_HOOK(MinecraftDestructor, HookPriority::High, Minecraft, &Minecraft::$destructor, void) {
    minecraft = nullptr;
    origin();
}

// ServerNetworkHandler
static std::atomic<ServerNetworkHandler*> serverNetworkHandler;

LL_TYPE_INSTANCE_HOOK(
    ServerNetworkHandlerInit,
    HookPriority::High,
    ServerNetworkHandler,
    &ServerNetworkHandler::allowIncomingConnections,
    void,
    std::string const& a1,
    bool               a2
) {
    serverNetworkHandler = this;
    origin(a1, a2);
    unhook();
}
LL_TYPE_INSTANCE_HOOK(
    ServerNetworkHandlerShutdown,
    HookPriority::High,
    ServerNetworkHandler,
    &ServerNetworkHandler::onStartShutdown,
    void
) {
    serverNetworkHandler = nullptr;
    origin();
}

// NetworkSystem
static std::atomic<NetworkSystem*> networkSystem;

LL_TYPE_INSTANCE_HOOK(
    NetworkSystemConstructor,
    HookPriority::High,
    NetworkSystem,
    &NetworkSystem::$constructor,
    void*,
    struct NetworkSystem::Dependencies&& dependencies
) {
    auto res      = origin(std::move(dependencies));
    networkSystem = this;
    return res;
}
LL_TYPE_INSTANCE_HOOK(NetworkSystemDestructor, HookPriority::High, NetworkSystem, &NetworkSystem::$destructor, void) {
    networkSystem = nullptr;
    origin();
}

// Level
static std::atomic<Level*> level;

LL_TYPE_INSTANCE_HOOK(
    ServerLevelInit,
    ll::memory::HookPriority::Highest,
    ServerScriptManager,
    &ServerScriptManager::$onServerThreadStarted,
    EventResult,
    ::ServerInstance& ins
) {
    level = ins.mMinecraft->getLevel();
    return origin(ins);
}
LL_TYPE_INSTANCE_HOOK(LevelDestructor, HookPriority::High, Level, &Level::$destructor, void) {
    level = nullptr;
    origin();
}

// RakNet::RakPeer
static std::atomic<RakNet::RakPeer*> rakPeer;

LL_TYPE_INSTANCE_HOOK(
    RakNetRakPeerConstructor,
    HookPriority::High,
    RakNet::RakPeer,
    &RakNet::RakPeer::$constructor,
    void*
) {
    auto res = origin();
    rakPeer  = this;
    unhook();
    return res;
}
LL_TYPE_INSTANCE_HOOK(
    RakNetRakPeerShutdown,
    HookPriority::High,
    RakNet::RakPeer,
    &RakNet::RakPeer::$Shutdown,
    void,
    uint             blockDuration,
    uchar            orderingChannel,
    ::PacketPriority disconnectionNotificationPriority
) {
    if ((void*)this == (void*)getRakPeer() && !blockDuration && !orderingChannel
        && disconnectionNotificationPriority == PacketPriority::LOW_PRIORITY) {
        rakPeer = nullptr;
    }
    origin(blockDuration, orderingChannel, disconnectionNotificationPriority);
}

// ResourcePackRepository
static std::atomic<ResourcePackRepository*> resourcePackRepository;

LL_TYPE_INSTANCE_HOOK(
    ResourcePackRepositoryInit,
    HookPriority::High,
    ResourcePackRepository,
    &ResourcePackRepository::$constructor,
    void*,
    ::gsl::not_null<::std::shared_ptr<::RepositoryPacks>>                 repositoryPacks,
    ::PackManifestFactory&                                                manifestFactory,
    ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider> const& contentAccessibility,
    ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const&         pathManager,
    ::Bedrock::NonOwnerPointer<::PackCommand::IPackCommandPipeline>       commands,
    ::PackSourceFactory&                                                  packSourceFactory,
    ::Bedrock::NonOwnerPointer<::IMinecraftEventing>                      minecraftEventing,
    bool                                                                  initAsync,
    ::std::unique_ptr<::IRepositoryFactory>                               factory
) {
    auto res = origin(
        std::move(repositoryPacks),
        manifestFactory,
        contentAccessibility,
        pathManager,
        std::move(commands),
        packSourceFactory,
        std::move(minecraftEventing),
        initAsync,
        std::move(factory)
    );
    resourcePackRepository = this;
    return res;
}
LL_TYPE_INSTANCE_HOOK(
    ResourcePackRepositoryDestructor,
    HookPriority::High,
    ResourcePackRepository,
    &ResourcePackRepository::$destructor,
    void
) {
    resourcePackRepository = nullptr;
    origin();
}

// CommandRegistry
static std::atomic<CommandRegistry*> commandRegistry;

LL_TYPE_INSTANCE_HOOK(
    CommandRegistryConstructor,
    HookPriority::High,
    CommandRegistry,
    &CommandRegistry::$constructor,
    void*,
    CommandRegistryArguments args
) {
    auto res        = origin(args);
    commandRegistry = this;
    return res;
}
LL_TYPE_INSTANCE_HOOK(
    CommandRegistryDestructor,
    HookPriority::High,
    CommandRegistry,
    &CommandRegistry::$destructor,
    void
) {
    commandRegistry = nullptr;
    origin();
}

// ServerInstance
static std::atomic<ServerInstance*> serverInstance;

LL_TYPE_INSTANCE_HOOK(
    ServerInstanceConstructor,
    HookPriority::High,
    ServerInstance,
    &ServerInstance::$constructor,
    void*,
    ServerInstanceArguments&& args
) {
    auto res       = origin(std::move(args));
    serverInstance = this;
    return res;
}
LL_TYPE_INSTANCE_HOOK(
    ServerInstanceLeaveGame,
    HookPriority::High,
    ServerInstance,
    &ServerInstance::leaveGameSync,
    void
) {
    serverInstance = nullptr;
    origin();
}

optional_ref<Minecraft> getMinecraft(bool) { return minecraft.load(); }

optional_ref<Level> getLevel() { return level.load(); }

optional_ref<ServerNetworkHandler> getServerNetworkHandler(bool) { return serverNetworkHandler.load(); }

optional_ref<RakNet::RakPeer> getRakPeer() { return rakPeer.load(); }

optional_ref<NetworkSystem> getNetworkSystem(bool) { return networkSystem.load(); }

optional_ref<ResourcePackRepository> getResourcePackRepository(bool) { return resourcePackRepository.load(); }

optional_ref<CommandRegistry> getCommandRegistry(bool) { return commandRegistry.load(); }

optional_ref<ServerInstance> getServerInstance() { return serverInstance.load(); }

optional_ref<PropertiesSettings> getPropertiesSettings() { return propertiesSettings.load(); }

optional_ref<DedicatedServer> getDedicatedServer() { return dedicatedServer.load(); }

using HookReg = memory::HookRegistrar<
    PropertiesSettingsInit,
    MinecraftInit,
    MinecraftDestructor,
    ServerNetworkHandlerInit,
    ServerNetworkHandlerShutdown,
    NetworkSystemConstructor,
    NetworkSystemDestructor,
    ServerLevelInit,
    LevelDestructor,
    RakNetRakPeerConstructor,
    RakNetRakPeerShutdown,
    ResourcePackRepositoryInit,
    ResourcePackRepositoryDestructor,
    CommandRegistryConstructor,
    CommandRegistryDestructor,
    ServerInstanceConstructor,
    ServerInstanceLeaveGame>;

static HookReg hookRegister;

} // namespace ll::service::inline bedrock
