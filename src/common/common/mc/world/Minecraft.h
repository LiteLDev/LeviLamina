#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/IEntityRegistryOwner.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/network/ClientOrServerNetworkSystemRef.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/world/MinecraftArguments.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/GameType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ClientNetworkSystem;
#endif
class DefaultCommandsContextProvider;
class EntityContext;
class EntityRegistry;
#if !defined(LL_PLAT_A)
class EntitySystems;
#endif
class Experiments;
class FileArchiver;
class GameCallbacks;
class GameModuleServer;
class GameSession;
class GameTestLevelListener;
class IMinecraftEventing;
class ITickingSystem;
class KeyManager;
class Level;
class MinecraftCommands;
class MinecraftGameTest;
class MinecraftServiceKeyManager;
#if !defined(LL_PLAT_S)
class NetEventCallback;
#endif
class NetworkIdentifier;
class PacketSender;
class PermissionsFile;
class PrivateKeyManager;
class ResourcePackManager;
class Scheduler;
class ScriptPackSettingsCache;
class ServerMetrics;
class ServerNetworkHandler;
#if defined(LL_PLAT_A)
class ServerNetworkSystem;
#endif
class StructureManager;
class TextFilteringProcessor;
class Timer;
#if !defined(LL_PLAT_S)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct ConnectionDefinition;
struct NetworkServerConfig;
struct PackIdVersion;
struct ServerNetworkHandlerDependencies;
#if defined(LL_PLAT_A)
template <typename T0> class optional_ref;
#endif
// clang-format on

class Minecraft : public ::IEntityRegistryOwner {
public:
    // Minecraft inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // Minecraft inner types define
    struct Impl {};

public:
    // member variables
    // NOLINTBEGIN
    ::GameCallbacks&                                      mGameCallbacks;
    ::IMinecraftEventing&                                 mEventing;
    ::OwnerPtr<::ResourcePackManager>                     mResourceLoader;
    ::std::unique_ptr<::StructureManager>                 mStructureManager;
    ::std::shared_ptr<::GameModuleServer>                 mGameModuleServer;
    ::PermissionsFile*                                    mPermissionsFile;
    ::std::shared_ptr<::PrivateKeyManager>                mServerKeys;
    ::std::shared_ptr<::MinecraftServiceKeyManager>       mMinecraftServiceKeys;
    ::std::string const                                   mSaveGamePath;
    ::ServerMetrics*                                      mServerMetrics;
    bool const                                            mIsDedicatedServer;
    bool                                                  mCorruptionDetected;
    bool                                                  mFireOnLevelCorrupt;
    double                                                mFrameDuration;
    double                                                mLastFrameStart;
    ::std::chrono::seconds                                mMaxPlayerIdleTime;
    ::std::unique_ptr<::DefaultCommandsContextProvider>   mDefaultCommandsContextProvider;
    ::std::unique_ptr<::MinecraftCommands>                mCommands;
    ::std::unique_ptr<::GameSession>                      mGameSession;
    ::std::unique_ptr<::GameTestLevelListener>            mGameTestLevelListener;
    ::std::unique_ptr<::MinecraftGameTest>                mGameTest;
    ::Timer&                                              mSimTimer;
    ::Timer&                                              mRealTimer;
    ::ClientOrServerNetworkSystemRef                      mNetwork;
    ::PacketSender&                                       mPacketSender;
    ::SubClientId                                         mClientSubId;
    ::gsl::not_null<::std::unique_ptr<::Minecraft::Impl>> mImpl;
    ::gsl::not_null<::OwnerPtr<::EntityRegistry>>         mEntityRegistry;
    ::std::unique_ptr<::ITickingSystem>                   mAddMovementTickForCatchup;
    ::std::unique_ptr<::Bedrock::PubSub::Publisher<void(::Level*), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
        mLevelSubscribers;
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<void() const> mRequestServerShutdown;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<void() const> mRequestServerShutdown;
#endif
    ::brstd::move_only_function<
        ::std::unique_ptr<::ServerNetworkHandler>(::MinecraftArguments::CreateServerNetworkHandlerArgs&&)>
        mCreateServerNetworkHandler;
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<::Bedrock::NotNullNonOwnerPtr<::FileArchiver>() const> mGetFileArchiver;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::Bedrock::NotNullNonOwnerPtr<::FileArchiver>() const> mGetFileArchiver;
#endif
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::MinecraftCommands>(::MinecraftArguments::CreateMinecraftCommandsArgs&&) const>
        mCreateMinecraftCommands;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::MinecraftCommands>(::MinecraftArguments::CreateMinecraftCommandsArgs&&) const>
        mCreateMinecraftCommands;
#endif
    // NOLINTEND

public:
    LLAPI Level* getLevel() const;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Minecraft() /*override*/;

    virtual void setSimTimePause(bool pause);

    virtual void setSimTimeScale(float scale);

    virtual bool getSimPaused() const;

    virtual bool isOnlineClient() const;

    virtual ::StackRefResult<::EntityRegistry> getEntityRegistry() /*override*/;

    virtual ::StackRefResult<::EntityRegistry const> getEntityRegistry() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Minecraft(::MinecraftArguments&& args);

    MCNAPI void _tryCatchupMovementTicks();

    MCNAPI void configureGameTest(::Level& level, ::Experiments const& experiments);

#if !defined(LL_PLAT_A)
    MCNAPI void disconnectClient(::NetworkIdentifier const& id, ::Connection::DisconnectFailReason disconnectReason);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    disconnectClient(::NetworkIdentifier const& id, ::Connection::DisconnectFailReason const disconnectReason);

    MCNAPI void earlyShutdownMainThread(::Level* level);

    MCNAPI ::Bedrock::NonOwnerPointer<::NetEventCallback> getClientNetworkHandler();

    MCNAPI ::ClientNetworkSystem& getClientNetworkSystem();

    MCNAPI ::MinecraftCommands& getCommands();

    MCNAPI ::IMinecraftEventing& getEventing() const;

    MCNAPI ::GameModuleServer& getGameModuleServer();

    MCNAPI ::optional_ref<::MinecraftGameTest> getGameTest();

    MCNAPI double getLastTimestep();

    MCNAPI ::Bedrock::NonOwnerPointer<::MinecraftServiceKeyManager> getMinecraftServiceKeyManager();

    MCNAPI ::Bedrock::NonOwnerPointer<::NetEventCallback> getNetEventCallback();

    MCNAPI ::ResourcePackManager& getResourceLoader();
#endif

    MCAPI ::Bedrock::NonOwnerPointer<::ServerNetworkHandler> getServerNetworkHandler();

#if defined(LL_PLAT_A)
    MCAPI ::ServerNetworkSystem& getServerNetworkSystem();
#endif

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::StructureManager> getStructureManager();

#if defined(LL_PLAT_A)
    MCNAPI ::Timer const& getTimer();

    MCNAPI bool hasCommands();
#endif

    MCNAPI bool hostMultiplayer(
        ::std::string const&                                                 serverName,
        ::std::pair<::std::unique_ptr<::Level>, ::OwnerPtr<::EntityContext>> levelEntity,
        ::KeyManager const&                                                  hostPublicKey,
        int                                                                  maxChunkRadius,
        bool                                                                 shouldAnnounce,
        ::ConnectionDefinition const&                                        connectionDefinition,
        ::std::unordered_map<::PackIdVersion, ::std::string> const&          packIdToContentKey,
        ::Scheduler&                                                         scheduler,
        ::TextFilteringProcessor*                                            textFilteringProcessor,
        ::NetworkServerConfig const&                                         packetHandlerConfig,
        ::std::shared_ptr<::ScriptPackSettingsCache>                         packSettingsCache,
        ::ServerNetworkHandlerDependencies&&                                 serverNetworkOptions
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void init();

    MCNAPI void initAsDedicatedServer();

    MCNAPI void initCommands();

#if defined(LL_PLAT_A)
    MCNAPI bool isDedicatedServer() const;

    MCNAPI bool isLeaveGameDone() const;

    MCNAPI bool isModded();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void onClientCreatedLevel(::std::pair<::std::unique_ptr<::Level>, ::OwnerPtr<::EntityContext>> levelEntity);

    MCNAPI ::Bedrock::PubSub::Subscription registerLevelListener(::std::function<void(::Level*)> callback) const;

    MCNAPI bool requestInGamePause(bool status);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void requestResourceReload();

    MCNAPI void resetGameSession();

    MCNAPI void setGameModeReal(::GameType gameType);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void startClientGame(::std::unique_ptr<::NetEventCallback> legacyClientNetworkHandler);
#endif

    MCNAPI void startLeaveGame(bool stopNetwork);

    MCNAPI void unpauseServerForDimensionTransfer();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool update();

#if defined(LL_PLAT_A)
    MCNAPI void updateScreens();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Minecraft& operator=(Minecraft const&);
    Minecraft();
    Minecraft(Minecraft const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _tryCatchupMovementTicks(
        ::EntitySystems&                     entitySystems,
        ::EntityRegistry&                    registry,
        ::std::unique_ptr<::ITickingSystem>& addMovementTickForCatchup
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftArguments&& args);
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
    MCNAPI void $setSimTimePause(bool pause);

    MCNAPI void $setSimTimeScale(float scale);

    MCNAPI bool $getSimPaused() const;

    MCNAPI bool $isOnlineClient() const;

    MCNAPI ::StackRefResult<::EntityRegistry> $getEntityRegistry();

    MCNAPI ::StackRefResult<::EntityRegistry const> $getEntityRegistry() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
