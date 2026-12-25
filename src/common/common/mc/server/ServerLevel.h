#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/server/commands/CurrentCmdVersion.h"
#include "mc/world/actor/player/PlayerDeathManager.h"
#include "mc/world/level/BossbarManager.h"
#include "mc/world/level/CommandOriginSystem.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/LevelChunkMetaDataManager.h"
#include "mc/world/persistence/DynamicPropertiesDefinition.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ChunkGenerationManager;
class Command;
class CommandManager;
class CommandOrigin;
#if defined(LL_PLAT_A)
class DynamicProperties;
#endif
class DynamicPropertiesManager;
class Experiments;
class HashedString;
class ISubChunkLighter;
class LevelSettings;
class MapDataManager;
class MobEvents;
class NetworkIdentifier;
class Player;
class PlayerSleepManager;
class Random;
class ResourcePackManager;
class ServerLevelStatCollectors;
class ServerMapDataManager;
class ServerPlayerSleepManager;
#if defined(LL_PLAT_A)
class ServerScriptManager;
#endif
class ServerSubChunkLighter;
class TagCacheManager;
class TickTimeManager;
class TickTimeManagerServer;
class TradeTables;
class VolumeEntityManagerServer;
class WorldClockRegistryServer;
namespace GameModeExt { struct MessengerFactory; }
namespace PositionTrackingDB { class PositionTrackingDBServer; }
namespace ServerInitialization { class IServerInitializer; }
struct BiomeJsonDocumentGlueResolvedBiomeData;
struct LevelTagIDType;
struct LevelTagSetIDType;
struct ServerLevelArguments;
template <typename T0, typename T1> class TagRegistry;
template <typename T0> struct IDType;
// clang-format on

class ServerLevel : public ::Level {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourcePackManager&                                                     mServerResourcePackManager;
    ::ResourcePackManager&                                                     mClientResourcePackManager;
    ::std::unique_ptr<::TradeTables>                                           mTradeTable;
    ::Bedrock::UniqueOwnerPointer<::CommandManager>                            mCommandManager;
    ::std::unique_ptr<::MobEvents>                                             mMobEvents;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::TagCacheManager>>          mTagCacheManager;
    ::std::shared_ptr<::PositionTrackingDB::PositionTrackingDBServer>          mServerPositionTrackerDB;
    ::BossbarManager                                                           mBossbarManager;
    ::std::unique_ptr<::VolumeEntityManagerServer>                             mVolumeEntityManager;
    ::std::unique_ptr<::DynamicPropertiesManager>                              mDynamicPropertiesManager;
    ::DynamicPropertiesDefinition                                              mDynamicPropertiesDefinition;
    ::Bedrock::PubSub::Subscription                                            mOnActorEntityAdded;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::ChunkGenerationManager>>   mChunkGenerationManager;
    ::gsl::not_null<::OwnerPtr<::TickTimeManagerServer>>                       mTickTimeManager;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::ServerPlayerSleepManager>> mServerPlayerSleepManager;
    ::Bedrock::PubSub::Subscription                                            mOnPlayerWakeUpSubscription;
    ::PlayerDeathManager                                                       mPlayerDeathManager;
    ::LevelChunkMetaDataManager                                                mLevelChunkMetaDataManager;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::ServerMapDataManager>>     mMapDataManager;
    ::std::chrono::steady_clock::time_point                                    mNextTelemetrySendTime;
    ::std::shared_ptr<::ServerSubChunkLighter>                                 mServerSubChunkLighter;
    ::std::unique_ptr<::ServerLevelStatCollectors>                             mScriptStatCollectors;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerLevel() /*override*/;

    virtual bool initialize(
        ::std::string const&   levelName,
        ::LevelSettings const& levelSettings,
        ::Experiments const&   experiments,
        ::std::string const*   levelId,
        ::std::optional<::std::reference_wrapper<
            ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>>>
                                                    biomeIdToResolvedData,
        ::ServerInitialization::IServerInitializer* init
    ) /*override*/;

    virtual ::PlayerSleepManager const& getPlayerSleepManager() const /*override*/;

    virtual ::PlayerSleepManager& getPlayerSleepManager() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::ServerPlayerSleepManager> getServerPlayerSleepManager() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::ServerPlayerSleepManager const> getServerPlayerSleepManager() const
        /*override*/;

    virtual void setCommandsEnabled(bool commandsEnabled) /*override*/;

    virtual void setWorldTemplateOptionsUnlocked() /*override*/;

    virtual ::ResourcePackManager* getClientResourcePackManager() const /*override*/;

    virtual ::ResourcePackManager* getServerResourcePackManager() const /*override*/;

    virtual ::TradeTables* getTradeTables() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void runCommand(
        ::HashedString const& commandStr,
        ::CommandOrigin&      origin,
        ::CommandOriginSystem originSystem,
        ::CurrentCmdVersion   commandVersion
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void runCommand(
        ::HashedString const&     commandStr,
        ::CommandOrigin&          origin,
        ::CommandOriginSystem     originSystem,
        ::CurrentCmdVersion const commandVersion
    ) /*override*/;
#endif

    virtual void
    runCommand(::Command& command, ::CommandOrigin& origin, ::CommandOriginSystem originSystem) /*override*/;

    virtual void decrementTagCache(
        ::std::string const&                                                      tag,
        ::TagRegistry<::IDType<::LevelTagIDType>, ::IDType<::LevelTagSetIDType>>& tagRegistry
    ) /*override*/;

    virtual void incrementTagCache(
        ::std::string const&                                                      tag,
        ::TagRegistry<::IDType<::LevelTagIDType>, ::IDType<::LevelTagSetIDType>>& tagRegistry
    ) /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::TagCacheManager> getTagCacheManager() /*override*/;

    virtual ::LevelChunkMetaDataManager* getLevelChunkMetaDataManager() /*override*/;

    virtual void loadFunctionManager() /*override*/;

    virtual ::Random& getThreadRandom() const /*override*/;

    virtual ::PositionTrackingDB::PositionTrackingDBServer* getPositionTrackerDBServer() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::VolumeEntityManagerServer> tryGetVolumeEntityManagerServer() const
        /*override*/;

    virtual void clearAllGenerationRequests(::NetworkIdentifier const& player, ::SubClientId clientId) /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::ChunkGenerationManager> getChunkGenerationManager() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::ChunkGenerationManager const> getChunkGenerationManager() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::MapDataManager> getMapDataManager() /*override*/;

    virtual ::GameModeExt::MessengerFactory createMessengerFactory() const /*override*/;

    virtual ::std::weak_ptr<::ISubChunkLighter> getSubChunkLighter() const /*override*/;

    virtual void _subTick() /*override*/;

    virtual ::TickTimeManager const& _getTickTimeManager() const /*override*/;

    virtual ::TickTimeManager& _getTickTimeManager() /*override*/;

    virtual ::PlayerDeathManager* _getPlayerDeathManager() /*override*/;

    virtual ::MapDataManager& _getMapDataManager() /*override*/;

    virtual void _initializeMapDataManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onActorEntityAdded(::Actor& actor);

    MCNAPI void _onPlayerWakeUp(::Player& player);

#if defined(LL_PLAT_A)
    MCNAPI void bindDynamicScriptTypes(::ServerScriptManager& script);

    MCNAPI ::CommandManager& getCommandManager();

    MCNAPI ::CommandManager const& getCommandManager() const;

    MCNAPI ::DynamicPropertiesDefinition& getDynamicPropertiesDefinition();

    MCNAPI ::DynamicPropertiesManager& getDynamicPropertiesManager() const;

    MCNAPI ::MobEvents& getMobEvents();

    MCNAPI ::MobEvents const& getMobEvents() const;

    MCNAPI ::DynamicProperties& getOrAddDynamicProperties();
#endif

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer> getWorldClockRegistryServer() const;

#if defined(LL_PLAT_A)
    MCNAPI void setShouldSendSleepMessage(bool shouldSend);

    MCNAPI bool shouldSendSleepMessage() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerLevel(::ServerLevelArguments&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerLevel& operator=(ServerLevel const&);
    ServerLevel();
    ServerLevel(ServerLevel const&);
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $initialize(
        ::std::string const&   levelName,
        ::LevelSettings const& levelSettings,
        ::Experiments const&   experiments,
        ::std::string const*   levelId,
        ::std::optional<::std::reference_wrapper<
            ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>>>
                                                    biomeIdToResolvedData,
        ::ServerInitialization::IServerInitializer* init
    );

    MCNAPI ::PlayerSleepManager const& $getPlayerSleepManager() const;

    MCNAPI ::PlayerSleepManager& $getPlayerSleepManager();

    MCNAPI ::Bedrock::NonOwnerPointer<::ServerPlayerSleepManager> $getServerPlayerSleepManager();

    MCNAPI ::Bedrock::NonOwnerPointer<::ServerPlayerSleepManager const> $getServerPlayerSleepManager() const;

    MCNAPI void $setCommandsEnabled(bool commandsEnabled);

    MCNAPI void $setWorldTemplateOptionsUnlocked();

    MCNAPI ::ResourcePackManager* $getClientResourcePackManager() const;

    MCNAPI ::ResourcePackManager* $getServerResourcePackManager() const;

    MCNAPI ::TradeTables* $getTradeTables();

#if !defined(LL_PLAT_A)
    MCNAPI void $runCommand(
        ::HashedString const& commandStr,
        ::CommandOrigin&      origin,
        ::CommandOriginSystem originSystem,
        ::CurrentCmdVersion   commandVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $runCommand(
        ::HashedString const&     commandStr,
        ::CommandOrigin&          origin,
        ::CommandOriginSystem     originSystem,
        ::CurrentCmdVersion const commandVersion
    );
#endif

    MCNAPI void $runCommand(::Command& command, ::CommandOrigin& origin, ::CommandOriginSystem originSystem);

    MCNAPI void $decrementTagCache(
        ::std::string const&                                                      tag,
        ::TagRegistry<::IDType<::LevelTagIDType>, ::IDType<::LevelTagSetIDType>>& tagRegistry
    );

    MCNAPI void $incrementTagCache(
        ::std::string const&                                                      tag,
        ::TagRegistry<::IDType<::LevelTagIDType>, ::IDType<::LevelTagSetIDType>>& tagRegistry
    );

    MCNAPI ::Bedrock::NonOwnerPointer<::TagCacheManager> $getTagCacheManager();

    MCNAPI ::LevelChunkMetaDataManager* $getLevelChunkMetaDataManager();

    MCNAPI void $loadFunctionManager();

    MCNAPI ::Random& $getThreadRandom() const;

    MCNAPI ::PositionTrackingDB::PositionTrackingDBServer* $getPositionTrackerDBServer() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::VolumeEntityManagerServer> $tryGetVolumeEntityManagerServer() const;

    MCNAPI void $clearAllGenerationRequests(::NetworkIdentifier const& player, ::SubClientId clientId);

    MCNAPI ::Bedrock::NonOwnerPointer<::ChunkGenerationManager> $getChunkGenerationManager();

    MCNAPI ::Bedrock::NonOwnerPointer<::ChunkGenerationManager const> $getChunkGenerationManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::MapDataManager> $getMapDataManager();

    MCNAPI ::GameModeExt::MessengerFactory $createMessengerFactory() const;

    MCNAPI ::std::weak_ptr<::ISubChunkLighter> $getSubChunkLighter() const;

    MCAPI void $_subTick();

    MCNAPI ::TickTimeManager const& $_getTickTimeManager() const;

    MCNAPI ::TickTimeManager& $_getTickTimeManager();

    MCNAPI ::PlayerDeathManager* $_getPlayerDeathManager();

    MCNAPI ::MapDataManager& $_getMapDataManager();

    MCNAPI void $_initializeMapDataManager();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForBlockSourceListener();

    MCNAPI static void** $vftableForIWorldRegistriesProvider();
#endif
    // NOLINTEND
};
