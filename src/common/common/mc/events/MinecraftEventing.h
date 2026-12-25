#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/ActiveDirectoryAction.h"
#include "mc/certificates/identity/LastClickedSource.h"
#include "mc/certificates/identity/edu/Role.h"
#include "mc/client/game/DiskStatus.h"
#include "mc/client/game/edu_cloud/CloudItemType.h"
#include "mc/client/game/edu_cloud/ConflictResolutionStatus.h"
#include "mc/client/gui/screens/controllers/ClassroomSetting.h"
#include "mc/client/gui/screens/controllers/EduShareMethodType.h"
#include "mc/client/gui/screens/controllers/EduShareUriType.h"
#include "mc/client/gui/screens/controllers/SettingsScreenMode.h"
#include "mc/client/identity/PlayFabStatus.h"
#include "mc/client/social/ClientReportingEvent.h"
#include "mc/client/social/MultiplayerServiceIdentifier.h"
#include "mc/client/social/ServiceState.h"
#include "mc/client/store/iap/transactions/TransactionStatus.h"
#include "mc/client/util/edu_cloud_utils/Operation.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/application/crash_manager/CrashTelemetryProcessor.h"
#include "mc/deps/application/storage_migration/StorageMigrationType.h"
#include "mc/deps/application/storage_migration/WorldRecoveryTelemetryHandler.h"
#include "mc/deps/core/file/FileStorageArea.h"
#include "mc/deps/core/file/LevelStorageState.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/ServiceRegistrationToken.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/RawInputType.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/events/ConnectedStorageEventType.h"
#include "mc/events/EduControlPanelUpdateType.h"
#include "mc/events/FatalClientPackErrorType.h"
#include "mc/events/IConnectionEventing.h"
#include "mc/events/IMinecraftEventing.h"
#include "mc/events/NetworkType.h"
#include "mc/events/OpenCodeMethod.h"
#include "mc/events/TextProcessingEventOrigin.h"
#include "mc/events/UserGeneratedUriSource.h"
#include "mc/events/identity/EduSignInStage.h"
#include "mc/events/store_event_data/StoreType.h"
#include "mc/identity/IdentitySignInTrigger.h"
#include "mc/identity/IdentityType.h"
#include "mc/identity/SignInResult.h"
#include "mc/network/EditorConnectionJoinIntent.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/PacketViolationResponse.h"
#include "mc/network/TransportLayer.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/ReconnectionType.h"
#include "mc/network/services/signaling/SignalServiceConnectStage.h"
#include "mc/platform/brstd/function_ref.h"
#if defined(LL_PLAT_S)
#include "mc/platform/brstd/move_only_function.h"
#endif
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/server/safety/ChatFloodingAction.h"
#include "mc/util/ValidationStatus.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/actor/player/LoadingState.h"
#include "mc/world/actor/player/persona/ProfileType.h"
#if !defined(LL_PLAT_S)
#include "mc/world/containers/managers/controllers/MapOutputType.h"
#include "mc/world/item/ItemAcquisitionMethod.h"
#endif
#include "mc/world/item/ItemUseMethod.h"
#include "mc/world/level/FileArchiverOutcome.h"
#include "mc/world/level/GameType.h"
#if !defined(LL_PLAT_S)
#include "mc/world/level/block/CommandBlockMode.h"
#endif
#include "mc/world/level/storage/DBStorageFolderWatcherSnapshotKind.h"

// auto generated forward declare list
// clang-format off
class Actor;
class AppPlatform;
#if !defined(LL_PLAT_S)
class ArmorTrim;
class BaseCommandBlock;
#endif
class Block;
class BlockPos;
class ChalkboardBlockActor;
class ChunkRecyclerTelemetryData;
class ContentIdentity;
class DBStorageFolderWatcher;
class Experiments;
class IPacketObserver;
class IPurchaseEventing;
class IRealmsTelemetry;
class IWorldLoadPerformanceEventing;
class ItemDescriptor;
#if !defined(LL_PLAT_S)
class ItemEnchants;
class ItemInstance;
class ItemStack;
#endif
class Level;
class LevelChunk;
#if !defined(LL_PLAT_S)
class LevelData;
#endif
class LevelSeed64;
class LevelSettings;
class MessagePerformance;
class Mob;
class MobEffectInstance;
class NetworkIdentifier;
class PackInstance;
class PackManifest;
class PacketObserver;
class PerfContextTrackerReport;
class Player;
class PlayerRespawnTelemetryData;
class PushNotificationMessage;
class ScriptPluginResult;
class StructureEditorData;
class StructureTelemetryClientData;
class TaskGroup;
class TelemetryInfo;
namespace Bedrock { class SessionInfo; }
namespace Bedrock { struct CrashUploadStatus; }
namespace Bedrock { struct DeviceIdContext; }
namespace Bedrock { struct DirectoryEntry; }
namespace Bedrock { struct WorldRecoveryTelemetryEvent; }
namespace Bedrock::ChunkDiag { struct CombinedChunkHealthScores; }
namespace Bedrock::Http { class Status; }
namespace Bedrock::Profiling::Orchestrator { struct ProfilerCaptureParams; }
namespace Bedrock::Profiling::Orchestrator { struct ProfilerMetadataParams; }
namespace Core { class Path; }
namespace Core::Profile { struct FileCounters; }
#if defined(LL_PLAT_S)
namespace Identity { struct EduDSTelemetryIdentifier; }
#endif
namespace Json { class Value; }
namespace PuvLoadData { struct TelemetryEventData; }
namespace Social { class GameConnectionInfo; }
namespace Social { struct PermissionCheckResult; }
namespace Social { struct PlayerIDs; }
namespace Social::Events { class AchievementEventing; }
namespace Social::Events { class Event; }
namespace Social::Events { class EventManager; }
namespace Social::Events { class IEventListener; }
namespace Social::Events { class Measurement; }
namespace Social::Events { class MobTelemetry; }
namespace Social::Events { class OptionChange; }
#if !defined(LL_PLAT_A)
namespace Social::Events { class PlayerTelemetry; }
#endif
namespace Social::Events { class Property; }
#if !defined(LL_PLAT_A)
namespace Social::Events { class ScreenFlow; }
#endif
namespace Social::Events { class TelemetryHeartbeat; }
namespace Social::Events { struct InboxSummaryData; }
namespace Social::Events { struct OreUIScreenTrackingData; }
namespace Social::Events { struct PageDisplayRecord; }
namespace Social::Events { struct ServerTelemetryData; }
namespace Webview { struct TelemetryCommonProperties; }
namespace dragon::texturestreaming { struct TextureStreamingPerformanceTelemetryData; }
namespace mce { class UUID; }
struct AsyncJoinAllow;
struct AsyncJoinDeny;
struct BiomeIdType;
struct ChunkRecyclerTelemetryOutput;
struct DBStoragePerformanceTelemetryData;
struct DimensionTransferTelemetryData;
#if !defined(LL_PLAT_S)
struct DimensionType;
#endif
struct ExtraLicenseData;
struct ImageTelemetryInfo;
struct LevelStorageEventingContext;
struct LowMemoryReport;
struct MinecraftEventingDependencies;
struct NewBlockID;
struct OnlineAudioStreamEnded;
struct PacksInfoData;
struct ProfilerLiteTelemetry;
struct ResourceProcessingPerfData;
struct SplitScreenUpdatedEventData;
struct StackStats;
struct WebviewDownloadInfo;
struct WorldSaveAndExitPackTelemetryData;
struct WorldSaveAndExitStorageTelemetryData;
template <typename T0> class buffer_span;
// clang-format on

class MinecraftEventing : public ::IMinecraftEventing,
                          public ::Bedrock::CrashTelemetryProcessor,
                          public ::Bedrock::WorldRecoveryTelemetryHandler {
public:
    // MinecraftEventing inner types declare
    // clang-format off
    struct RealmsTelemetryBox;
    // clang-format on

    // MinecraftEventing inner types define
    enum class AccountType : int {
        Xbl   = 1,
        Guest = 2,
        Other = 3,
    };

    enum class AchievementIds : uchar {
        ChestFullOfCobblestone          = 7,
        DiamondForYou                   = 10,
        IronBelly                       = 20,
        IronMan                         = 21,
        OnARail                         = 29,
        Overkill                        = 30,
        ReturnToSender                  = 37,
        SniperDuel                      = 38,
        StayinFrosty                    = 39,
        TakeInventory                   = 40,
        MapRoom                         = 50,
        FreightStation                  = 52,
        SmeltEverything                 = 53,
        TasteOfYourOwnMedicine          = 54,
        WhenPigsFly                     = 56,
        Inception                       = 58,
        ArtificialSelection             = 60,
        FreeDiver                       = 61,
        SpawnTheWither                  = 62,
        Beaconator                      = 63,
        GreatView                       = 64,
        SuperSonic                      = 65,
        TheEndAgain                     = 66,
        TreasureHunter                  = 67,
        ShootingStar                    = 68,
        FashionShow                     = 69,
        SelfPublishedAuthor             = 71,
        AlternativeFuel                 = 72,
        SleepWithTheFishes              = 73,
        Castaway                        = 74,
        ImAMarineBiologist              = 75,
        SailThe7Seas                    = 76,
        MeGold                          = 77,
        Ahoy                            = 78,
        Atlantis                        = 79,
        OnePickleTwoPickleSeaPickleFour = 80,
        DoaBarrelRoll                   = 81,
        Moskstraumen                    = 82,
        Echolocation                    = 83,
        WhereHaveYouBeen                = 84,
        TopOfTheWorld                   = 85,
        FruitOnTheLoom                  = 86,
        SoundTheAlarm                   = 87,
        BuyLowSellHigh                  = 88,
        Disenchanted                    = 89,
        TimeForStew                     = 90,
        BeeOurGuest                     = 91,
        TotalBeeLocation                = 92,
        StickySituation                 = 93,
        CoverMeInDebris                 = 94,
        FloatYourGoat                   = 95,
        Friend                          = 96,
        WaxOnWaxOff                     = 97,
        StriderRiddenInLavaInOverworld  = 98,
        GoatHornAcquired                = 99,
        JukeboxUsedInMeadows            = 100,
        TradedAtWorldHeight             = 101,
        SurvivedFallFromWorldHeight     = 102,
        SneakCloseToSculkSensor         = 103,
        ItSpreads                       = 104,
        BirthdaySong                    = 105,
        WithOurPowersCombined           = 106,
        PlantingThePast                 = 107,
        CarefulRestoration              = 108,
        Revaulting                      = 109,
        CraftersCraftingCrafters        = 110,
        WhoNeedsRockets                 = 111,
        OverOverkill                    = 112,
        HeartTransplanter               = 113,
        StayHydrated                    = 114,
        MobKabob                        = 115,
        AdventuringTime                 = 116,
        UhOh                            = 117,
        GettingWood                     = 118,
        BenchMaking                     = 119,
        TimeToMine                      = 120,
        HotTopic                        = 121,
        AcquireHardware                 = 122,
        GettingAnUpgrade                = 123,
        MonsterHunter                   = 124,
        Diamonds                        = 125,
        PlethoraOfCats                  = 126,
        WhatGoesAroundComesAround       = 127,
        Count                           = 128,
    };

    enum class BlockPlacementMethod : int {
        Entity  = 0,
        Command = 1,
    };

    enum class ChangeType : int {
        Unknown = 0,
        Added   = 1,
        Removed = 2,
        Updated = 3,
    };

    enum class InteractionType : uchar {
        Breeding   = 1,
        Taming     = 2,
        Curing     = 3,
        Crafted    = 4,
        Shearing   = 5,
        Milking    = 6,
        Trading    = 7,
        Feeding    = 8,
        Igniting   = 9,
        Coloring   = 10,
        Naming     = 11,
        Leashing   = 12,
        Unleashing = 13,
        PetSleep   = 14,
        Trusting   = 15,
        Commanding = 16,
        Equipping  = 17,
    };

    enum class ItemInteractMethod : int {
        Use   = 0,
        Place = 1,
    };

    enum class POIBlockInteractionType : uchar {
        None                = 0,
        Extend              = 1,
        Clone               = 2,
        Lock                = 3,
        Create              = 4,
        CreateLocator       = 5,
        Rename              = 6,
        ItemPlaced          = 7,
        ItemRemoved         = 8,
        Cooking             = 9,
        Dousing             = 10,
        Lighting            = 11,
        Haystack            = 12,
        Filled              = 13,
        Emptied             = 14,
        AddDye              = 15,
        DyeItem             = 16,
        ClearItem           = 17,
        EnchantArrow        = 18,
        CompostItemPlaced   = 19,
        RecoveredBonemeal   = 20,
        BookPlaced          = 21,
        BookOpened          = 22,
        Disenchant          = 23,
        Repair              = 24,
        DisenchantAndRepair = 25,
    };

    enum class PoiEventBlockType : int {
        BlastFurnace     = 0,
        BrewingStand     = 1,
        CartographyTable = 2,
        Grindstone       = 3,
        Loom             = 4,
        Smoker           = 5,
        Stonecutter      = 6,
        Barrel           = 7,
        Bell             = 8,
        Campfire         = 9,
        Cauldron         = 10,
        Composter        = 11,
        Lectern          = 12,
    };

#if !defined(LL_PLAT_A)
    enum class PoiEventType : int {
        BlockUsageAttempt = 0,
        BlockUsed         = 1,
    };
#endif

    enum class TeleportationCause : int {
        Unknown                  = 0,
        Projectile               = 1,
        ChorusFruit              = 2,
        Command                  = 3,
        Behavior                 = 4,
        TeleportationCause_Count = 5,
    };

    struct RealmsTelemetryBox {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkc53c2e;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::TelemetryInfo>                                   mTelemetryInfo;
    ::std::unique_ptr<::Social::Events::TelemetryHeartbeat>              mHeartbeat;
    ::Bedrock::NonOwnerPointer<::AppPlatform>                            mAppPlatform;
    ::Bedrock::PubSub::Subscription                                      mAssertTelemetrySubscription;
    ::Core::PathBuffer<::std::string>                                    mSettingsDir;
    ::std::string                                                        mPlayerSessionID;
    ::std::string                                                        mAppSessionID;
    bool                                                                 mShouldHaveAchievementsEnabled;
    bool                                                                 mAchievementsAlwaysEnabled;
    ::Bedrock::PubSub::Subscription                                      mAchivementsAlwaysOptionSubscription;
    double                                                               mLastScreenTimestamp;
    double                                                               mLastImGuiScreenTimestamp;
    bool                                                                 mFlagPlayerGameTypeDefault;
    bool                                                                 mFlagDeepLink;
    int                                                                  mNumTimesDeviceLost;
    ::std::unordered_map<uint, double>                                   mPlayerLastDamagedTimestamp;
    ::std::chrono::steady_clock::time_point                              mWorldSessionIdGenerationTimestamp;
    ::ServiceRegistrationToken<::IMinecraftEventing>                     mServiceRegistrationToken;
    ::std::unique_ptr<::PacketObserver>                                  mPacketObserver;
    ::ServiceRegistrationToken<::IPacketObserver>                        mPacketObserverRegistrationToken;
    ::std::unique_ptr<::ChunkRecyclerTelemetryData>                      mChunkRecyclerTelemetryData;
    ::ServiceRegistrationToken<::ChunkRecyclerTelemetryData>             mChunkRecyclerTelemetryDataRegistrationToken;
    ::ServiceRegistrationToken<::Bedrock::WorldRecoveryTelemetryHandler> mWorldRecoveryRegistrationToken;
    ::gsl::not_null<::std::unique_ptr<::MinecraftEventingDependencies>>  mDeps;
    ::std::unique_ptr<::TaskGroup>                                       mTaskGroup;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 48)>                       mRealmsTelemetry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftEventing() /*override*/;

    virtual ::IPurchaseEventing& getPurchaseEventing() /*override*/;

    virtual ::IWorldLoadPerformanceEventing& getWorldLoadPerformanceEventing() /*override*/;

    virtual void init(::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform) /*override*/;

    virtual void initDeviceAndSessionIds() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void initEditorEventListener() /*override*/;
#endif

    virtual void initOfflineEventListener() /*override*/;

    virtual void shutdown() /*override*/;

    virtual void updatePrimaryLocalUserId(uint const& userId) /*override*/;

    virtual ::std::string getUserUID(::Social::IdentityType type, ::std::string const& primaryId) const /*override*/;

    virtual void registerSecondaryUserCommonProperties(uint const& userId, ::std::string const& uid) const /*override*/;

    virtual void unregisterSecondaryUserCommonProperties(uint const& userId) const /*override*/;

    virtual void updateIsLegacyPlayer(bool isLegacyPlayer) const /*override*/;

    virtual void updateIsTrial(bool isTrial) const /*override*/;

    virtual void updateEditionType() const /*override*/;

    virtual void updateClientId() const /*override*/;

    virtual void addListener(::std::unique_ptr<::Social::Events::IEventListener> listener) /*override*/;

    virtual void clearListeners() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void registerOptionsObserver(
        ::brstd::function_ref<
            ::Bedrock::PubSub::Subscription(::std::function<void(bool)>) const,
            ::Bedrock::PubSub::Subscription(::std::function<void(bool)>)> registerObserver
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void registerOptionsObserver(
        ::brstd::function_ref<
            ::Bedrock::PubSub::Subscription(::std::function<void(bool)>) const,
            ::Bedrock::PubSub::Subscription(::std::function<void(bool)>)> registerObserver
    ) /*override*/;
#endif

    virtual void setTestBuildIdTag(char const* id) /*override*/;

    virtual void removeTestBuildIdTag() /*override*/;

    virtual void setTestTelemetryTag(char const* name) /*override*/;

    virtual void removeTestTelemetryTag() /*override*/;

    virtual void stopDebugEventLoggingForAllListeners() /*override*/;

    virtual void tick() /*override*/;

    virtual void forceSendEvents() /*override*/;

    virtual ::std::string getSessionId() /*override*/;

    virtual ::std::string const& getPlayerSessionId() /*override*/;

    virtual ::std::chrono::steady_clock::time_point getWorldSessionIdGenerationTimestamp() const /*override*/;

    virtual void fireEventDefaultGameTypeChanged(::GameType oldGameType, ::GameType newGameType) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventWorldLoaded(
        ::Player* player,
        ::brstd::function_ref<
            void(::Social::Events::EventManager&, ::Social::Events::Event&) const,
            void(::Social::Events::EventManager&, ::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventWorldLoaded(
        ::Player* player,
        ::brstd::function_ref<
            void(::Social::Events::EventManager&, ::Social::Events::Event&) const,
            void(::Social::Events::EventManager&, ::Social::Events::Event&)> writer
    ) /*override*/;
#endif

    virtual void fireEventMarkLevelForSync(
        ::std::string const&                         levelId,
        int64                                        local,
        int64                                        remote,
        ::IMinecraftEventing::MarkLevelForSyncReason reason
    ) /*override*/;

    virtual void fireEventLockedItemGiven() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventWorldLoadTimes(
        ::std::string const&                             calledFromScreen,
        ::std::vector<::std::pair<::std::string, float>> progressHandlerLoadTimes
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventWorldLoadTimes(
        ::std::string const&                                   calledFromScreen,
        ::std::vector<::std::pair<::std::string, float>> const progressHandlerLoadTimes
    ) /*override*/;
#endif

    virtual void fireEventBlockPlacedByCommand(::Block const& placedBlock, int numberOfBlocksPlaced) /*override*/;

    virtual void fireEventEntitySpawned(::Player* player, int mobType, uint spawnMethod) /*override*/;

    virtual void
    fireEventDevSlashCommandExecuted(::std::string const& commandName, ::std::string const& command) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireCommandParseTableTelemetry(
        bool                                                               isServer,
        ::std::vector<::IMinecraftEventing::CommandParseTableEntry> const& parseTableDetails
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireCommandParseTableTelemetry(
        bool const                                                         isServer,
        ::std::vector<::IMinecraftEventing::CommandParseTableEntry> const& parseTableDetails
    ) const /*override*/;
#endif

    virtual void
    fireEventPlayerTravelled(::Player* player, float metersTravelledSinceLastEvent, int newBiome) /*override*/;

    virtual void fireEventPlayerBounced(::Player* player, ::Block const& block, int bounceHeight) /*override*/;

    virtual void
    fireEventPlayerDamaged(::Player* player, ::SharedTypes::Legacy::ActorDamageCause damageCause) /*override*/;

    virtual void fireEventSetValidForAchievements(::Player* player, bool currentlyValidForAchievements) /*override*/;

    virtual void fireEventAchievementReceived(
        ::std::string const& title,
        ::std::string const& description,
        ::std::string const& achievementId
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void updatePlayerUndergroundStatus(::Player* player, bool isUnderground) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void updatePlayerUndergroundStatus(::Player* player, bool const isUnderground);
#endif

    virtual void
    fireEventPlayerAttemptingExploit(::Player* player, ::IMinecraftEventing::ExploitType exploitType) /*override*/;

    virtual void fireEventWorldGenerated(
        ::std::string const&   levelId,
        ::LevelSettings const& levelSettings,
        bool                   fromTemplate
    ) /*override*/;

    virtual void fireEventMultiplayerClientConnectionStateChanged(
        ::std::string const& connectionType,
        uint                 fromState,
        uint                 toState,
        uint                 port,
        ::std::string const& status
    ) /*override*/;

    virtual void fireEventPacketViolationDetected(
        uint64                     readResult,
        ::std::string              readResultContext,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::NetworkIdentifier const& netId,
        uint                       numViolations,
        ::SubClientId              clientSubId,
        ::SubClientId              senderSubId,
        uint                       packetStreamLength
    ) /*override*/;

    virtual void fireEventServerReceivedValidPacket(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId              clientSubId
    ) /*override*/;

    virtual void fireEventClientSentOrReceivedPacket(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId              clientSubId,
        ::std::string              correlationId,
        bool                       isOutgoing
    ) /*override*/;

    virtual void fireEventJoinCanceled(::LoadingState currentState) /*override*/;

    virtual void fireEvent(
        ::std::string const&                                eventName,
        ::std::vector<::Social::Events::Property> const&    properties,
        ::std::vector<::Social::Events::Measurement> const& measurements,
        bool                                                shouldAggregate
    ) /*override*/;

    virtual void fireEventBlockTypeRegistryChecksumMismatch(
        ::std::string const& reason,
        uint64 const&        serverBlockChecksum,
        uint64 const&        clientBlockChecksum,
        ::std::string const& serverVersion
    ) /*override*/;

    virtual void fireEventOnSuccessfulClientLogin(::Level const* level) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventStartWorld(
        ::NetworkType                          networkType,
        ::std::string const&                   ipAddress,
        ::Social::MultiplayerServiceIdentifier friendWorldType
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventStartWorld(
        ::NetworkType                                networkType,
        ::std::string const&                         ipAddress,
        ::Social::MultiplayerServiceIdentifier const friendWorldType
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventPlayerJoinWorld(
        uint const&                                        userId,
        ::SubClientId                                      subId,
        bool                                               isLocalServer,
        ::std::optional<bool>                              isUsingTURN,
        ::IConnectionEventing::PlayerJoinWorldAttemptState JoinState,
        int                                                attemptId,
        ::Connection::DisconnectFailReason                 failReason,
        ::Json::Value const&                               failDebugInfo,
        ::TransportLayer                                   transportLayer,
        ::NetworkType                                      networkTypeOverride,
        bool                                               isConnectedToApplicationLayer,
        bool                                               isFilteringProfanity,
        ::Social::MultiplayerServiceIdentifier             multiplayerServiceIdentifier,
        ::std::string const&                               titleMessage,
        ::std::string const&                               errorMessage,
        ::std::string const&                               codeword,
        ::std::string const&                               partyId,
        bool                                               isPartyLeader,
        bool                                               isPartyDestination,
        bool                                               isServerTransfer,
        ::Connection::ReconnectionType                     reconnectionType,
        bool                                               isDueToSuspend,
        uint64                                             connectionDurationMs,
        ::Social::GameConnectionInfo const&                connectionInfo,
        ::EditorConnectionJoinIntent                       editorConnectionJoinIntent
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventPlayerJoinWorld(
        uint const&                                              userId,
        ::SubClientId const                                      subId,
        bool                                                     isLocalServer,
        ::std::optional<bool>                                    isUsingTURN,
        ::IConnectionEventing::PlayerJoinWorldAttemptState const JoinState,
        int                                                      attemptId,
        ::Connection::DisconnectFailReason                       failReason,
        ::Json::Value const&                                     failDebugInfo,
        ::TransportLayer                                         transportLayer,
        ::NetworkType                                            networkTypeOverride,
        bool                                                     isConnectedToApplicationLayer,
        bool                                                     isFilteringProfanity,
        ::Social::MultiplayerServiceIdentifier                   multiplayerServiceIdentifier,
        ::std::string const&                                     titleMessage,
        ::std::string const&                                     errorMessage,
        ::std::string const&                                     codeword,
        ::std::string const&                                     partyId,
        bool                                                     isPartyLeader,
        bool                                                     isPartyDestination,
        bool                                                     isServerTransfer,
        ::Connection::ReconnectionType                           reconnectionType,
        bool                                                     isDueToSuspend,
        uint64                                                   connectionDurationMs,
        ::Social::GameConnectionInfo const&                      connectionInfo,
        ::EditorConnectionJoinIntent                             editorConnectionJoinIntent
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventClientLastPackets(
        uint const&          userId,
        ::SubClientId        subId,
        int                  correlationId,
        ::Json::Value const& lastSentPackets,
        ::Json::Value const& lastReceivedPackets
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventClientLastPackets(
        uint const&          userId,
        ::SubClientId const  subId,
        int                  correlationId,
        ::Json::Value const& lastSentPackets,
        ::Json::Value const& lastReceivedPackets
    ) /*override*/;
#endif

    virtual void fireEventSignalServiceConnect(
        ::SignalServiceConnectStage stage,
        bool                        bIsSigningInAsHost,
        ::Json::Value const&        stageProperties,
        ::std::string const&        signinId,
        ::std::string const&        correlationId
    ) /*override*/;

    virtual void fireEventSignalMessagePerformance(
        ::std::string const&        signinId,
        ::MessagePerformance const& messagePerformanceEvent
    ) /*override*/;

    virtual void fireEventOnClientDisconnect(
        ::NetworkIdentifier const&         id,
        ::SubClientId                      subId,
        bool                               isNetworked,
        ::Connection::DisconnectFailReason reason,
        ::std::string const&               titleMessage,
        ::std::string const&               errorMessage,
        ::std::string const&               codeword
    ) /*override*/;

    virtual void fireEventOnServerDisconnect(
        ::Connection::DisconnectFailReason reason,
        ::NetworkIdentifier const&         id,
        ::SubClientId                      subId,
        ::std::string const&               reasonContext,
        uint64                             clientCount,
        ::std::string const&               firstTimeStamp
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventOnServerAsyncJoinTaskVerdict(
        ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny> const& joinVerdict,
        ::SubClientId                                                subId,
        uint                                                         verdictQueueLength
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventOnServerAsyncJoinTaskVerdict(
        ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny> const& joinVerdict,
        ::SubClientId const                                          subId,
        uint                                                         verdictQueueLength
    ) /*override*/;
#endif

    virtual void fireEventHttpClientError(::std::string const& error) /*override*/;

    virtual void fireEventNPLNLifecycle(
        int                            eventType,
        ::Social::ClientReportingEvent multiplayerState,
        ::Social::ServiceState         serviceState
    ) /*override*/;

    virtual void fireEventNPLNRpcFailure(
        int                                     rpcType,
        int                                     statusCode,
        ::Social::ClientReportingEvent          clientState,
        ::Social::ServiceState                  serviceState,
        ::std::optional<::std::chrono::seconds> requiredDelay
    ) /*override*/;

    virtual void fireEventSignInToIdentity(
        ::IMinecraftEventing::SignInAccountType accountType,
        ::Social::IdentitySignInTrigger         trigger,
        ::std::string const&                    signInSource,
        bool                                    signInUIShown,
        ::IMinecraftEventing::SignInStage       stage,
        ::Social::SignInResult                  result,
        int                                     retryCount,
        ::Social::PlayerIDs                     ids,
        ::std::string const&                    errorCode
    ) /*override*/;

    virtual void fireEventSignOutOfIdentity(
        ::IMinecraftEventing::SignInAccountType accountType,
        ::Social::IdentitySignInTrigger         trigger,
        ::std::string const&                    accountId,
        ::std::string const&                    errorCode
    ) /*override*/;

    virtual void fireEventNsaUpgradeResult(::Social::PlayFabStatus status) /*override*/;

    virtual void fireEventSignInEdu(
        ::edu::Role                                                     role,
        ::Identity::EduSignInStage                                      stage,
        ::std::string const&                                            tenantType,
        ::std::string const&                                            error,
        ::std::vector<::std::pair<::std::string, ::std::string>> const& details
    ) /*override*/;

    virtual void fireEventSignOutEdu(
        ::edu::Role          role,
        ::std::string const& tenantType,
        ::std::string const& action,
        ::std::string const& error
    ) /*override*/;

    virtual void fireEventSwitchAccountEdu(::edu::Role role, ::std::string const& tenantType) /*override*/;

    virtual void fireEventEduDemoConversion(::edu::Role role, ::LastClickedSource lastClickedSource) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventCloudSpoAuthenticationEdu(
        ::std::string const&       cloudWorldCorrelationId,
        ::EduCloudUtils::Operation spoTokenAcquisitionOperation,
        bool                       spoTokenAcquisitionSucceeded,
        ::std::optional<int64>     spoTokenTimeToExpiry,
        ::std::optional<int64>     spoTokenAge,
        ::std::optional<bool>      spoTokenAcquiredIsNew
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventCloudSpoAuthenticationEdu(
        ::std::string const&             cloudWorldCorrelationId,
        ::EduCloudUtils::Operation const spoTokenAcquisitionOperation,
        bool const                       spoTokenAcquisitionSucceeded,
        ::std::optional<int64>           spoTokenTimeToExpiry,
        ::std::optional<int64>           spoTokenAge,
        ::std::optional<bool>            spoTokenAcquiredIsNew
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventCloudOperationStartedEdu(
        ::EduCloudUtils::Operation            operation,
        ::EduCloud::CloudItemType             cloudItemType,
        ::std::string const&                  cloudCorrelationId,
        uint64                                size,
        ::std::optional<::std::string> const& driveItemId
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventCloudOperationStartedEdu(
        ::EduCloudUtils::Operation const      operation,
        ::EduCloud::CloudItemType const       cloudItemType,
        ::std::string const&                  cloudCorrelationId,
        uint64 const                          size,
        ::std::optional<::std::string> const& driveItemId
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventCloudOperationEndedEdu(
        ::EduCloudUtils::Operation            operation,
        ::EduCloud::CloudItemType             cloudItemType,
        ::std::string const&                  cloudCorrelationId,
        ::std::chrono::milliseconds           elapsedTime,
        uint                                  status,
        uint64                                size,
        ::std::optional<::std::string> const& driveItemId,
        ::std::optional<::std::string> const& errorCode,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& error
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventCloudOperationEndedEdu(
        ::EduCloudUtils::Operation const      operation,
        ::EduCloud::CloudItemType const       cloudItemType,
        ::std::string const&                  cloudCorrelationId,
        ::std::chrono::milliseconds const     elapsedTime,
        uint const                            status,
        uint64 const                          size,
        ::std::optional<::std::string> const& driveItemId,
        ::std::optional<::std::string> const& errorCode,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& error
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventCloudMyWorldsSummary(
        int totalWorldsCount,
        int placeholderCount,
        int needsUploadCount,
        int ctagMismatchCount,
        int conflictCount
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventCloudMyWorldsSummary(
        int const totalWorldsCount,
        int const placeholderCount,
        int const needsUploadCount,
        int const ctagMismatchCount,
        int const conflictCount
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventCloudConflictCheckEdu(
        ::std::string const&                 cloudCorrelationId,
        ::EduCloud::ConflictResolutionStatus conflictStatus
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventCloudConflictCheckEdu(
        ::std::string const&                       cloudCorrelationId,
        ::EduCloud::ConflictResolutionStatus const conflictStatus
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventPopupFiredEdu(
        ::std::string const&    dialogType,
        ::std::string const&    experienceId,
        ::std::string const&    title,
        ::ActiveDirectoryAction postAction
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventPopupFiredEdu(
        ::std::string const&          dialogType,
        ::std::string const&          experienceId,
        ::std::string const&          title,
        ::ActiveDirectoryAction const postAction
    ) /*override*/;
#endif

    virtual void fireEventPlayIntegrityCheck(
        ::std::string const& result,
        ::std::string const& appRecognitionVerdict,
        ::std::string const& deviceIntegrity,
        ::std::string const& appLicensingVerdict
    ) /*override*/;

    virtual void fireServerConnectionEvent(
        ::IConnectionEventing::ServerConnectionOutcome outcome,
        ::std::chrono::milliseconds                    pingLatency,
        double                                         timeElapsed,
        ::std::string const&                           creatorName,
        ::std::string const&                           worldId
    ) /*override*/;

    virtual void fireServerConnectionAttemptEvent(
        ::std::string const& creatorName,
        bool                 isTransfer,
        ::std::string const& serverAddress
    ) /*override*/;

    virtual void fireEventServerPlayerJoinedGame(
        ::NetworkIdentifier const& id,
        ::SubClientId              subId,
        ::std::string const&       firstConnectionTime
    ) /*override*/;

    virtual void fireEventScriptPluginDiscovery(::ScriptPluginResult const& pluginResult, bool client) /*override*/;

    virtual void fireEventScriptPluginRun(
        ::ScriptPluginResult const& pluginResult,
        ::std::chrono::microseconds runDuration,
        bool                        client
    ) /*override*/;

    virtual void fireEventScriptDebuggerListen(bool client, bool autoAttach) /*override*/;

    virtual void fireEventScriptDebuggerConnect(bool client, bool autoAttach, int retries) /*override*/;

    virtual void fireEditorEventToolActivated(::std::string const& toolName) /*override*/;

    virtual void fireEditorUndo(::std::string const& transactionName) /*override*/;

    virtual void fireEditorRedo(::std::string const& transactionName) /*override*/;

    virtual void fireEditorScriptAction(
        ::std::string const& scriptSource,
        ::std::string const& actionName,
        ::std::string const& actionMetadata
    ) /*override*/;

    virtual void fireEditorTutorialEvent(
        ::std::string_view                    type,
        ::std::optional<::std::string> const& state,
        ::std::string const&                  currentStage,
        ::std::optional<::std::string> const& previousStage
    ) /*override*/;

    virtual void fireEventStartClient(::std::string const& ipAddress, bool isTextToSpeechEnabled) /*override*/;

    virtual void fireEventHardwareInfo() /*override*/;

    virtual void fireEventDeviceLost() /*override*/;

    virtual void fireEventRenderingSizeChanged() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventDiskStatus(
        ::DiskStatus              status,
        ::Core::LevelStorageState errorCode,
        uint64                    freeSpace,
        int64                     remoteRemainingStorageB
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventDiskStatus(
        ::DiskStatus              status,
        ::Core::LevelStorageState errorCode,
        uint64                    freeSpace,
        int64 const               remoteRemainingStorageB
    ) /*override*/;
#endif

    virtual void fireEventStorageAreaFull(
        ::std::string const&                            areaPath,
        ::std::vector<::Bedrock::DirectoryEntry> const& diskSizeData
    ) /*override*/;

    virtual void fireEventUserStorageAreaSpaceInfo(
        ::IMinecraftEventing::UserStorageAreaSpaceInfoStatus spaceInfoStatus,
        ::std::function<uint64()>                            worldsSizeOnDiskFn,
        ::Core::FileStorageArea::StorageAreaSpaceInfo        storageAreaSpaceInfo
    ) /*override*/;

    virtual void fireEventAppPaused() /*override*/;

    virtual void fireEventAppUnpaused() /*override*/;

    virtual void fireEventAppSurfaceCreated() /*override*/;

    virtual void fireEventAppSurfaceDestroyed() /*override*/;

    virtual void fireEventPurchaseGameAttempt(
        ::std::string const& storeId,
        ::std::string const& activeTab,
        ::std::string const& productId
    ) /*override*/;

    virtual void fireEventPurchaseGameResult(int purchaseResult) /*override*/;

    virtual void fireEventTrialDeviceIdCorrelation(
        int64                myTime,
        ::std::string const& theirId,
        int64                theirTime,
        ::std::string const& theirLastSessionId
    ) /*override*/;

    virtual void fireEventDeviceIdManagerFailOnIdentityGained() /*override*/;

    virtual void fireEventDlcStorageFull(
        ::std::string const& productId,
        uint64               dlcSize,
        uint64               onDiskScratchSpace,
        uint64               scratchSpace,
        uint64               premiumSpace
    ) /*override*/;

    virtual void fireEventTotalDlcSizes(uint64 resourceSize, uint64 worldTemplateSize) /*override*/;

    virtual void fireEventPushNotificationReceived(::PushNotificationMessage const& msg) /*override*/;

    virtual void
    fireEventPushNotificationOpened(::std::string const& threadId, ::std::string const& deepLink) /*override*/;

    virtual void firePerfTestEvent(
        ::std::string const&                                    testArtifact,
        ::std::string const&                                    modelName,
        ::std::string const&                                    renderSize,
        uint                                                    renderDistance,
        uint                                                    simDistance,
        ::std::string const&                                    memorySize,
        ::std::vector<::std::pair<::std::string, float>> const& testArtifactData
    ) /*override*/;

    virtual void fireEventLicenseCheck(bool isLicensed, ::ExtraLicenseData& data) /*override*/;

    virtual void
    fireQueryOfferResult(::std::string const& storeID, int NumberOfOffers, bool QuerySucceeded) /*override*/;

    virtual void fireEventQueryPurchasesResult(
        ::std::string const& storeID,
        ::std::string const& priorPurchaseIds,
        int                  NumberOfPurchases,
        bool                 QuerySucceeded
    ) /*override*/;

    virtual void fireEventPurchaseFailureDetails(
        int                  httpCode,
        ::std::string const& errorMessage,
        ::std::string const& productId,
        ::std::string const& transactionId
    ) /*override*/;

    virtual void fireEventPlatformStorePurchaseFailure(
        ::std::string const& productId,
        ::std::string const& errorMessage
    ) /*override*/;

    virtual void fireEventDeviceAccountFailure(
        ::IMinecraftEventing::SignInStage               stage,
        ::IMinecraftEventing::DeviceAccountFailurePhase phase,
        uint                                            resultStatus,
        ::std::string const&                            accountID
    ) /*override*/;

    virtual void fireEventDeviceAccountSuccess(bool isNewAccount, ::std::string const& accountID) /*override*/;

    virtual void fireEventEntitlementListInfo(
        ::std::vector<::ContentIdentity>& entitlementContentIds,
        bool                              isLegacyList
    ) /*override*/;

    virtual void fireEventVideoPlayed(::std::string const& productId, ::std::string const& videoUrl) /*override*/;

    virtual void fireEventBundleSubOfferClicked(
        int                  offerIndex,
        int                  bundleSubOfferCount,
        ::std::string const& telemetryId,
        ::std::string const& productId,
        bool                 isOnSale,
        ::std::string const& timeRemainingOnSale
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventStoreOfferClicked(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventStoreOfferClicked(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventStoreOfferClicked(::std::string telemetryId, ::std::string const& productId) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    fireEventStoreOfferClicked(::std::string const telemetryId, ::std::string const& productId) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventPersonaOfferClicked(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;

    virtual void fireEventStoreSearch(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventPersonaOfferClicked(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;

    virtual void fireEventStoreSearch(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventSearchItemSelected(
        int                  correlationId,
        int                  sessionId,
        ::std::string const& productId,
        int                  row,
        int                  column,
        int                  currentPage,
        ::std::string const& searchType
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventSearchItemSelected(
        int const            correlationId,
        int const            sessionId,
        ::std::string const& productId,
        int const            row,
        int const            column,
        int const            currentPage,
        ::std::string const& searchType
    ) /*override*/;
#endif

    virtual void fireEventUserListUpdated(
        ::std::string const& productId,
        ::std::string const& listId,
        ::std::string const& operation,
        bool                 success
    ) /*override*/;

    virtual void fireEventCreatorFollowedUnfollowed(
        ::std::string const& creatorId,
        ::std::string const& operation,
        bool                 success
    ) /*override*/;

    virtual void fireEventUgcAcquisitionStateChanged(
        ::std::string const& ugcProductId,
        uint64               downloadSize,
        double               elapsedTime,
        bool                 isUpdate,
        int                  retries,
        bool                 silent,
        int                  numContentTrackers,
        ::std::string const& result,
        ::std::string const& resultDetails,
        int                  httpStatus,
        int                  errorCode,
        bool                 optimizedPack
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventSearchCatalogRequest(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventSearchCatalogRequest(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventStoreSessionResponse(
        ::std::string const& responseType,
        int                  status,
        int                  retryCount,
        bool                 asyncServicesManager
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventStoreSessionResponse(
        ::std::string const& responseType,
        int const            status,
        int const            retryCount,
        bool const           asyncServicesManager
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventStoreDiscoveryRequestResponse(
        int                                   retryAttempt,
        ::std::optional<int>                  errorStatus,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& errorCode
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventStoreDiscoveryRequestResponse(
        int const                             retryAttempt,
        ::std::optional<int>                  errorStatus,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& errorCode
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void
    fireEventStoreInventoryRefreshRequestResponse(int status, int retryAttempt, bool asyncServicesManager) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventStoreInventoryRefreshRequestResponse(
        int const  status,
        int const  retryAttempt,
        bool const asyncServicesManager
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventInventoryVersionRefreshRequestResponse(
        int  status,
        int  retryAttempt,
        bool asyncServicesManager
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventInventoryVersionRefreshRequestResponse(
        int const  status,
        int const  retryAttempt,
        bool const asyncServicesManager
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventServerDrivenLayoutPageLoaded(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::string                                                                               pageID,
        int                                                                                         requestSize,
        int                                                                                         responseSize,
        int                                                                                         rowCount,
        int                                                                                         itemCount,
        int                                                                                         imageCount
    ) /*override*/;

    virtual void fireEventServerDrivenLayoutImagesLoaded(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::string                                                                               pageID,
        ::ImageTelemetryInfo const&                                                                 imageTelemetryInfo
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventServerDrivenLayoutPageLoaded(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::string                                                                               pageID,
        int                                                                                         requestSize,
        int                                                                                         responseSize,
        int                                                                                         rowCount,
        int                                                                                         itemCount,
        int                                                                                         imageCount
    ) /*override*/;

    virtual void fireEventServerDrivenLayoutImagesLoaded(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::string                                                                               pageID,
        ::ImageTelemetryInfo const&                                                                 imageTelemetryInfo
    ) /*override*/;
#endif

    virtual void fireEventTreatmentsSet(
        ::std::vector<::std::string> const& treatments,
        ::std::string const&                treatmentContext
    ) /*override*/;

    virtual void updateAppliedTreatmentPacks(::std::vector<::std::string> const& treatmentTags) /*override*/;

    virtual void fireEventProgressionsSet(::std::vector<::std::string> const& progressions) /*override*/;

    virtual void fireEventTreatmentsCleared() /*override*/;

    virtual void fireEventPackImportTimeout(::std::string const& productId) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventFatalClientPackError(
        ::FatalClientPackErrorType       errorType,
        ::gsl::span<::std::string const> packIds
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventFatalClientPackError(
        ::FatalClientPackErrorType       errorType,
        ::gsl::span<::std::string const> packIds
    ) /*override*/;
#endif

    virtual void fireEventPackActivationError(
        ::std::string const& errorType,
        ::std::string const& errorDetail,
        ::std::string const& packAction,
        ::std::string const& packId,
        ::std::string const& contentType,
        bool                 isFatal
    ) /*override*/;

    virtual void fireEventStoreErrorPage(
        ::std::string const& errorCode,
        ::std::string const& pageId,
        ::std::string const& discoveryServiceTitleId,
        ::std::string const& playFabTitleId
    ) /*override*/;

    virtual void setServerIdsforClient(
        ::std::string const&                         multiplayerCorrelationId,
        ::std::string const&                         serverVersion,
        ::Social::Events::ServerTelemetryData const& serverTelemetryData
    ) /*override*/;

    virtual void removeServerIdsForClient() /*override*/;

    virtual void setConnectionCommonProperties(
        uint                 userId,
        ::std::string const& connectionGUID,
        ::NetworkType        networkType
    ) /*override*/;

    virtual void removeConnectionCommonProperties(uint userId) /*override*/;

    virtual void trySetExperienceIdentifiers(
        ::std::string const&                  experienceId,
        ::std::optional<::std::string> const& existingSessionId
    ) /*override*/;

    virtual void removeExperienceIdentifiers() /*override*/;

    virtual ::std::string getExperienceId() const /*override*/;

    virtual ::std::string getExperienceSessionId() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventOptionsUpdated(
        bool                                                                                        onStartup,
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventOptionsUpdated(
        bool                                                                                        onStartup,
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

    virtual void fireEventChatSettingsUpdated(
        ::Player const*                                  player,
        ::std::vector<::Social::Events::Property> const& properties
    ) const /*override*/;

    virtual void
    fireEventControlRemappedByPlayer(::std::string const& actionName, ::RawInputType inputType, int keyCode) const
        /*override*/;

    virtual void fireEventDifficultySet(
        ::SharedTypes::Legacy::Difficulty oldDifficulty,
        ::SharedTypes::Legacy::Difficulty newDifficulty
    ) /*override*/;

    virtual void
    fireEventGameRulesUpdated(bool oldValue, bool newValue, ::std::string const& gameRuleName) /*override*/;

    virtual void fireEventGameRulesUpdated(int oldValue, int newValue, ::std::string const& gameRuleName) /*override*/;

    virtual void
    fireEventGameRulesUpdated(float oldValue, float newValue, ::std::string const& gameRuleName) /*override*/;

    virtual void fireCurrentInputUpdated(uint userId, ::InputMode inputMode) /*override*/;

    virtual void fireEventSplitScreenUpdated(::SplitScreenUpdatedEventData const& data) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventPerformanceMetrics(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::ProfilerLiteTelemetry const&                                                              profileTelemetry,
        bool                                                                                        IsEcoFrameThrottled,
        int                                                                                         fpsThrottle
    ) /*override*/;

    virtual void fireEventPerformanceContext(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::PerfContextTrackerReport const&                                                           perfContextReport,
        bool                                                                                        IsEcoFrameThrottled,
        int                                                                                         fpsThrottle
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventPerformanceMetrics(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::ProfilerLiteTelemetry const&                                                              profileTelemetry,
        bool                                                                                        IsEcoFrameThrottled,
        int                                                                                         fpsThrottle
    ) /*override*/;

    virtual void fireEventPerformanceContext(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::PerfContextTrackerReport const&                                                           perfContextReport,
        bool                                                                                        IsEcoFrameThrottled,
        int                                                                                         fpsThrottle
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventProfilerUsed(::std::string_view profilerName) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventProfilerUsed(::std::string_view const profilerName) /*override*/;
#endif

    virtual void
    fireEventProfilerMetadata(::Bedrock::Profiling::Orchestrator::ProfilerMetadataParams const& params) /*override*/;

    virtual void
    fireEventProfilerCapture(::Bedrock::Profiling::Orchestrator::ProfilerCaptureParams const& params) /*override*/;

    virtual void
    fireEventChunkProfilerCapture(::Bedrock::ChunkDiag::CombinedChunkHealthScores const& scores) /*override*/;

    virtual void fireTextureStreamingPerf(
        ::dragon::texturestreaming::TextureStreamingPerformanceTelemetryData const& perfData
    ) /*override*/;

    virtual void fireEventScreenChanged(
        uint const&                                               userId,
        ::std::string const&                                      screenName,
        ::std::unordered_map<::std::string, ::std::string> const& additionalProperties
    ) /*override*/;

    virtual void fireEventImGuiScreenChanged(
        ::std::string const&                                      screenName,
        ::std::unordered_map<::std::string, ::std::string> const& additionalProperties
    ) /*override*/;

    virtual void fireEventPopupClosed(::std::string const& popupName) const /*override*/;

    virtual void
    fireEventNewContentCheckCompleted(::std::string const& newContentPrefix, bool hasNewStoreContent) /*override*/;

    virtual void fireEventEncyclopediaTopicChanged(::std::string const& topicName, ::InputMode inputMode) /*override*/;

    virtual void fireEventHowToPlayTopicChanged(::std::string const& topicName, ::InputMode inputMode) /*override*/;

    virtual void fireEventAndroidHelpRequest() /*override*/;

    virtual void fireEventWorldFilesListed(
        uint64 numLevels,
        uint64 totalSizeMB,
        uint64 largestLevelMB,
        uint64 smallestLevelMB,
        uint64 totalRemoteStorageMB,
        uint64 avgRemoteStorageMB
    ) /*override*/;

    virtual void fireEventStorage(int state, ::std::string const& extra) /*override*/;

    virtual void fireEventStorageReport(::std::string const& report) /*override*/;

    virtual void fireEventWorldSaveAndExit(
        ::LevelStorageEventingContext const&                      context,
        ::WorldSaveAndExitStorageTelemetryData const&             storageData,
        ::std::vector<::WorldSaveAndExitPackTelemetryData> const& packs
    ) /*override*/;

    virtual void fireEventPlayerMessageSay(::std::string const& fromName, ::std::string const& message) /*override*/;

    virtual void fireEventPlayerMessageTell(
        ::std::string const& fromName,
        ::std::string const& toName,
        ::std::string const& message
    ) /*override*/;

    virtual void fireEventPlayerMessageChat(::std::string const& fromName, ::std::string const& message) /*override*/;

    virtual void fireEventPlayerMessageMe(::std::string const& fromName, ::std::string const& message) /*override*/;

    virtual void fireEventPlayerMessageTitle(
        ::std::string const& fromName,
        ::std::string const& toName,
        ::std::string const& message
    ) /*override*/;

    virtual void
    fireEventPlayerKicked(::std::string const& sessionType, ::std::string const& kickedPlayer) /*override*/;

    virtual void fireEventPlayerBanned(::std::string const& bannedPlayer) /*override*/;

    virtual void fireEventChunkLoaded(::LevelChunk& chunk) /*override*/;

    virtual void fireEventChunkUnloaded(::LevelChunk& chunk) /*override*/;

    virtual void fireEventChunkChanged(::LevelChunk& chunk) /*override*/;

    virtual void fireEventPackPlayed(::PackInstance const& packInstance, uint priority) /*override*/;

    virtual void fireEventRespondedToAcceptContent(
        ::PacksInfoData const& data,
        bool                   accepted,
        bool                   downloadOptionalResourcePacks
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void
    fireEventStackLoaded(::StackStats const& stats, ::gsl::span<::PackInstance const> packInstances) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    fireEventStackLoaded(::StackStats const& stats, ::gsl::span<::PackInstance const> packInstances) /*override*/;
#endif

    virtual void firePackSettingsEvent(
        ::PackManifest const& manifest,
        ::std::string         serializedPackSettings,
        int                   subpackIndex,
        ::std::string const&  subpackName,
        int                   subpackCount
    ) /*override*/;

    virtual void fireEventTreatmentPackApplied(::PackManifest const& manifest) /*override*/;

    virtual void fireEventTreatmentPackDownloadFailed(
        ::std::string productId,
        ::std::string packId,
        ::std::string versionNumber,
        ::std::string requiredTreatmentTag
    ) /*override*/;

    virtual void fireEventTreatmentPackDownloaded(
        ::std::string productId,
        ::std::string packId,
        ::std::string versionNumber,
        ::std::string requiredTreatmentTag
    ) /*override*/;

    virtual void fireEventTreatmentPackRemoved(::std::string packId) /*override*/;

    virtual void fireEventPackDeleted(
        ::std::string_view   reason,
        ::std::string const& packId,
        ::PackType           packType,
        ::PackOrigin         packLocation,
        ::std::string const& packOptimizationVersion,
        int64                freedBytes,
        bool                 succeeded,
        int64                remainingBytes
    ) /*override*/;

    virtual void fireCDNDownloadEvent(
        ::std::string const&                                packId,
        ::std::string const&                                versionNumber,
        ::std::string const&                                hostUrl,
        ::IMinecraftEventing::CDNDownloadResult const&      downloadResult,
        ::IMinecraftEventing::CDNDownloadEventOrigin const& origin,
        float const&                                        elapsedTime
    ) /*override*/;

    virtual void
    fireEventContentLogsInWorldSession(::std::string const& logArea, uint errorCount, uint warningCount) /*override*/;

    virtual void fireEventEntitlementCacheLoadTimeout() /*override*/;

    virtual void fireTextToSpeechToggled(bool uiTTS, bool chatTTS) /*override*/;

    virtual void fireEventWorldLoadedClassroomCustomization(
        ::IMinecraftEventing::WorldClassroomCustomization                  customization,
        ::buffer_span<::std::pair<::std::string_view, ::std::string_view>> details
    ) /*override*/;

    virtual void
    fireClassroomSettingUpdated(::ClassroomSetting classroomSetting, ::SettingsScreenMode settingMode) /*override*/;

    virtual void fireEventNpcPropertiesUpdated(::Actor& npcOwner, bool isEditorWorldbuilder) /*override*/;

    virtual void fireEventBoardTextUpdated(::ChalkboardBlockActor& board) /*override*/;

    virtual void fireEventCameraUsed(bool isSelfie) /*override*/;

    virtual void fireEventPortfolioExported(int imageCount, int captionedCount) /*override*/;

    virtual void fireQuickPlayEvent() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void firePermissionsSetEvent(
        ::PlayerPermissionLevel  prevPlayerPermissionLevel,
        ::CommandPermissionLevel prevCommandPermissionLevel,
        ::PlayerPermissionLevel  playerPermissionLevel,
        ::CommandPermissionLevel commandPermissionLevel
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void firePermissionsSetEvent(
        ::PlayerPermissionLevel const  prevPlayerPermissionLevel,
        ::CommandPermissionLevel const prevCommandPermissionLevel,
        ::PlayerPermissionLevel const  playerPermissionLevel,
        ::CommandPermissionLevel const commandPermissionLevel
    ) /*override*/;
#endif

    virtual void fireExternalUriLaunched(::std::string const& uri) const /*override*/;

    virtual void fireUserGeneratedUriLaunched(::UserGeneratedUriSource source) const /*override*/;

    virtual void fireUserGeneratedUriLaunchFailed(
        ::UserGeneratedUriSource              source,
        ::Util::ResourceUri::ValidationStatus reasonCode,
        ::std::string const&                  additionalData
    ) const /*override*/;

    virtual void fireEventEmptyLibraryCategoryError(::std::string const& categoryTitle) const /*override*/;

    virtual void
    fireCodeBuilderCachePerformance(::std::string const& stage, ::std::chrono::milliseconds elapsedTimeMS) const
        /*override*/;

    virtual void fireCodeBuilderLoadPerformance(
        ::std::string const&        stage,
        uint64                      tutorialSize,
        uint64                      downloadSize,
        ::std::chrono::milliseconds elapsedTimeMS
    ) const /*override*/;

    virtual void
    fireCodeBuilderRunPerformance(::std::string const& stage, ::std::chrono::milliseconds elapsedTimeMS) const
        /*override*/;

    virtual void fireLibraryButtonPressed(
        ::std::string const& productId,
        ::std::string const& worldName,
        ::std::string const& buttonAction
    ) /*override*/;

    virtual void fireCourseButtonPressed(::std::string const& courseTitle, ::std::string const& courseId) /*override*/;

    virtual void fireLessonActionTaken(
        ::std::string const&                        lessonTitle,
        ::std::string const&                        lessonId,
        ::std::string const&                        courseId,
        ::IMinecraftEventing::EducationLessonAction buttonAction,
        int                                         score
    ) /*override*/;

    virtual void fireLessonProgressEvent(
        ::std::string const& lessonTitle,
        ::std::string const& lessonId,
        ::std::string const& courseId,
        ::std::string const& activityId,
        ::std::string const& action,
        ::std::string const& educationCreatorID,
        ::std::string const& educationCreatorWorldID,
        int                  score
    ) /*override*/;

    virtual void fireShareButtonPressed(
        ::std::string const& location,
        ::EduShareUriType    shareType,
        ::EduShareMethodType methodType,
        bool                 includesResource
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireLessonCompleteDialogOpened(::IMinecraftEventing::LessonCompleteDialogEntryPoint entryPoint) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    fireLessonCompleteDialogOpened(::IMinecraftEventing::LessonCompleteDialogEntryPoint const entryPoint) const
        /*override*/;
#endif

    virtual void fireEventEduiOSPurchaseTransaction(::TransactionStatus const& status) const /*override*/;

    virtual void fireInAppCodeBuilderActivated(
        ::OpenCodeMethod     method,
        ::std::string const& ideName,
        ::std::string const& educationCreatorID,
        ::std::string const& educationCreatorWorldID
    ) const /*override*/;

    virtual void fireInAppCodeBuilderDismissed(::std::string const& ideName) const /*override*/;

    virtual void fireCodeCommandButtonPressed() /*override*/;

    virtual void fireIDESelected(::std::string const& name) const /*override*/;

    virtual void fireEventEduResources() const /*override*/;

    virtual void fireEventCodeBuilderClosed() const /*override*/;

    virtual void fireEventCodeBuilderLog(
        ::Webview::TelemetryCommonProperties const& properties,
        ::std::string const&                        message,
        ::std::string&                              level
    ) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventCodeBuilderScoreChanged(::std::string const& objective, int score) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventCodeBuilderScoreChanged(::std::string const& objective, int const score) const /*override*/;
#endif

    virtual void fireEventEduServiceStatus(
        ::std::string const&                                               serviceName,
        ::std::string const&                                               requestName,
        int                                                                durationMS,
        ::buffer_span<::std::pair<::std::string_view, ::std::string_view>> details
    ) const /*override*/;

    virtual void fireEventCodeBuilderRuntimeAction(::std::string const& action) const /*override*/;

    virtual void
    fireEventWebviewDownload(::std::string const& downloadState, ::WebviewDownloadInfo const& downloadInfo) const
        /*override*/;

    virtual void fireEduServiceRequestFailed(
        ::std::string const&                                               serviceName,
        ::std::string const&                                               requestName,
        ::std::string const&                                               error,
        ::buffer_span<::std::pair<::std::string_view, ::std::string_view>> details
    ) const /*override*/;

    virtual void fireEventButtonPressed(
        ::std::string const&                                      buttonName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    ) const /*override*/;

    virtual void fireEventOptionsChanged(
        ::std::string const&                            optionGroup,
        ::std::unordered_map<::std::string, int> const& events
    ) const /*override*/;

    virtual void fireEventOptionsChangedAlt(
        ::std::string const&                                                       optionGroup,
        ::std::unordered_map<::std::string, ::Social::Events::OptionChange> const& changes
    ) const /*override*/;

    virtual void fireEventModalShown(
        ::std::string const&                                      modalName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    ) const /*override*/;

    virtual void fireEventTagButtonPressed(::std::string const& tag, bool showMore) const /*override*/;

    virtual void fireEventLevelDataOverride(::std::string_view valueName) const /*override*/;

    virtual void fireEventEduContentVerificationFailed() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventLibrarySearch(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventLibrarySearch(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) const /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventLibrarySearchItemSelected(
        int                  sessionId,
        int                  correlationId,
        ::std::string const& productId,
        int                  row,
        int                  column
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventLibrarySearchItemSelected(
        int const            sessionId,
        int const            correlationId,
        ::std::string const& productId,
        int const            row,
        int const            column
    ) const /*override*/;
#endif

    virtual void fireEventControlTipsPanelUpdated(::EduControlPanelUpdateType updateType, double elapsedTimeSec) const
        /*override*/;

    virtual void fireEventWorldExported(int64 worldSeed, uint64 worldSize) /*override*/;

    virtual void fireEventWorldImported(int64 worldSeed, uint64 worldSize) /*override*/;

    virtual void fireEventWorldImportedResult(::FileArchiverOutcome importResult) /*override*/;

    virtual void
    fireGlobalResourcePackCrashRecovery(::PackInstance& packInstance, ::mce::UUID recoveryID, int order) /*override*/;

    virtual void fireEventRealmShared(
        ::std::string const&                   url,
        ::IMinecraftEventing::ShareMode const& mode,
        int64 const&                           worldId
    ) /*override*/;

    virtual void fireEventRealmMemberlistCleared(int64 const& worldId, int const& numberOfUsersRemoved) /*override*/;

    virtual void fireEventRealmUrlGenerated(::std::string const& url, int64 const& worldId) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventStructureExport(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::IMinecraftEventing::ExportOutcome                                                         outcome,
        ::IMinecraftEventing::ExportStage                                                           stage
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventStructureExport(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::IMinecraftEventing::ExportOutcome                                                         outcome,
        ::IMinecraftEventing::ExportStage                                                           stage
    ) const /*override*/;
#endif

    virtual void fireEventContentShared(
        ::std::string const&                   productId,
        ::std::string const&                   url,
        ::IMinecraftEventing::ShareMode const& mode
    ) /*override*/;

    virtual void fireMinecraftVersionLaunched(bool launchedLegacy) /*override*/;

    virtual void fireMinecraftVersionInviteAccepted(bool launchedLegacy, uint64 inviteGameOwner) /*override*/;

    virtual void fireInviteStatusReceived(::std::string id) /*override*/;

    virtual void fireInviteStatusSentImpl(uint userId, ::std::vector<::std::string> invitationIds) /*override*/;

    virtual void fireDayOneExperienceStateChanged(
        ::IMinecraftEventing::DayOneExperienceState newState,
        ::std::optional<uint>                       importedWorldIndex,
        ::std::optional<uint64>                     importedWorldTimestamp
    ) /*override*/;

    virtual void fireContentDecryptionFailure(
        ::std::string const& failedContentIds,
        ::std::string const& contentKey,
        ::std::string const& failurePoint
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireWorldConversionAttemptEvent(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireWorldConversionAttemptEvent(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

    virtual void fireWorldConversionInitiatedEvent(::std::string const& converterVersion) /*override*/;

    virtual void fireWorldUpgradedToCnCPart2(
        bool                 willUpgrade,
        ::std::string const& baseGameVersion,
        ::Experiments const& experiments,
        ::std::string const& lastOpenedVersion,
        ::LevelSeed64        worldSeed,
        float                worldSizeMB
    ) /*override*/;

    virtual void fireEventAssertFailed(::std::string const& assertBucket, ::std::string const& message) /*override*/;

    virtual void fireEventCrashSystemFailedToInit() /*override*/;

    virtual void fireChatUsedEvent(uint chatLength, bool isSlashCommand) /*override*/;

    virtual void fireEventJoinByCode(::std::string const&) /*override*/;

    virtual void fireEventAppInitFileOpenStats(
        ::Core::Profile::FileCounters const& openForRead,
        ::Core::Profile::FileCounters const& openForWrite
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventStartupPerformance(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;

    virtual void fireEventOnAppStart(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;

    virtual void fireEventOnAppSuspend(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::IMinecraftEventing::SuspendTriggersDisconnect                                             triggersDisconnect,
        bool reconnectOnResumeEnabled,
        bool forceDisableEvents
    ) /*override*/;

    virtual void fireEventOnAppResume(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::optional<int64> sessionAuthValidUntil
    ) /*override*/;

    virtual void fireEventOnDeviceLost(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventStartupPerformance(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;

    virtual void fireEventOnAppStart(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;

    virtual void fireEventOnAppSuspend(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::IMinecraftEventing::SuspendTriggersDisconnect                                             triggersDisconnect,
        bool reconnectOnResumeEnabled,
        bool forceDisableEvents
    ) /*override*/;

    virtual void fireEventOnAppResume(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::optional<int64> sessionAuthValidUntil
    ) /*override*/;

    virtual void fireEventOnDeviceLost(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

    virtual void
    fireEventRealmsGeneralCall(::std::string const& callName, ::Bedrock::Http::Status returnCode) /*override*/;

    virtual void fireEventRealmsRealmSpecificCall(
        ::std::string const&    callName,
        int64                   realmId,
        ::Bedrock::Http::Status returnCode
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventRealmDownload(
        ::std::string const& correlationId,
        ::std::string const& downloadStage,
        int                  errorCode,
        int                  realmId,
        int                  fileSizeKB
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventRealmDownload(
        ::std::string const& correlationId,
        ::std::string const& downloadStage,
        int const            errorCode,
        int const            realmId,
        int const            fileSizeKB
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventRealmBackupDownloadFailed(
        int                              realmId,
        ::std::string const&             reason,
        int64                            worldSizeBytes,
        int64                            availableStorageBytes,
        ::gsl::span<::std::string const> packIds
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventRealmBackupDownloadFailed(
        int const                        realmId,
        ::std::string const&             reason,
        int64 const                      worldSizeBytes,
        int64 const                      availableStorageBytes,
        ::gsl::span<::std::string const> packIds
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventRealmUpload(
        ::std::string const& correlationId,
        ::std::string const& uploadStage,
        int                  errorCode,
        int                  realmId,
        int                  fileSizeKB,
        bool                 isPack
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventRealmUpload(
        ::std::string const& correlationId,
        ::std::string const& uploadStage,
        int const            errorCode,
        int const            realmId,
        int const            fileSizeKB,
        bool const           isPack
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventRealmsPackUpload(
        int                  realmId,
        int                  slotIndex,
        ::std::string const& packId,
        ::std::string const& packVersion,
        ::PackType           packType,
        ::std::string const& packClassification,
        ::std::string const& packOptimizationVersion,
        bool                 hasContentIdentity,
        bool                 isPremium,
        ::PackOrigin         packOrigin,
        int                  stackPosition,
        uint64               packSizeBytes
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventRealmsPackUpload(
        int const            realmId,
        int const            slotIndex,
        ::std::string const& packId,
        ::std::string const& packVersion,
        ::PackType           packType,
        ::std::string const& packClassification,
        ::std::string const& packOptimizationVersion,
        bool const           hasContentIdentity,
        bool const           isPremium,
        ::PackOrigin         packOrigin,
        int const            stackPosition,
        uint64 const         packSizeBytes
    ) /*override*/;
#endif

    virtual void
    fireRealmConnectionEventStart(::IMinecraftEventing::RealmConnectionFlow realmConnectionFlow) /*override*/;

    virtual void
    fireRealmConnectionEventRealmAPIRequest(::IMinecraftEventing::RealmConnectionFlow realmConnectionFlow) /*override*/;

    virtual void fireRealmConnectionEventRealmAPIResponse(
        ::IMinecraftEventing::RealmConnectionFlow realmConnectionFlow,
        int                                       responseCode
    ) /*override*/;

    virtual void fireRealmConnectionEventGenericLambdaCalled(
        ::IMinecraftEventing::RealmConnectionFlow   realmConnectionFlow,
        ::IMinecraftEventing::RealmConnectionLambda realmConnectionLambda,
        ::IMinecraftEventing::RealmConnectionResult realmConnectionResult
    ) /*override*/;

    virtual void fireIgnoredNotificationsEvent(
        ::IMinecraftEventing::IgnoredNotificationsType              notificationType,
        int                                                         notificationCount,
        ::std::set<::IMinecraftEventing::IgnoredNotificationSource> notificationSources
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireClubsOpenFeedScreenEvent(
        ::IMinecraftEventing::ClubsFeedScreenSource source,
        int64                                       realmId,
        ::std::string const&                        clubId,
        int                                         unreadPosts
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireClubsOpenFeedScreenEvent(
        ::IMinecraftEventing::ClubsFeedScreenSource const source,
        int64 const                                       realmId,
        ::std::string const&                              clubId,
        int                                               unreadPosts
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireClubsEngagementEvent(
        ::IMinecraftEventing::ClubsEngagementAction     action,
        ::IMinecraftEventing::ClubsEngagementTargetType engagementTargetType,
        char const*                                     target,
        int64                                           realmId,
        ::std::string const&                            clubId
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireClubsEngagementEvent(
        ::IMinecraftEventing::ClubsEngagementAction     action,
        ::IMinecraftEventing::ClubsEngagementTargetType engagementTargetType,
        char const*                                     target,
        int64 const                                     realmId,
        ::std::string const&                            clubId
    ) /*override*/;
#endif

    virtual void fireEventCopyWorldEducationEnabled() /*override*/;

    virtual void fireEventRespawn(::Player& player, int dimID) /*override*/;

    virtual void
    fireEventServerRespawnSearchTime(::Player& player, ::PlayerRespawnTelemetryData const& data) /*override*/;

    virtual void fireEventUnknownBlockReceived(::NewBlockID const& blockId, ushort data) /*override*/;

    virtual void fireEventCompoundCreatorCreated(int compoundId, int count) /*override*/;

    virtual void fireEventLabTableCreated(int reactionId, int productId, int productAux) /*override*/;

    virtual void fireEventElementConstructorUsed(
        int                                             atomicNumber,
        int                                             count,
        ::IMinecraftEventing::ElementConstructorUseType useType
    ) /*override*/;

    virtual void fireEventReducerBlockEntered(::ItemDescriptor const& item) /*override*/;

    virtual void fireEventMultiplayerSessionUpdate(::Bedrock::NonOwnerPointer<::Level> level) /*override*/;

    virtual void fireEventLevelDestruct() /*override*/;

    virtual void flagEventDeepLink() /*override*/;

    virtual void flagEventPlayerGameTypeDefault(bool isDefault) /*override*/;

    virtual void fileEventCloudWorldPullFailed(
        ::std::string const& reason,
        ::std::string const& worldID,
        bool                 localLevelDatUsed
    ) /*override*/;

    virtual void
    fireEventLevelDatLoadFailed(::std::string const& reason, ::std::string const& worldID, bool isFatal) /*override*/;

    virtual void fireEventWorldCorruptionCausedWorldShutdown(
        ::LevelStorageEventingContext const& context,
        ::std::string const&                 reason,
        ::std::optional<bool>                isOutOfDiskSpace
    ) /*override*/;

    virtual void
    fireEventClientLeftGameDueToUnrecoverableError(::std::string const& reason, bool isServer) /*override*/;

    virtual void fireEventServerShutdownDueToError(::std::string const& reason) /*override*/;

    virtual void fireEventServerInitializationFailed(
        ::std::string const& failReason,
        bool                 serverLevelExists,
        bool                 serverNetworkHandlerValid
    ) /*override*/;

    virtual void fireEventDBStorageSizeSnapshot(
        ::LevelStorageEventingContext const& context,
        ::DBStorageFolderWatcher const&      folderWatcher,
        ::DBStorageFolderWatcherSnapshotKind kind
    ) /*override*/;

    virtual void fireEventLevelDBPerformanceData(
        ::LevelStorageEventingContext const&       context,
        ::DBStoragePerformanceTelemetryData const& perfData
    ) /*override*/;

    virtual void
    fireEventDBReadFail(::LevelStorageEventingContext const& context, ::std::string const& reason) /*override*/;

    virtual void fireEventWorldHistoryPackSourceMissingDuringUpgrade(
        ::std::string const& worldPath,
        ::std::string const& levelId,
        ::std::string const& deletionCandidate
    ) /*override*/;

    virtual void fireStructureBlockAction(
        ::IMinecraftEventing::StructureBlockActionType structureBlockActionType,
        ::StructureEditorData const&                   structureEditorData,
        ::StructureTelemetryClientData const*          telemetryClientData
    ) /*override*/;

    virtual void fireStructureBlockRedstoneActivated(
        ::IMinecraftEventing::StructureBlockActionType structureBlockActionType,
        ::StructureEditorData const&                   structureEditorData,
        ::StructureTelemetryClientData const*          telemetryClientData
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventSidebarNavigation(
        uint const&          userId,
        ::std::string const& layoutType,
        ::std::string const& telemetryId,
        int                  depthLevel,
        bool                 isSelected,
        bool                 areChildrenVisible,
        bool                 hasChildren
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventSidebarNavigation(
        uint const&          userId,
        ::std::string const& layoutType,
        ::std::string const& telemetryId,
        int const            depthLevel,
        bool const           isSelected,
        bool const           areChildrenVisible,
        bool const           hasChildren
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventSidebarVerboseToggled(
        uint const&          userId,
        ::std::string const& layoutType,
        ::std::string const& verboseNavigationType,
        bool                 verboseState
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventSidebarVerboseToggled(
        uint const&          userId,
        ::std::string const& layoutType,
        ::std::string const& verboseNavigationType,
        bool const           verboseState
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventPersonaUserLoadedActive(
        ::persona::ProfileType personaProfile,
        ::std::string const&   classicSkinId,
        bool                   personaUsesClassicSkin
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventPersonaUserLoadedActive(
        ::persona::ProfileType const personaProfile,
        ::std::string const&         classicSkinId,
        bool                         personaUsesClassicSkin
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventPersonaItemPreviewed(
        ::persona::ProfileType              personaProfile,
        ::std::string const&                itemOfferId,
        ::std::string const&                productId,
        uint                                row,
        uint                                column,
        ::IMinecraftEventing::PromotionType promotionType,
        bool                                isOwned,
        ::std::string const&                creatorId,
        ::std::string const&                creatorName,
        double                              secondsToLoadContent,
        ::StoreEventData::StoreType         storeType
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventPersonaItemPreviewed(
        ::persona::ProfileType const        personaProfile,
        ::std::string const&                itemOfferId,
        ::std::string const&                productId,
        uint                                row,
        uint                                column,
        ::IMinecraftEventing::PromotionType promotionType,
        bool                                isOwned,
        ::std::string const&                creatorId,
        ::std::string const&                creatorName,
        double                              secondsToLoadContent,
        ::StoreEventData::StoreType         storeType
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventPersonaAvatarUpdated(
        ::persona::ProfileType              personaProfile,
        ::std::vector<::std::string> const& newAppearancePieceIds,
        ::std::vector<bool> const&          newPieces,
        ::std::vector<bool> const&          tintedPieces,
        bool                                isNewPersona,
        bool                                isBeingDeleted,
        ::std::string const&                bodySize,
        ::std::string const&                armSize,
        ::std::string const&                classicSkinId,
        bool                                usesClassicSkin,
        ::std::vector<::std::string> const& emotesPieceIds,
        ::std::vector<::std::string> const& emoteSlotNumbers
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventPersonaAvatarUpdated(
        ::persona::ProfileType const        personaProfile,
        ::std::vector<::std::string> const& newAppearancePieceIds,
        ::std::vector<bool> const&          newPieces,
        ::std::vector<bool> const&          tintedPieces,
        bool                                isNewPersona,
        bool                                isBeingDeleted,
        ::std::string const&                bodySize,
        ::std::string const&                armSize,
        ::std::string const&                classicSkinId,
        bool                                usesClassicSkin,
        ::std::vector<::std::string> const& emotesPieceIds,
        ::std::vector<::std::string> const& emoteSlotNumbers
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventPersonaSkinChanged(
        ::persona::ProfileType personaProfile,
        ::std::string const&   classicSkinId,
        bool                   isClassicSkinUsed
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventPersonaSkinChanged(
        ::persona::ProfileType const personaProfile,
        ::std::string const&         classicSkinId,
        bool                         isClassicSkinUsed
    ) /*override*/;
#endif

    virtual void
    fireEventPersonaAvatarsListed(::std::vector<::persona::ProfileType> const& profileTypesUsed) /*override*/;

    virtual void fireEventPersonaEmotePlayed(
        ::std::string const& emoteProductId,
        bool                 isEmoteEndedEarly,
        int                  emoteSlotId
    ) /*override*/;

    virtual void fireEventDefaultCastSelected(
        int                  previewIndex,
        ::mce::UUID          appearanceId,
        ::std::string const& appearanceName
    ) /*override*/;

    virtual void fireEventPersonaInitalizationEvent(
        uint                 secondsToCompletion,
        ::std::string const& status,
        ::std::string const& user
    ) /*override*/;

    virtual void
    fireEventPersonaGeneralError(::std::string const& personaErrorName, uint duplicateErrorsFired) /*override*/;

    virtual void fireEventPersonaLoadingPieces(uint piecesLoaded, double timeToLoadInSeconds) /*override*/;

    virtual void fireEventPersonaPiecePackEviction(
        uint   cacheSizeBeforeEviction,
        uint   evictedCount,
        uint   failedCount,
        uint   protectedCount,
        bool   evictionLimitedByBatch,
        double passDurationInSeconds
    ) /*override*/;

    virtual void fireEventProfileImageFetched(
        ::std::string const& imageType,
        ::std::string const& fetchOutcome,
        bool                 servedFromCache,
        int                  httpStatus,
        uint                 fetchDurationMs
    ) /*override*/;

    virtual void fireEventPersonaCreationFailed(
        ::std::string_view errorName,
        ::std::string_view pieceId,
        bool               missingTop,
        bool               missingBottom,
        ::std::string_view repositoryPieceType,
        ::std::string_view appearancePieceType
    ) /*override*/;

    virtual void fireEventPersonaCategoryInformation(::std::string const& categoryInformation) /*override*/;

    virtual void fireEventDisplayLoggedError(
        ::std::string const& errorMessageTemplate,
        ::std::string const& errorMessage,
        ::std::string const& errorParameters
    ) /*override*/;

    virtual void fireEventOreUIError(uint const& userId, ::std::string const& errorType) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventOreUIScreenPerformance(
        uint const&                                                                                 userId,
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventOreUIScreenPerformance(
        uint const&                                                                                 userId,
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) /*override*/;
#endif

    virtual void fireEventOreUIScreenTracking(
        uint const&                                      userId,
        ::Social::Events::OreUIScreenTrackingData const& trackingData
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventRealmsStoriesOptIn(
        ::std::string const& correlationId,
        ::std::string const& action,
        ::std::string const& realmId,
        bool                 isOwner
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventRealmsStoriesOptIn(
        ::std::string const& correlationId,
        ::std::string const& action,
        ::std::string const& realmId,
        bool const           isOwner
    ) /*override*/;
#endif

    virtual void fireEventOnboardingWorldCreationUsage(
        bool onboardingWorldCreationUsed,
        bool hasWorlds,
        bool hasOnlyBaseGamePacks
    ) /*override*/;

    virtual ::std::shared_ptr<void*> requestEventDeferment() /*override*/;

    virtual ::gsl::not_null<::Bedrock::CrashTelemetryProcessor*> getCrashTelemetryProcessor() /*override*/;

    virtual void sendCrashTelemetryNow(::std::shared_ptr<::Bedrock::SessionInfo> session) /*override*/;

    virtual void addCrashTelemetryToBatch(::std::shared_ptr<::Bedrock::SessionInfo> session) /*override*/;

    virtual void sendBatchedCrashTelemetry() /*override*/;

    virtual void sendCrashStatusTelemetry(::Bedrock::CrashUploadStatus const& status) /*override*/;

    virtual void fireEventLevelChunkPerformanceData(bool isClientSide) /*override*/;

    virtual void fireChunkRecyclerTelemetryData(::ChunkRecyclerTelemetryOutput const& output) /*override*/;

    virtual void
    fireEventActorValueValidationFailed(::std::string const& invalidValue, char const* caller) /*override*/;

    virtual void fireScreenLoadTimeUpdateEvent(
        uint const&                userId,
        ::std::string const&       screenName,
        ::std::chrono::nanoseconds duration,
        ::std::string const&       loadInstanceId
    ) /*override*/;

    virtual void
    fireDBStorageError(::LevelStorageEventingContext const& context, ::std::string const& errorType) /*override*/;

    virtual void fireStorageMigrationEvent(
        bool                                              isSuccessful,
        ::Bedrock::StorageMigration::StorageMigrationType migrationType,
        int                                               numFilesMigrated,
        int                                               numFilesTotal,
        double                                            migratedMB,
        double                                            totalMB,
        ::std::chrono::nanoseconds                        duration,
        ::std::string const&                              failureReason,
        ::std::string const&                              failureFolder
    ) /*override*/;

    virtual void fireEventConnectedStorageResult(
        ::ConnectedStorageEventType eventType,
        bool                        succeeded,
        uint                        durationMs,
        ::std::optional<uint>       chunksSent,
        ::std::string const&        errorMessage,
        ::std::string const&        levelId,
        int64                       quotaRemaining,
        ::std::optional<uint>       filesToAddCount,
        ::std::optional<uint>       filesToDeleteCount,
        ::std::optional<uint>       HACK_oldFilesToDeleteCount
    ) /*override*/;

    virtual void fireEventConnectedStorageError(
        char const*          message,
        ::std::string const& levelId,
        int64                quotaRemaining
    ) /*override*/;

    virtual void fireServerStarted(
        ::Social::Events::ServerTelemetryData const&              serverTelemetryData,
        ::std::unordered_map<::std::string, ::std::string> const& propertiesChanged
    ) /*override*/;

    virtual void fireServerShutdown() /*override*/;

    virtual void fireSafetyServiceTextProcessEvent(
        ::std::string const&        authorId,
        ::TextProcessingEventOrigin eventOrigin,
        ushort                      responseCode,
        ::std::string const&        message,
        bool                        wasFlagged,
        double                      responseTime,
        char                        risk,
        char                        trustLevel,
        ::Json::Value const&        events,
        bool                        isProcessorOffline,
        bool                        isCachedResponse
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireBannedSkinVerificationEvent(
        uint const&          userId,
        ::std::string const& skinData,
        bool                 wasApproved,
        int                  eventCode,
        ::std::string const& message
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireBannedSkinVerificationEvent(
        uint const&          userId,
        ::std::string const& skinData,
        bool                 wasApproved,
        int const            eventCode,
        ::std::string const& message
    ) /*override*/;
#endif

    virtual void fireEventPlayerReportSent(
        bool                 successfulReportSent,
        ::std::string const& failureSource,
        ::std::string const& failureReason,
        ::std::string const& reportID
    ) /*override*/;

    virtual void fireEventOneDSPlayerReportPayload(
        ::std::string const& reportPayloadJson,
        ::std::string const& reportID
    ) /*override*/;

    virtual void firePlayerAccountMetadata(
        ::Social::PermissionCheckResult multiPlayerAllowed,
        ::Social::PermissionCheckResult chatAllowed,
        ::Social::PermissionCheckResult addFriendAllowed,
        ::Social::PermissionCheckResult ugcAllowed,
        ::Social::PermissionCheckResult clubsAllowed,
        ::Social::PermissionCheckResult viewProfilesAllowed,
        bool                            isChildAccount,
        bool                            isGuest
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void
    fireEventSafetyHTTPRequest(::std::string const& method, ::std::string const& url, int responseCode) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventSafetyHTTPRequest(
        ::std::string const& method,
        ::std::string const& url,
        int const            responseCode
    ) /*override*/;
#endif

    virtual void fireEventProfanityFilter(bool localFilter, bool remoteFilter, bool playerFilter) /*override*/;

    virtual void fireEventChatFloodingActionTaken(
        ::std::string const&         authorXuid,
        ::Safety::ChatFloodingAction action,
        ::std::string const&         message
    ) /*override*/;

    virtual void
    fireEventTextProcessorStartupFailed(::std::string const& stage, int retryCount, int maxRetryCount) /*override*/;

    virtual void fireEventBlockUser(::std::string const& xuid, bool isSuccess, bool isBlocked) /*override*/;

    virtual void fireEventMuteUser(::std::string const& xuid, bool isSuccess, bool isMuted) /*override*/;

    virtual void fireWorldRecoveryTelemetryEvent(::Bedrock::WorldRecoveryTelemetryEvent const& data) /*override*/;

    virtual ::Json::Value propertiesAsJsonValue() const /*override*/;

    virtual void fireEventUwpToGdkMigrationComplete(
        ::Bedrock::DeviceIdContext const& deviceIdContext,
        ::std::string const&              gdkDeviceId,
        ::std::string_view                migrationErrors
    ) /*override*/;

    virtual void fireEventOSKErrorEncountered(::std::string_view failureReason) /*override*/;

    virtual void fireNetworkChangedEvent(::std::string const& networkConnectionType) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventMessageServiceImpression(
        ::std::string const& messageId,
        ::std::string const& messageSessionId,
        ::std::string const& Surface,
        ::std::string const& Template,
        bool                 isControl,
        ::std::string const& instanceId
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventMessageServiceImpression(
        ::std::string const& messageId,
        ::std::string const& messageSessionId,
        ::std::string const& Surface,
        ::std::string const& Template,
        bool const           isControl,
        ::std::string const& instanceId
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void fireEventMessageReceived(
        ::std::string const& messageId,
        ::std::string const& messageSessionId,
        ::std::string const& Surface,
        ::std::string const& Template,
        bool                 isControl,
        ::std::string const& instanceId
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventMessageReceived(
        ::std::string const& messageId,
        ::std::string const& messageSessionId,
        ::std::string const& Surface,
        ::std::string const& Template,
        bool const           isControl,
        ::std::string const& instanceId
    ) /*override*/;
#endif

    virtual void fireEventPartyPlayFabError(
        ::std::string const& functionName,
        ::std::string const& errorMessage,
        ::std::string const& partyId
    ) /*override*/;

    virtual void
    fireEventPartyButtonPressed(::std::string const& buttonName, ::std::string const& partyId) /*override*/;

    virtual void
    fireEventPartyTravelToastExpired(::std::string const& travelMode, ::std::string const& partyId) /*override*/;

    virtual void fireEventGoogleAccountHoldWarning(bool navigatedToSubscription) /*override*/;

    virtual void fireDelayedEventReportOfflineAction(::std::string const& offlineAction) /*override*/;

    virtual void fireEventFeedbackSubmitted(
        ::std::string const& feedbackType,
        ::std::string const& identifier,
        bool                 safetyCheckSuccessful,
        bool                 isValidText
    ) /*override*/;

    virtual void fireEventTrackDeeplinks(
        ::std::string const& deeplinkDestination,
        ::std::string const& deeplinkSource,
        ::std::string const& educationReferrerId,
        ::std::string const& educationReferrerType
    ) /*override*/;

    virtual void fireEventUriActivation(
        ::std::string const& activationIdentifier,
        ::std::string const& activationParameters
    ) /*override*/;

    virtual void fireEventReceivedUniqueWebSessionId(::std::string const& webSessionId) /*override*/;

    virtual void fireEventReceivedUniqueLauncherSessionId(::std::string const& launcherSessionId) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void
    firePlayerUnexpectedFallDamage(float fallDistance, bool isVehicle, float divergenceAmount) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    firePlayerUnexpectedFallDamage(float const fallDistance, bool isVehicle, float const divergenceAmount) /*override*/;
#endif

    virtual void fireEventActorMovementCorrectionDivergence(
        ::ActorType                 actorType,
        ::std::vector<float> const& divergences
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventDedicatedServerDiscoveryResponse(
        int                                   retryAttempt,
        ::std::optional<int>                  errorStatus,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& errorCode
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventDedicatedServerDiscoveryResponse(
        int const                             retryAttempt,
        ::std::optional<int>                  errorStatus,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& errorCode
    ) /*override*/;
#endif

    virtual void fireEventInGamePause(bool pauseStatus) /*override*/;

    virtual void
    fireEventGameTip(int gameTipId, int gameTipEventType, int gameTipTestGroup, ::InputMode inputMode) /*override*/;

    virtual void fireEventAddedFriend(
        ::std::string const&                      addedXuid,
        ::IMinecraftEventing::AddedFriendLocation location,
        bool                                      success
    ) /*override*/;

    virtual void fireEventInboxSummary(::Social::Events::InboxSummaryData const& data) /*override*/;

    virtual void fireEventTrialStatusFailed(int errorCode) /*override*/;

    virtual void
    fireEventSaveDataExpansion(uint64 preExpansionSize, uint64 postExpansionSize, uint64 levelUsedSize) /*override*/;

    virtual void fireEventProfileButtonPressed(::std::string const& entryPoint) const /*override*/;

    virtual void fireEventWorldCopy(uint64 worldSize, uint64 filesSum, ::LevelSeed64 worldSeed) /*override*/;

    virtual void fireEventWriteBudgetLow(
        uint64                     remainingWriteBudget,
        float                      writeRateMBPerMin,
        float                      writeCountPerMin,
        ::std::chrono::nanoseconds timeSinceLastLargeFileTransactionCompleted,
        bool                       anyLargeFileTransactionInProgress,
        ::std::string const&       correlationId
    ) /*override*/;

    virtual void fireEventWriteBudgetReplenished(
        ::std::chrono::nanoseconds throttledTime,
        uint64                     lowestWriteBudget,
        ::std::optional<uint64>    lowestSystemThrottlingPerSec,
        ::std::chrono::nanoseconds timeSinceLastLargeFileTransactionCompleted,
        bool                       anyLargeFileTransactionInProgress,
        ::std::string const&       correlationId
    ) /*override*/;

    virtual void fireEventLargeFileWriteStall(
        uint64                              totalWriteSizeBytes,
        ::std::vector<::std::string> const& largestFileNames,
        ::std::chrono::nanoseconds          estimatedTotalWriteTime,
        ::std::chrono::nanoseconds          estimatedTotalWaitTime,
        ::std::string const&                originatingSystem,
        uint64                              budgetBytesAtStartOfOperation,
        bool                                operationWasCancelled,
        ::std::chrono::nanoseconds          totalWriteTime,
        ::std::chrono::nanoseconds          totalWaitTime,
        int                                 numberOfFilesWritten,
        uint64                              budgetBytesAtEndOfOperation,
        ::std::vector<::std::string> const& associatedContentIDs
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventLowMemoryDetected(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::LowMemoryReport const&                                                                    report
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventLowMemoryDetected(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::LowMemoryReport const&                                                                    report
    ) /*override*/;
#endif

    virtual void fireEventReceivedApplicationExitInfo(
        ::std::string const& description,
        int                  reasonCode,
        int                  exitCode,
        int                  importanceCode,
        int64                residentSetSize,
        int64                proportionalSetSize,
        ::std::string const& sessionId,
        bool                 deviceSupportsReasonLowMem
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void fireEventImmersiveReaderStatus(::Bedrock::Http::Status status) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fireEventImmersiveReaderStatus(::Bedrock::Http::Status const status) /*override*/;
#endif

    virtual void fireEventPacketSerializationMismatch(
        ::MinecraftPacketIds packetId,
        ::std::string_view   legacyStream,
        ::std::string_view   cerealStream
    ) /*override*/;

    virtual void
    fireEventPUVLoad(::std::string const& resourceCategory, ::PuvLoadData::TelemetryEventData&& loadData) /*override*/;

    virtual void fireEventRemoteDesktop(bool isRemoteDesktop) /*override*/;

    virtual void fireEventResourceProcessingPerf(::ResourceProcessingPerfData const& data) /*override*/;

    virtual void fireEventOnlineAudioStreamEnded(::OnlineAudioStreamEnded const& telemetry) /*override*/;

    virtual void fireEventDimensionTransfer(::DimensionTransferTelemetryData const& data) /*override*/;

    virtual void fireEventMarketplaceImpressions(
        ::std::string const&                 destinationQuery,
        ::std::string const&                 destinationPage,
        ::Social::Events::PageDisplayRecord& data
    ) /*override*/;

    virtual ::Social::Events::EventManager& getEventManager() const /*override*/;

    virtual uint getPrimaryLocalUserId() const /*override*/;

    virtual bool getShouldHaveAchievementsEnabled() /*override*/;

    virtual void setShouldHaveAchievementsEnabled(bool value) /*override*/;

    virtual bool getAchievementsAlwaysEnabled() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MinecraftEventing(::Core::Path const& logFileDir, ::MinecraftEventingDependencies&& deps);

    MCNAPI void _fireStructureBlockAction(
        ::IMinecraftEventing::StructureBlockActionType structureBlockActionType,
        ::StructureEditorData const&                   structureEditorData,
        bool                                           redstoneActivated,
        ::StructureTelemetryClientData const*          telemetryClientData
    );

    MCNAPI void _generateWorldSessionId();

    MCNAPI void _getOrCreateRealmsTelemetry(::brstd::function_ref<void(::IRealmsTelemetry&)> visitor);

    MCNAPI void _sendTelemetryHeartbeat(char const* trigger);

#if defined(LL_PLAT_S)
    MCNAPI void fireEventMobTelemetry(::Social::Events::MobTelemetry& mobTelemetry);
#endif

    MCNAPI void fireEventPlayerMessage(
        ::std::string const& fromName,
        ::std::string const& toName,
        ::std::string const& message,
        ::std::string const& messageType
    );

#if defined(LL_PLAT_S)
    MCNAPI void initForDedicatedServer(
        ::Bedrock::NonOwnerPointer<::AppPlatform> const&                          appPlatform,
        bool                                                                      eventRecordingEnabled,
        ::brstd::move_only_function<::Identity::EduDSTelemetryIdentifier() const> getEduDSTelemetryIdentifier
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftEventing();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void
    OnActorSetMainHand(::Actor const& actor, ::ItemInstance const& ToGoInHand, ::ItemInstance const& WasInHand);

    MCNAPI static void _addSkinType(::Social::Events::Event& event, bool isUsingClassicSkin);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventAgentCreated(::Player& player);
#endif

    MCNAPI static void fireEventAwardAchievement(::Player* player, ::MinecraftEventing::AchievementIds achievementId);

#if !defined(LL_PLAT_S)
    MCNAPI static void
    fireEventAwardAchievementNoXBLTelemetry(::Player* player, ::MinecraftEventing::AchievementIds achievementId);

    MCNAPI static void fireEventBarrelBlockUsed(
        ::Player*                                    player,
        ::std::string const&                         itemUsed,
        ::MinecraftEventing::POIBlockInteractionType interactionType
    );
#endif

    MCNAPI static void fireEventBehaviorErrored(::Player* player, ::std::string const& errorMessage);

    MCNAPI static void fireEventBehaviorFailed(::Player* player, ::std::string const& failureMessage);

    MCNAPI static void fireEventBellBlockUsed(::Player* player, ::std::string const& itemUsed);

    MCNAPI static void fireEventBlockBroken(
        ::Player*                                 player,
        ::Block const&                            destroyedBlock,
        ::MinecraftEventing::BlockPlacementMethod method,
        int                                       variantData
    );

    MCNAPI static void fireEventBlockFound(::Player* player, ::BlockPos const& blockPos);

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventBlockPlaced(::Player* player, ::Block const& placedBlock, bool underWater);

    MCNAPI static void fireEventBookCopied(::Player* player, ::ItemInstance const& book);

    MCNAPI static void fireEventBookEdited(::Player* player, ::ItemDescriptor const& item, uint pageCount);

    MCNAPI static void fireEventBookExported(::Player* player, int textPageCount, int photoPageCount);

    MCNAPI static void fireEventBookImageImported(::Player* player);

    MCNAPI static void fireEventBossKilled(::Player* player, int partySize, int64 bossUniqueId, int bossType);
#endif

    MCNAPI static void fireEventCampfireBlockUsed(
        ::Player*                                    player,
        ::std::string const&                         itemUsed,
        ::MinecraftEventing::POIBlockInteractionType interactionType
    );

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventCaravanChanged(::Mob& mob, int caravanSize);

    MCNAPI static void
    fireEventCartographyBlockUsed(::Player* player, ::std::string const& itemUsed, ::MapOutputType mapOutputType);

    MCNAPI static void fireEventCauldronBlockUsed(
        ::Player*                                    player,
        ::std::string const&                         itemUsed,
        ::MinecraftEventing::POIBlockInteractionType interactionType
    );

    MCNAPI static void fireEventCauldronUsed(::Player* player, short contentsType, uint contentsColor, short fillLevel);

    MCNAPI static void fireEventCommandBlockEdited(
        ::Player*                 player,
        ::BaseCommandBlock const& commandBlock,
        bool                      isMinecart,
        ::CommandBlockMode        mode,
        bool                      isConditionalMode,
        bool                      isRedstoneMode
    );

    MCNAPI static void fireEventComposterBlockUsed(
        ::Player*                                    player,
        ::std::string const&                         itemUsed,
        ::MinecraftEventing::POIBlockInteractionType interactionType
    );

    MCNAPI static void fireEventCraftingSessionStart(::Player* player, uint craftingType);

    MCNAPI static void fireEventCustomContentRegistered(::Player* player, int customBlockCount);

    MCNAPI static void fireEventDecoratedPotCrafted(::Player* player, ::std::array<::std::string, 4> const& sides);

    MCNAPI static void fireEventEndOfDay(::Player* player, ::Level& level);

    MCNAPI static void fireEventEntityInteracted(
        ::Player const*                      player,
        int                                  legacyInteractedEntityType,
        ::MinecraftEventing::InteractionType interactionType,
        int                                  interactedEntityVariant,
        uchar                                interactedEntityColor,
        ::Actor const*                       interactedEntity
    );

    MCNAPI static void fireEventGameTypeChanged(::Player* player, ::GameType oldGameType, ::GameType newGameType);

    MCNAPI static void fireEventGrindstoneBlockUsed(
        ::Player*                                    player,
        ::std::string const&                         itemUsed,
        ::MinecraftEventing::POIBlockInteractionType interactionType
    );

    MCNAPI static void fireEventItemAcquired(
        ::Player*               player,
        ::ItemDescriptor const& itemDescriptor,
        uint                    amountAcquired,
        ::ItemAcquisitionMethod itemAcquisitionMethod
    );

    MCNAPI static void fireEventItemCrafted(
        ::Player*             player,
        ::ItemInstance const& item,
        bool                  recipeBook,
        bool                  hadSearchString,
        bool                  craftedAutomatically,
        int                   startingTabId,
        int                   endingTabId,
        int                   numTabsChanged,
        bool                  filterOn,
        bool                  recipeBookShown
    );

    MCNAPI static void fireEventItemDropped(::Player* player, ::ItemDescriptor const& item);

    MCNAPI static void fireEventItemEquipped(::Player* player, ::ItemInstance const& item, int slot);

    MCNAPI static void fireEventItemInteracted(
        ::Player*                               player,
        ::ItemInstance const&                   item,
        ::MinecraftEventing::ItemInteractMethod method
    );

    MCNAPI static void fireEventItemNamed(::Player* player, ::ItemDescriptor const& item);

    MCNAPI static void
    fireEventItemSmelted(::Player* player, ::ItemDescriptor const& item, ::ItemDescriptor const& lastFuelItem);
#endif

    MCNAPI static void fireEventItemUsed(::Player* player, ::ItemDescriptor const& item, ::ItemUseMethod useMethod);

#if !defined(LL_PLAT_A)
    MCNAPI static void fireEventJukeboxUsed(::Player* player, ::ItemDescriptor const& disc, ::BiomeIdType biome);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void fireEventJukeboxUsed(::Player* player, ::ItemDescriptor const& disc, ::BiomeIdType const biome);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventLecternBlockUsed(
        ::Player*                                    player,
        ::std::string const&                         itemUsed,
        ::MinecraftEventing::POIBlockInteractionType interactionType
    );
#endif

    MCNAPI static void fireEventMobDied(::Mob& mob, int causeOfDeath);

    MCNAPI static void fireEventMobEffectChanged(
        ::Mob&                          mob,
        ::MobEffectInstance const&      effectInstance,
        ::MinecraftEventing::ChangeType change
    );

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventMobKilled(
        ::Player*            player,
        ::Actor*             entKiller,
        ::Mob&               mobKilled,
        uint                 method,
        ::std::string const& traderName,
        int                  traderTier
    );
#endif

    MCNAPI static void fireEventMobTeleportedToOwner(::Mob& mob);

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventMultiplayerRoundEnd(::Player* player, int exitStatus);

    MCNAPI static void fireEventMultiplayerRoundStart(::Player* player, ::Level& level);

    MCNAPI static void fireEventPOIBlockUsed(
        ::Player*                              player,
        ::std::string const&                   itemUsed,
        ::MinecraftEventing::PoiEventBlockType blockType
    );

    MCNAPI static void
    fireEventPiglinBarter(::Player* player, ::std::string const& itemUsed, bool wasTargetingBarteringPlayer);

    MCNAPI static void fireEventPlayerDied(::Player* player, int killerId, int killerVariant, int reason, bool inRaid);

    MCNAPI static void
    fireEventPlayerEnchantedItem(::Player& player, ::ItemStack const& item, ::ItemEnchants const& enchants);

    MCNAPI static void fireEventPlayerSaved(::Player* player);
#endif

    MCNAPI static void fireEventPlayerTeleported(
        ::Player*                               player,
        float                                   metersTravelled,
        ::MinecraftEventing::TeleportationCause cause,
        int                                     sourceType
    );

    MCNAPI static void fireEventPlayerTransform(::Player& player);

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventPortalUsed(::Player* player, ::DimensionType dimToId, ::DimensionType dimFromId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void fireEventPotionBrewed(::Player* player, ::ItemDescriptor const& item, uint itemCount);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventSignedBookOpened(::Player* player, bool isAuthor);
#endif

    MCNAPI static void fireEventSlashCommandExecuted(
        ::Player*            player,
        ::std::string const& commandName,
        int                  successCount,
        int                  errorCount,
        ::std::string const& errorList
    );

#if defined(LL_PLAT_C)
    MCNAPI static void fireEventTargetBlockHit(::Player* player, int redstoneLevel);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void fireEventTargetBlockHit(::Player* player, int const redstoneLevel);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventTradeCompleted(
        ::Player*               player,
        ::Actor*                trader,
        ::ItemDescriptor const& itemA,
        ::ItemDescriptor const& itemB,
        ::ItemInstance const&   tradedFor,
        int                     traderEmeraldCount
    );

    MCNAPI static void fireEventTrimApplied(::Player* player, ::ArmorTrim const& armorTrim);
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void fireEventWaxOnWaxOff(::Player* player, int blockID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void fireEventWaxOnWaxOff(::Player* player, int const blockID);
#endif

    MCNAPI static void fireEventWolfArmorDamageValueChanged(
        ::Actor&                owner,
        ::ItemDescriptor const& item,
        int                     oldDamageValue,
        int                     newDamageValue
    );

#if !defined(LL_PLAT_S)
    MCNAPI static void fireEventWorldUnloaded(::Player* player, ::LevelData const& levelData, uint unloadReason);

    MCNAPI static void fireInviteStatusSent(::Player* player, ::std::vector<::std::string> invitationIds);
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void fireRaidEvent(::Player* player, int currentwave, int totalWaves, bool success);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void fireRaidEvent(::Player* player, int const currentwave, int const totalWaves, bool const success);
#endif

    MCNAPI static void
    onActorSpawned(::Actor const& actor, ::std::optional<::std::string> customInit, ::Actor* spawner);

    MCNAPI static void onMobDied(::Mob const& mob, ::std::string const& cause);

    MCNAPI static void onVehicleEntered(::Player& player, ::Actor& vehicle);

    MCNAPI static void onVehicleExited(::Player& player);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::Social::Events::AchievementEventing>& mAchievementEventing();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::map<::std::string, int>& mCachedUUIDs();
#endif

    MCNAPI static ::Social::Events::MobTelemetry& mMobTelemetry();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<uint, ::Social::Events::PlayerTelemetry>& mPlayerTelemetry();

    MCNAPI static ::Social::Events::ScreenFlow& mScreenFlow();

    MCNAPI static ::std::mutex& sHeartbeatMutex();

    MCNAPI static ::std::mutex& sMutex();

    MCNAPI static ::std::mutex& sPlayerTelemetryMutex();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::Path const& logFileDir, ::MinecraftEventingDependencies&& deps);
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
    MCNAPI ::IPurchaseEventing& $getPurchaseEventing();

    MCNAPI ::IWorldLoadPerformanceEventing& $getWorldLoadPerformanceEventing();

    MCNAPI void $init(::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform);

    MCNAPI void $initDeviceAndSessionIds();

#if !defined(LL_PLAT_A)
    MCNAPI void $initEditorEventListener();
#endif

    MCNAPI void $initOfflineEventListener();

    MCNAPI void $shutdown();

    MCNAPI void $updatePrimaryLocalUserId(uint const& userId);

    MCNAPI ::std::string $getUserUID(::Social::IdentityType type, ::std::string const& primaryId) const;

    MCNAPI void $registerSecondaryUserCommonProperties(uint const& userId, ::std::string const& uid) const;

    MCNAPI void $unregisterSecondaryUserCommonProperties(uint const& userId) const;

    MCNAPI void $updateIsLegacyPlayer(bool isLegacyPlayer) const;

    MCNAPI void $updateIsTrial(bool isTrial) const;

    MCNAPI void $updateEditionType() const;

    MCNAPI void $updateClientId() const;

    MCNAPI void $addListener(::std::unique_ptr<::Social::Events::IEventListener> listener);

    MCNAPI void $clearListeners();

#if !defined(LL_PLAT_A)
    MCNAPI void $registerOptionsObserver(
        ::brstd::function_ref<
            ::Bedrock::PubSub::Subscription(::std::function<void(bool)>) const,
            ::Bedrock::PubSub::Subscription(::std::function<void(bool)>)> registerObserver
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $registerOptionsObserver(
        ::brstd::function_ref<
            ::Bedrock::PubSub::Subscription(::std::function<void(bool)>) const,
            ::Bedrock::PubSub::Subscription(::std::function<void(bool)>)> registerObserver
    );
#endif

    MCNAPI void $setTestBuildIdTag(char const* id);

    MCNAPI void $removeTestBuildIdTag();

    MCNAPI void $setTestTelemetryTag(char const* name);

    MCNAPI void $removeTestTelemetryTag();

    MCNAPI void $stopDebugEventLoggingForAllListeners();

    MCNAPI void $tick();

    MCNAPI void $forceSendEvents();

    MCNAPI ::std::string $getSessionId();

    MCNAPI ::std::string const& $getPlayerSessionId();

    MCNAPI ::std::chrono::steady_clock::time_point $getWorldSessionIdGenerationTimestamp() const;

    MCNAPI void $fireEventDefaultGameTypeChanged(::GameType oldGameType, ::GameType newGameType);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventWorldLoaded(
        ::Player* player,
        ::brstd::function_ref<
            void(::Social::Events::EventManager&, ::Social::Events::Event&) const,
            void(::Social::Events::EventManager&, ::Social::Events::Event&)> writer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventWorldLoaded(
        ::Player* player,
        ::brstd::function_ref<
            void(::Social::Events::EventManager&, ::Social::Events::Event&) const,
            void(::Social::Events::EventManager&, ::Social::Events::Event&)> writer
    );
#endif

    MCNAPI void $fireEventMarkLevelForSync(
        ::std::string const&                         levelId,
        int64                                        local,
        int64                                        remote,
        ::IMinecraftEventing::MarkLevelForSyncReason reason
    );

    MCNAPI void $fireEventLockedItemGiven();

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventWorldLoadTimes(
        ::std::string const&                             calledFromScreen,
        ::std::vector<::std::pair<::std::string, float>> progressHandlerLoadTimes
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventWorldLoadTimes(
        ::std::string const&                                   calledFromScreen,
        ::std::vector<::std::pair<::std::string, float>> const progressHandlerLoadTimes
    );
#endif

    MCNAPI void $fireEventBlockPlacedByCommand(::Block const& placedBlock, int numberOfBlocksPlaced);

    MCNAPI void $fireEventEntitySpawned(::Player* player, int mobType, uint spawnMethod);

    MCNAPI void $fireEventDevSlashCommandExecuted(::std::string const& commandName, ::std::string const& command);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireCommandParseTableTelemetry(
        bool                                                               isServer,
        ::std::vector<::IMinecraftEventing::CommandParseTableEntry> const& parseTableDetails
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireCommandParseTableTelemetry(
        bool const                                                         isServer,
        ::std::vector<::IMinecraftEventing::CommandParseTableEntry> const& parseTableDetails
    ) const;
#endif

    MCNAPI void $fireEventPlayerTravelled(::Player* player, float metersTravelledSinceLastEvent, int newBiome);

    MCNAPI void $fireEventPlayerBounced(::Player* player, ::Block const& block, int bounceHeight);

    MCNAPI void $fireEventPlayerDamaged(::Player* player, ::SharedTypes::Legacy::ActorDamageCause damageCause);

    MCNAPI void $fireEventSetValidForAchievements(::Player* player, bool currentlyValidForAchievements);

    MCNAPI void $fireEventAchievementReceived(
        ::std::string const& title,
        ::std::string const& description,
        ::std::string const& achievementId
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $updatePlayerUndergroundStatus(::Player* player, bool isUnderground);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $updatePlayerUndergroundStatus(::Player* player, bool const isUnderground);
#endif

    MCNAPI void $fireEventPlayerAttemptingExploit(::Player* player, ::IMinecraftEventing::ExploitType exploitType);

    MCNAPI void
    $fireEventWorldGenerated(::std::string const& levelId, ::LevelSettings const& levelSettings, bool fromTemplate);

    MCNAPI void $fireEventMultiplayerClientConnectionStateChanged(
        ::std::string const& connectionType,
        uint                 fromState,
        uint                 toState,
        uint                 port,
        ::std::string const& status
    );

    MCNAPI void $fireEventPacketViolationDetected(
        uint64                     readResult,
        ::std::string              readResultContext,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::NetworkIdentifier const& netId,
        uint                       numViolations,
        ::SubClientId              clientSubId,
        ::SubClientId              senderSubId,
        uint                       packetStreamLength
    );

    MCNAPI void $fireEventServerReceivedValidPacket(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId              clientSubId
    );

    MCNAPI void $fireEventClientSentOrReceivedPacket(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId              clientSubId,
        ::std::string              correlationId,
        bool                       isOutgoing
    );

    MCNAPI void $fireEventJoinCanceled(::LoadingState currentState);

    MCNAPI void $fireEvent(
        ::std::string const&                                eventName,
        ::std::vector<::Social::Events::Property> const&    properties,
        ::std::vector<::Social::Events::Measurement> const& measurements,
        bool                                                shouldAggregate
    );

    MCNAPI void $fireEventBlockTypeRegistryChecksumMismatch(
        ::std::string const& reason,
        uint64 const&        serverBlockChecksum,
        uint64 const&        clientBlockChecksum,
        ::std::string const& serverVersion
    );

    MCNAPI void $fireEventOnSuccessfulClientLogin(::Level const* level);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStartWorld(
        ::NetworkType                          networkType,
        ::std::string const&                   ipAddress,
        ::Social::MultiplayerServiceIdentifier friendWorldType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStartWorld(
        ::NetworkType                                networkType,
        ::std::string const&                         ipAddress,
        ::Social::MultiplayerServiceIdentifier const friendWorldType
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventPlayerJoinWorld(
        uint const&                                        userId,
        ::SubClientId                                      subId,
        bool                                               isLocalServer,
        ::std::optional<bool>                              isUsingTURN,
        ::IConnectionEventing::PlayerJoinWorldAttemptState JoinState,
        int                                                attemptId,
        ::Connection::DisconnectFailReason                 failReason,
        ::Json::Value const&                               failDebugInfo,
        ::TransportLayer                                   transportLayer,
        ::NetworkType                                      networkTypeOverride,
        bool                                               isConnectedToApplicationLayer,
        bool                                               isFilteringProfanity,
        ::Social::MultiplayerServiceIdentifier             multiplayerServiceIdentifier,
        ::std::string const&                               titleMessage,
        ::std::string const&                               errorMessage,
        ::std::string const&                               codeword,
        ::std::string const&                               partyId,
        bool                                               isPartyLeader,
        bool                                               isPartyDestination,
        bool                                               isServerTransfer,
        ::Connection::ReconnectionType                     reconnectionType,
        bool                                               isDueToSuspend,
        uint64                                             connectionDurationMs,
        ::Social::GameConnectionInfo const&                connectionInfo,
        ::EditorConnectionJoinIntent                       editorConnectionJoinIntent
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventPlayerJoinWorld(
        uint const&                                              userId,
        ::SubClientId const                                      subId,
        bool                                                     isLocalServer,
        ::std::optional<bool>                                    isUsingTURN,
        ::IConnectionEventing::PlayerJoinWorldAttemptState const JoinState,
        int                                                      attemptId,
        ::Connection::DisconnectFailReason                       failReason,
        ::Json::Value const&                                     failDebugInfo,
        ::TransportLayer                                         transportLayer,
        ::NetworkType                                            networkTypeOverride,
        bool                                                     isConnectedToApplicationLayer,
        bool                                                     isFilteringProfanity,
        ::Social::MultiplayerServiceIdentifier                   multiplayerServiceIdentifier,
        ::std::string const&                                     titleMessage,
        ::std::string const&                                     errorMessage,
        ::std::string const&                                     codeword,
        ::std::string const&                                     partyId,
        bool                                                     isPartyLeader,
        bool                                                     isPartyDestination,
        bool                                                     isServerTransfer,
        ::Connection::ReconnectionType                           reconnectionType,
        bool                                                     isDueToSuspend,
        uint64                                                   connectionDurationMs,
        ::Social::GameConnectionInfo const&                      connectionInfo,
        ::EditorConnectionJoinIntent                             editorConnectionJoinIntent
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventClientLastPackets(
        uint const&          userId,
        ::SubClientId        subId,
        int                  correlationId,
        ::Json::Value const& lastSentPackets,
        ::Json::Value const& lastReceivedPackets
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventClientLastPackets(
        uint const&          userId,
        ::SubClientId const  subId,
        int                  correlationId,
        ::Json::Value const& lastSentPackets,
        ::Json::Value const& lastReceivedPackets
    );
#endif

    MCNAPI void $fireEventSignalServiceConnect(
        ::SignalServiceConnectStage stage,
        bool                        bIsSigningInAsHost,
        ::Json::Value const&        stageProperties,
        ::std::string const&        signinId,
        ::std::string const&        correlationId
    );

    MCNAPI void $fireEventSignalMessagePerformance(
        ::std::string const&        signinId,
        ::MessagePerformance const& messagePerformanceEvent
    );

    MCNAPI void $fireEventOnClientDisconnect(
        ::NetworkIdentifier const&         id,
        ::SubClientId                      subId,
        bool                               isNetworked,
        ::Connection::DisconnectFailReason reason,
        ::std::string const&               titleMessage,
        ::std::string const&               errorMessage,
        ::std::string const&               codeword
    );

    MCNAPI void $fireEventOnServerDisconnect(
        ::Connection::DisconnectFailReason reason,
        ::NetworkIdentifier const&         id,
        ::SubClientId                      subId,
        ::std::string const&               reasonContext,
        uint64                             clientCount,
        ::std::string const&               firstTimeStamp
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventOnServerAsyncJoinTaskVerdict(
        ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny> const& joinVerdict,
        ::SubClientId                                                subId,
        uint                                                         verdictQueueLength
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventOnServerAsyncJoinTaskVerdict(
        ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny> const& joinVerdict,
        ::SubClientId const                                          subId,
        uint                                                         verdictQueueLength
    );
#endif

    MCNAPI void $fireEventHttpClientError(::std::string const& error);

    MCNAPI void $fireEventNPLNLifecycle(
        int                            eventType,
        ::Social::ClientReportingEvent multiplayerState,
        ::Social::ServiceState         serviceState
    );

    MCNAPI void $fireEventNPLNRpcFailure(
        int                                     rpcType,
        int                                     statusCode,
        ::Social::ClientReportingEvent          clientState,
        ::Social::ServiceState                  serviceState,
        ::std::optional<::std::chrono::seconds> requiredDelay
    );

    MCNAPI void $fireEventSignInToIdentity(
        ::IMinecraftEventing::SignInAccountType accountType,
        ::Social::IdentitySignInTrigger         trigger,
        ::std::string const&                    signInSource,
        bool                                    signInUIShown,
        ::IMinecraftEventing::SignInStage       stage,
        ::Social::SignInResult                  result,
        int                                     retryCount,
        ::Social::PlayerIDs                     ids,
        ::std::string const&                    errorCode
    );

    MCNAPI void $fireEventSignOutOfIdentity(
        ::IMinecraftEventing::SignInAccountType accountType,
        ::Social::IdentitySignInTrigger         trigger,
        ::std::string const&                    accountId,
        ::std::string const&                    errorCode
    );

    MCNAPI void $fireEventNsaUpgradeResult(::Social::PlayFabStatus status);

    MCNAPI void $fireEventSignInEdu(
        ::edu::Role                                                     role,
        ::Identity::EduSignInStage                                      stage,
        ::std::string const&                                            tenantType,
        ::std::string const&                                            error,
        ::std::vector<::std::pair<::std::string, ::std::string>> const& details
    );

    MCNAPI void $fireEventSignOutEdu(
        ::edu::Role          role,
        ::std::string const& tenantType,
        ::std::string const& action,
        ::std::string const& error
    );

    MCNAPI void $fireEventSwitchAccountEdu(::edu::Role role, ::std::string const& tenantType);

    MCNAPI void $fireEventEduDemoConversion(::edu::Role role, ::LastClickedSource lastClickedSource);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudSpoAuthenticationEdu(
        ::std::string const&       cloudWorldCorrelationId,
        ::EduCloudUtils::Operation spoTokenAcquisitionOperation,
        bool                       spoTokenAcquisitionSucceeded,
        ::std::optional<int64>     spoTokenTimeToExpiry,
        ::std::optional<int64>     spoTokenAge,
        ::std::optional<bool>      spoTokenAcquiredIsNew
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudSpoAuthenticationEdu(
        ::std::string const&             cloudWorldCorrelationId,
        ::EduCloudUtils::Operation const spoTokenAcquisitionOperation,
        bool const                       spoTokenAcquisitionSucceeded,
        ::std::optional<int64>           spoTokenTimeToExpiry,
        ::std::optional<int64>           spoTokenAge,
        ::std::optional<bool>            spoTokenAcquiredIsNew
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudOperationStartedEdu(
        ::EduCloudUtils::Operation            operation,
        ::EduCloud::CloudItemType             cloudItemType,
        ::std::string const&                  cloudCorrelationId,
        uint64                                size,
        ::std::optional<::std::string> const& driveItemId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudOperationStartedEdu(
        ::EduCloudUtils::Operation const      operation,
        ::EduCloud::CloudItemType const       cloudItemType,
        ::std::string const&                  cloudCorrelationId,
        uint64 const                          size,
        ::std::optional<::std::string> const& driveItemId
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudOperationEndedEdu(
        ::EduCloudUtils::Operation            operation,
        ::EduCloud::CloudItemType             cloudItemType,
        ::std::string const&                  cloudCorrelationId,
        ::std::chrono::milliseconds           elapsedTime,
        uint                                  status,
        uint64                                size,
        ::std::optional<::std::string> const& driveItemId,
        ::std::optional<::std::string> const& errorCode,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& error
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudOperationEndedEdu(
        ::EduCloudUtils::Operation const      operation,
        ::EduCloud::CloudItemType const       cloudItemType,
        ::std::string const&                  cloudCorrelationId,
        ::std::chrono::milliseconds const     elapsedTime,
        uint const                            status,
        uint64 const                          size,
        ::std::optional<::std::string> const& driveItemId,
        ::std::optional<::std::string> const& errorCode,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& error
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudMyWorldsSummary(
        int totalWorldsCount,
        int placeholderCount,
        int needsUploadCount,
        int ctagMismatchCount,
        int conflictCount
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudMyWorldsSummary(
        int const totalWorldsCount,
        int const placeholderCount,
        int const needsUploadCount,
        int const ctagMismatchCount,
        int const conflictCount
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudConflictCheckEdu(
        ::std::string const&                 cloudCorrelationId,
        ::EduCloud::ConflictResolutionStatus conflictStatus
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventCloudConflictCheckEdu(
        ::std::string const&                       cloudCorrelationId,
        ::EduCloud::ConflictResolutionStatus const conflictStatus
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventPopupFiredEdu(
        ::std::string const&    dialogType,
        ::std::string const&    experienceId,
        ::std::string const&    title,
        ::ActiveDirectoryAction postAction
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventPopupFiredEdu(
        ::std::string const&          dialogType,
        ::std::string const&          experienceId,
        ::std::string const&          title,
        ::ActiveDirectoryAction const postAction
    );
#endif

    MCNAPI void $fireEventPlayIntegrityCheck(
        ::std::string const& result,
        ::std::string const& appRecognitionVerdict,
        ::std::string const& deviceIntegrity,
        ::std::string const& appLicensingVerdict
    );

    MCNAPI void $fireServerConnectionEvent(
        ::IConnectionEventing::ServerConnectionOutcome outcome,
        ::std::chrono::milliseconds                    pingLatency,
        double                                         timeElapsed,
        ::std::string const&                           creatorName,
        ::std::string const&                           worldId
    );

    MCNAPI void $fireServerConnectionAttemptEvent(
        ::std::string const& creatorName,
        bool                 isTransfer,
        ::std::string const& serverAddress
    );

    MCNAPI void $fireEventServerPlayerJoinedGame(
        ::NetworkIdentifier const& id,
        ::SubClientId              subId,
        ::std::string const&       firstConnectionTime
    );

    MCNAPI void $fireEventScriptPluginDiscovery(::ScriptPluginResult const& pluginResult, bool client);

    MCNAPI void $fireEventScriptPluginRun(
        ::ScriptPluginResult const& pluginResult,
        ::std::chrono::microseconds runDuration,
        bool                        client
    );

    MCNAPI void $fireEventScriptDebuggerListen(bool client, bool autoAttach);

    MCNAPI void $fireEventScriptDebuggerConnect(bool client, bool autoAttach, int retries);

    MCNAPI void $fireEditorEventToolActivated(::std::string const& toolName);

    MCNAPI void $fireEditorUndo(::std::string const& transactionName);

    MCNAPI void $fireEditorRedo(::std::string const& transactionName);

    MCNAPI void $fireEditorScriptAction(
        ::std::string const& scriptSource,
        ::std::string const& actionName,
        ::std::string const& actionMetadata
    );

    MCNAPI void $fireEditorTutorialEvent(
        ::std::string_view                    type,
        ::std::optional<::std::string> const& state,
        ::std::string const&                  currentStage,
        ::std::optional<::std::string> const& previousStage
    );

    MCNAPI void $fireEventStartClient(::std::string const& ipAddress, bool isTextToSpeechEnabled);

    MCNAPI void $fireEventHardwareInfo();

    MCNAPI void $fireEventDeviceLost();

    MCNAPI void $fireEventRenderingSizeChanged();

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventDiskStatus(
        ::DiskStatus              status,
        ::Core::LevelStorageState errorCode,
        uint64                    freeSpace,
        int64                     remoteRemainingStorageB
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventDiskStatus(
        ::DiskStatus              status,
        ::Core::LevelStorageState errorCode,
        uint64                    freeSpace,
        int64 const               remoteRemainingStorageB
    );
#endif

    MCNAPI void $fireEventStorageAreaFull(
        ::std::string const&                            areaPath,
        ::std::vector<::Bedrock::DirectoryEntry> const& diskSizeData
    );

    MCNAPI void $fireEventUserStorageAreaSpaceInfo(
        ::IMinecraftEventing::UserStorageAreaSpaceInfoStatus spaceInfoStatus,
        ::std::function<uint64()>                            worldsSizeOnDiskFn,
        ::Core::FileStorageArea::StorageAreaSpaceInfo        storageAreaSpaceInfo
    );

    MCNAPI void $fireEventAppPaused();

    MCNAPI void $fireEventAppUnpaused();

    MCNAPI void $fireEventAppSurfaceCreated();

    MCNAPI void $fireEventAppSurfaceDestroyed();

    MCNAPI void $fireEventPurchaseGameAttempt(
        ::std::string const& storeId,
        ::std::string const& activeTab,
        ::std::string const& productId
    );

    MCNAPI void $fireEventPurchaseGameResult(int purchaseResult);

    MCNAPI void $fireEventTrialDeviceIdCorrelation(
        int64                myTime,
        ::std::string const& theirId,
        int64                theirTime,
        ::std::string const& theirLastSessionId
    );

    MCNAPI void $fireEventDeviceIdManagerFailOnIdentityGained();

    MCNAPI void $fireEventDlcStorageFull(
        ::std::string const& productId,
        uint64               dlcSize,
        uint64               onDiskScratchSpace,
        uint64               scratchSpace,
        uint64               premiumSpace
    );

    MCNAPI void $fireEventTotalDlcSizes(uint64 resourceSize, uint64 worldTemplateSize);

    MCNAPI void $fireEventPushNotificationReceived(::PushNotificationMessage const& msg);

    MCNAPI void $fireEventPushNotificationOpened(::std::string const& threadId, ::std::string const& deepLink);

    MCNAPI void $firePerfTestEvent(
        ::std::string const&                                    testArtifact,
        ::std::string const&                                    modelName,
        ::std::string const&                                    renderSize,
        uint                                                    renderDistance,
        uint                                                    simDistance,
        ::std::string const&                                    memorySize,
        ::std::vector<::std::pair<::std::string, float>> const& testArtifactData
    );

    MCNAPI void $fireEventLicenseCheck(bool isLicensed, ::ExtraLicenseData& data);

    MCNAPI void $fireQueryOfferResult(::std::string const& storeID, int NumberOfOffers, bool QuerySucceeded);

    MCNAPI void $fireEventQueryPurchasesResult(
        ::std::string const& storeID,
        ::std::string const& priorPurchaseIds,
        int                  NumberOfPurchases,
        bool                 QuerySucceeded
    );

    MCNAPI void $fireEventPurchaseFailureDetails(
        int                  httpCode,
        ::std::string const& errorMessage,
        ::std::string const& productId,
        ::std::string const& transactionId
    );

    MCNAPI void
    $fireEventPlatformStorePurchaseFailure(::std::string const& productId, ::std::string const& errorMessage);

    MCNAPI void $fireEventDeviceAccountFailure(
        ::IMinecraftEventing::SignInStage               stage,
        ::IMinecraftEventing::DeviceAccountFailurePhase phase,
        uint                                            resultStatus,
        ::std::string const&                            accountID
    );

    MCNAPI void $fireEventDeviceAccountSuccess(bool isNewAccount, ::std::string const& accountID);

    MCNAPI void
    $fireEventEntitlementListInfo(::std::vector<::ContentIdentity>& entitlementContentIds, bool isLegacyList);

    MCNAPI void $fireEventVideoPlayed(::std::string const& productId, ::std::string const& videoUrl);

    MCNAPI void $fireEventBundleSubOfferClicked(
        int                  offerIndex,
        int                  bundleSubOfferCount,
        ::std::string const& telemetryId,
        ::std::string const& productId,
        bool                 isOnSale,
        ::std::string const& timeRemainingOnSale
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreOfferClicked(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreOfferClicked(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreOfferClicked(::std::string telemetryId, ::std::string const& productId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreOfferClicked(::std::string const telemetryId, ::std::string const& productId);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaOfferClicked(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );

    MCNAPI void $fireEventStoreSearch(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaOfferClicked(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );

    MCNAPI void $fireEventStoreSearch(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventSearchItemSelected(
        int                  correlationId,
        int                  sessionId,
        ::std::string const& productId,
        int                  row,
        int                  column,
        int                  currentPage,
        ::std::string const& searchType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventSearchItemSelected(
        int const            correlationId,
        int const            sessionId,
        ::std::string const& productId,
        int const            row,
        int const            column,
        int const            currentPage,
        ::std::string const& searchType
    );
#endif

    MCNAPI void $fireEventUserListUpdated(
        ::std::string const& productId,
        ::std::string const& listId,
        ::std::string const& operation,
        bool                 success
    );

    MCNAPI void
    $fireEventCreatorFollowedUnfollowed(::std::string const& creatorId, ::std::string const& operation, bool success);

    MCNAPI void $fireEventUgcAcquisitionStateChanged(
        ::std::string const& ugcProductId,
        uint64               downloadSize,
        double               elapsedTime,
        bool                 isUpdate,
        int                  retries,
        bool                 silent,
        int                  numContentTrackers,
        ::std::string const& result,
        ::std::string const& resultDetails,
        int                  httpStatus,
        int                  errorCode,
        bool                 optimizedPack
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventSearchCatalogRequest(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventSearchCatalogRequest(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreSessionResponse(
        ::std::string const& responseType,
        int                  status,
        int                  retryCount,
        bool                 asyncServicesManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreSessionResponse(
        ::std::string const& responseType,
        int const            status,
        int const            retryCount,
        bool const           asyncServicesManager
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreDiscoveryRequestResponse(
        int                                   retryAttempt,
        ::std::optional<int>                  errorStatus,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& errorCode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreDiscoveryRequestResponse(
        int const                             retryAttempt,
        ::std::optional<int>                  errorStatus,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& errorCode
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreInventoryRefreshRequestResponse(int status, int retryAttempt, bool asyncServicesManager);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStoreInventoryRefreshRequestResponse(
        int const  status,
        int const  retryAttempt,
        bool const asyncServicesManager
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void
    $fireEventInventoryVersionRefreshRequestResponse(int status, int retryAttempt, bool asyncServicesManager);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventInventoryVersionRefreshRequestResponse(
        int const  status,
        int const  retryAttempt,
        bool const asyncServicesManager
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventServerDrivenLayoutPageLoaded(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::string                                                                               pageID,
        int                                                                                         requestSize,
        int                                                                                         responseSize,
        int                                                                                         rowCount,
        int                                                                                         itemCount,
        int                                                                                         imageCount
    );

    MCNAPI void $fireEventServerDrivenLayoutImagesLoaded(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::string                                                                               pageID,
        ::ImageTelemetryInfo const&                                                                 imageTelemetryInfo
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventServerDrivenLayoutPageLoaded(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::string                                                                               pageID,
        int                                                                                         requestSize,
        int                                                                                         responseSize,
        int                                                                                         rowCount,
        int                                                                                         itemCount,
        int                                                                                         imageCount
    );

    MCNAPI void $fireEventServerDrivenLayoutImagesLoaded(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::string                                                                               pageID,
        ::ImageTelemetryInfo const&                                                                 imageTelemetryInfo
    );
#endif

    MCNAPI void
    $fireEventTreatmentsSet(::std::vector<::std::string> const& treatments, ::std::string const& treatmentContext);

    MCNAPI void $updateAppliedTreatmentPacks(::std::vector<::std::string> const& treatmentTags);

    MCNAPI void $fireEventProgressionsSet(::std::vector<::std::string> const& progressions);

    MCNAPI void $fireEventTreatmentsCleared();

    MCNAPI void $fireEventPackImportTimeout(::std::string const& productId);

#if !defined(LL_PLAT_A)
    MCNAPI void
    $fireEventFatalClientPackError(::FatalClientPackErrorType errorType, ::gsl::span<::std::string const> packIds);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    $fireEventFatalClientPackError(::FatalClientPackErrorType errorType, ::gsl::span<::std::string const> packIds);
#endif

    MCNAPI void $fireEventPackActivationError(
        ::std::string const& errorType,
        ::std::string const& errorDetail,
        ::std::string const& packAction,
        ::std::string const& packId,
        ::std::string const& contentType,
        bool                 isFatal
    );

    MCNAPI void $fireEventStoreErrorPage(
        ::std::string const& errorCode,
        ::std::string const& pageId,
        ::std::string const& discoveryServiceTitleId,
        ::std::string const& playFabTitleId
    );

    MCNAPI void $setServerIdsforClient(
        ::std::string const&                         multiplayerCorrelationId,
        ::std::string const&                         serverVersion,
        ::Social::Events::ServerTelemetryData const& serverTelemetryData
    );

    MCNAPI void $removeServerIdsForClient();

    MCNAPI void
    $setConnectionCommonProperties(uint userId, ::std::string const& connectionGUID, ::NetworkType networkType);

    MCNAPI void $removeConnectionCommonProperties(uint userId);

    MCNAPI void $trySetExperienceIdentifiers(
        ::std::string const&                  experienceId,
        ::std::optional<::std::string> const& existingSessionId
    );

    MCNAPI void $removeExperienceIdentifiers();

    MCNAPI ::std::string $getExperienceId() const;

    MCNAPI ::std::string $getExperienceSessionId() const;

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventOptionsUpdated(
        bool                                                                                        onStartup,
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventOptionsUpdated(
        bool                                                                                        onStartup,
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

    MCNAPI void $fireEventChatSettingsUpdated(
        ::Player const*                                  player,
        ::std::vector<::Social::Events::Property> const& properties
    ) const;

    MCNAPI void
    $fireEventControlRemappedByPlayer(::std::string const& actionName, ::RawInputType inputType, int keyCode) const;

    MCNAPI void $fireEventDifficultySet(
        ::SharedTypes::Legacy::Difficulty oldDifficulty,
        ::SharedTypes::Legacy::Difficulty newDifficulty
    );

    MCNAPI void $fireEventGameRulesUpdated(bool oldValue, bool newValue, ::std::string const& gameRuleName);

    MCNAPI void $fireEventGameRulesUpdated(int oldValue, int newValue, ::std::string const& gameRuleName);

    MCNAPI void $fireEventGameRulesUpdated(float oldValue, float newValue, ::std::string const& gameRuleName);

    MCNAPI void $fireCurrentInputUpdated(uint userId, ::InputMode inputMode);

    MCNAPI void $fireEventSplitScreenUpdated(::SplitScreenUpdatedEventData const& data);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventPerformanceMetrics(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::ProfilerLiteTelemetry const&                                                              profileTelemetry,
        bool                                                                                        IsEcoFrameThrottled,
        int                                                                                         fpsThrottle
    );

    MCNAPI void $fireEventPerformanceContext(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::PerfContextTrackerReport const&                                                           perfContextReport,
        bool                                                                                        IsEcoFrameThrottled,
        int                                                                                         fpsThrottle
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventPerformanceMetrics(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::ProfilerLiteTelemetry const&                                                              profileTelemetry,
        bool                                                                                        IsEcoFrameThrottled,
        int                                                                                         fpsThrottle
    );

    MCNAPI void $fireEventPerformanceContext(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::PerfContextTrackerReport const&                                                           perfContextReport,
        bool                                                                                        IsEcoFrameThrottled,
        int                                                                                         fpsThrottle
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventProfilerUsed(::std::string_view profilerName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventProfilerUsed(::std::string_view const profilerName);
#endif

    MCNAPI void $fireEventProfilerMetadata(::Bedrock::Profiling::Orchestrator::ProfilerMetadataParams const& params);

    MCNAPI void $fireEventProfilerCapture(::Bedrock::Profiling::Orchestrator::ProfilerCaptureParams const& params);

    MCNAPI void $fireEventChunkProfilerCapture(::Bedrock::ChunkDiag::CombinedChunkHealthScores const& scores);

    MCNAPI void
    $fireTextureStreamingPerf(::dragon::texturestreaming::TextureStreamingPerformanceTelemetryData const& perfData);

    MCNAPI void $fireEventScreenChanged(
        uint const&                                               userId,
        ::std::string const&                                      screenName,
        ::std::unordered_map<::std::string, ::std::string> const& additionalProperties
    );

    MCNAPI void $fireEventImGuiScreenChanged(
        ::std::string const&                                      screenName,
        ::std::unordered_map<::std::string, ::std::string> const& additionalProperties
    );

    MCNAPI void $fireEventPopupClosed(::std::string const& popupName) const;

    MCNAPI void $fireEventNewContentCheckCompleted(::std::string const& newContentPrefix, bool hasNewStoreContent);

    MCNAPI void $fireEventEncyclopediaTopicChanged(::std::string const& topicName, ::InputMode inputMode);

    MCNAPI void $fireEventHowToPlayTopicChanged(::std::string const& topicName, ::InputMode inputMode);

    MCNAPI void $fireEventAndroidHelpRequest();

    MCNAPI void $fireEventWorldFilesListed(
        uint64 numLevels,
        uint64 totalSizeMB,
        uint64 largestLevelMB,
        uint64 smallestLevelMB,
        uint64 totalRemoteStorageMB,
        uint64 avgRemoteStorageMB
    );

    MCNAPI void $fireEventStorage(int state, ::std::string const& extra);

    MCNAPI void $fireEventStorageReport(::std::string const& report);

    MCNAPI void $fireEventWorldSaveAndExit(
        ::LevelStorageEventingContext const&                      context,
        ::WorldSaveAndExitStorageTelemetryData const&             storageData,
        ::std::vector<::WorldSaveAndExitPackTelemetryData> const& packs
    );

    MCNAPI void $fireEventPlayerMessageSay(::std::string const& fromName, ::std::string const& message);

    MCNAPI void $fireEventPlayerMessageTell(
        ::std::string const& fromName,
        ::std::string const& toName,
        ::std::string const& message
    );

    MCNAPI void $fireEventPlayerMessageChat(::std::string const& fromName, ::std::string const& message);

    MCNAPI void $fireEventPlayerMessageMe(::std::string const& fromName, ::std::string const& message);

    MCNAPI void $fireEventPlayerMessageTitle(
        ::std::string const& fromName,
        ::std::string const& toName,
        ::std::string const& message
    );

    MCNAPI void $fireEventPlayerKicked(::std::string const& sessionType, ::std::string const& kickedPlayer);

    MCNAPI void $fireEventPlayerBanned(::std::string const& bannedPlayer);

    MCNAPI void $fireEventChunkLoaded(::LevelChunk& chunk);

    MCNAPI void $fireEventChunkUnloaded(::LevelChunk& chunk);

    MCNAPI void $fireEventChunkChanged(::LevelChunk& chunk);

    MCNAPI void $fireEventPackPlayed(::PackInstance const& packInstance, uint priority);

    MCNAPI void
    $fireEventRespondedToAcceptContent(::PacksInfoData const& data, bool accepted, bool downloadOptionalResourcePacks);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStackLoaded(::StackStats const& stats, ::gsl::span<::PackInstance const> packInstances);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStackLoaded(::StackStats const& stats, ::gsl::span<::PackInstance const> packInstances);
#endif

    MCNAPI void $firePackSettingsEvent(
        ::PackManifest const& manifest,
        ::std::string         serializedPackSettings,
        int                   subpackIndex,
        ::std::string const&  subpackName,
        int                   subpackCount
    );

    MCNAPI void $fireEventTreatmentPackApplied(::PackManifest const& manifest);

    MCNAPI void $fireEventTreatmentPackDownloadFailed(
        ::std::string productId,
        ::std::string packId,
        ::std::string versionNumber,
        ::std::string requiredTreatmentTag
    );

    MCNAPI void $fireEventTreatmentPackDownloaded(
        ::std::string productId,
        ::std::string packId,
        ::std::string versionNumber,
        ::std::string requiredTreatmentTag
    );

    MCNAPI void $fireEventTreatmentPackRemoved(::std::string packId);

    MCNAPI void $fireEventPackDeleted(
        ::std::string_view   reason,
        ::std::string const& packId,
        ::PackType           packType,
        ::PackOrigin         packLocation,
        ::std::string const& packOptimizationVersion,
        int64                freedBytes,
        bool                 succeeded,
        int64                remainingBytes
    );

    MCNAPI void $fireCDNDownloadEvent(
        ::std::string const&                                packId,
        ::std::string const&                                versionNumber,
        ::std::string const&                                hostUrl,
        ::IMinecraftEventing::CDNDownloadResult const&      downloadResult,
        ::IMinecraftEventing::CDNDownloadEventOrigin const& origin,
        float const&                                        elapsedTime
    );

    MCNAPI void $fireEventContentLogsInWorldSession(::std::string const& logArea, uint errorCount, uint warningCount);

    MCNAPI void $fireEventEntitlementCacheLoadTimeout();

    MCNAPI void $fireTextToSpeechToggled(bool uiTTS, bool chatTTS);

    MCNAPI void $fireEventWorldLoadedClassroomCustomization(
        ::IMinecraftEventing::WorldClassroomCustomization                  customization,
        ::buffer_span<::std::pair<::std::string_view, ::std::string_view>> details
    );

    MCNAPI void $fireClassroomSettingUpdated(::ClassroomSetting classroomSetting, ::SettingsScreenMode settingMode);

    MCNAPI void $fireEventNpcPropertiesUpdated(::Actor& npcOwner, bool isEditorWorldbuilder);

    MCNAPI void $fireEventBoardTextUpdated(::ChalkboardBlockActor& board);

    MCNAPI void $fireEventCameraUsed(bool isSelfie);

    MCNAPI void $fireEventPortfolioExported(int imageCount, int captionedCount);

    MCNAPI void $fireQuickPlayEvent();

#if !defined(LL_PLAT_A)
    MCNAPI void $firePermissionsSetEvent(
        ::PlayerPermissionLevel  prevPlayerPermissionLevel,
        ::CommandPermissionLevel prevCommandPermissionLevel,
        ::PlayerPermissionLevel  playerPermissionLevel,
        ::CommandPermissionLevel commandPermissionLevel
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $firePermissionsSetEvent(
        ::PlayerPermissionLevel const  prevPlayerPermissionLevel,
        ::CommandPermissionLevel const prevCommandPermissionLevel,
        ::PlayerPermissionLevel const  playerPermissionLevel,
        ::CommandPermissionLevel const commandPermissionLevel
    );
#endif

    MCNAPI void $fireExternalUriLaunched(::std::string const& uri) const;

    MCNAPI void $fireUserGeneratedUriLaunched(::UserGeneratedUriSource source) const;

    MCNAPI void $fireUserGeneratedUriLaunchFailed(
        ::UserGeneratedUriSource              source,
        ::Util::ResourceUri::ValidationStatus reasonCode,
        ::std::string const&                  additionalData
    ) const;

    MCNAPI void $fireEventEmptyLibraryCategoryError(::std::string const& categoryTitle) const;

    MCNAPI void
    $fireCodeBuilderCachePerformance(::std::string const& stage, ::std::chrono::milliseconds elapsedTimeMS) const;

    MCNAPI void $fireCodeBuilderLoadPerformance(
        ::std::string const&        stage,
        uint64                      tutorialSize,
        uint64                      downloadSize,
        ::std::chrono::milliseconds elapsedTimeMS
    ) const;

    MCNAPI void
    $fireCodeBuilderRunPerformance(::std::string const& stage, ::std::chrono::milliseconds elapsedTimeMS) const;

    MCNAPI void $fireLibraryButtonPressed(
        ::std::string const& productId,
        ::std::string const& worldName,
        ::std::string const& buttonAction
    );

    MCNAPI void $fireCourseButtonPressed(::std::string const& courseTitle, ::std::string const& courseId);

    MCNAPI void $fireLessonActionTaken(
        ::std::string const&                        lessonTitle,
        ::std::string const&                        lessonId,
        ::std::string const&                        courseId,
        ::IMinecraftEventing::EducationLessonAction buttonAction,
        int                                         score
    );

    MCNAPI void $fireLessonProgressEvent(
        ::std::string const& lessonTitle,
        ::std::string const& lessonId,
        ::std::string const& courseId,
        ::std::string const& activityId,
        ::std::string const& action,
        ::std::string const& educationCreatorID,
        ::std::string const& educationCreatorWorldID,
        int                  score
    );

    MCNAPI void $fireShareButtonPressed(
        ::std::string const& location,
        ::EduShareUriType    shareType,
        ::EduShareMethodType methodType,
        bool                 includesResource
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireLessonCompleteDialogOpened(::IMinecraftEventing::LessonCompleteDialogEntryPoint entryPoint) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    $fireLessonCompleteDialogOpened(::IMinecraftEventing::LessonCompleteDialogEntryPoint const entryPoint) const;
#endif

    MCNAPI void $fireInAppCodeBuilderActivated(
        ::OpenCodeMethod     method,
        ::std::string const& ideName,
        ::std::string const& educationCreatorID,
        ::std::string const& educationCreatorWorldID
    ) const;

    MCNAPI void $fireInAppCodeBuilderDismissed(::std::string const& ideName) const;

    MCNAPI void $fireCodeCommandButtonPressed();

    MCNAPI void $fireIDESelected(::std::string const& name) const;

    MCNAPI void $fireEventEduResources() const;

    MCNAPI void $fireEventCodeBuilderClosed() const;

    MCNAPI void $fireEventCodeBuilderLog(
        ::Webview::TelemetryCommonProperties const& properties,
        ::std::string const&                        message,
        ::std::string&                              level
    ) const;

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventCodeBuilderScoreChanged(::std::string const& objective, int score) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventCodeBuilderScoreChanged(::std::string const& objective, int const score) const;
#endif

    MCNAPI void $fireEventEduServiceStatus(
        ::std::string const&                                               serviceName,
        ::std::string const&                                               requestName,
        int                                                                durationMS,
        ::buffer_span<::std::pair<::std::string_view, ::std::string_view>> details
    ) const;

    MCNAPI void $fireEventCodeBuilderRuntimeAction(::std::string const& action) const;

    MCNAPI void
    $fireEventWebviewDownload(::std::string const& downloadState, ::WebviewDownloadInfo const& downloadInfo) const;

    MCNAPI void $fireEduServiceRequestFailed(
        ::std::string const&                                               serviceName,
        ::std::string const&                                               requestName,
        ::std::string const&                                               error,
        ::buffer_span<::std::pair<::std::string_view, ::std::string_view>> details
    ) const;

    MCNAPI void $fireEventButtonPressed(
        ::std::string const&                                      buttonName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    ) const;

    MCNAPI void $fireEventOptionsChanged(
        ::std::string const&                            optionGroup,
        ::std::unordered_map<::std::string, int> const& events
    ) const;

    MCNAPI void $fireEventOptionsChangedAlt(
        ::std::string const&                                                       optionGroup,
        ::std::unordered_map<::std::string, ::Social::Events::OptionChange> const& changes
    ) const;

    MCNAPI void $fireEventModalShown(
        ::std::string const&                                      modalName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    ) const;

    MCNAPI void $fireEventTagButtonPressed(::std::string const& tag, bool showMore) const;

    MCNAPI void $fireEventLevelDataOverride(::std::string_view valueName) const;

    MCNAPI void $fireEventEduContentVerificationFailed() const;

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventLibrarySearch(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventLibrarySearch(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    ) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventLibrarySearchItemSelected(
        int                  sessionId,
        int                  correlationId,
        ::std::string const& productId,
        int                  row,
        int                  column
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventLibrarySearchItemSelected(
        int const            sessionId,
        int const            correlationId,
        ::std::string const& productId,
        int const            row,
        int const            column
    ) const;
#endif

    MCNAPI void $fireEventControlTipsPanelUpdated(::EduControlPanelUpdateType updateType, double elapsedTimeSec) const;

    MCNAPI void $fireEventWorldExported(int64 worldSeed, uint64 worldSize);

    MCNAPI void $fireEventWorldImported(int64 worldSeed, uint64 worldSize);

    MCNAPI void $fireEventWorldImportedResult(::FileArchiverOutcome importResult);

    MCNAPI void $fireGlobalResourcePackCrashRecovery(::PackInstance& packInstance, ::mce::UUID recoveryID, int order);

    MCNAPI void
    $fireEventRealmShared(::std::string const& url, ::IMinecraftEventing::ShareMode const& mode, int64 const& worldId);

    MCNAPI void $fireEventRealmMemberlistCleared(int64 const& worldId, int const& numberOfUsersRemoved);

    MCNAPI void $fireEventRealmUrlGenerated(::std::string const& url, int64 const& worldId);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStructureExport(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::IMinecraftEventing::ExportOutcome                                                         outcome,
        ::IMinecraftEventing::ExportStage                                                           stage
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStructureExport(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::IMinecraftEventing::ExportOutcome                                                         outcome,
        ::IMinecraftEventing::ExportStage                                                           stage
    ) const;
#endif

    MCNAPI void $fireEventContentShared(
        ::std::string const&                   productId,
        ::std::string const&                   url,
        ::IMinecraftEventing::ShareMode const& mode
    );

    MCNAPI void $fireMinecraftVersionLaunched(bool launchedLegacy);

    MCNAPI void $fireMinecraftVersionInviteAccepted(bool launchedLegacy, uint64 inviteGameOwner);

    MCNAPI void $fireInviteStatusReceived(::std::string id);

    MCNAPI void $fireInviteStatusSentImpl(uint userId, ::std::vector<::std::string> invitationIds);

    MCNAPI void $fireDayOneExperienceStateChanged(
        ::IMinecraftEventing::DayOneExperienceState newState,
        ::std::optional<uint>                       importedWorldIndex,
        ::std::optional<uint64>                     importedWorldTimestamp
    );

    MCNAPI void $fireContentDecryptionFailure(
        ::std::string const& failedContentIds,
        ::std::string const& contentKey,
        ::std::string const& failurePoint
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireWorldConversionAttemptEvent(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireWorldConversionAttemptEvent(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

    MCNAPI void $fireWorldConversionInitiatedEvent(::std::string const& converterVersion);

    MCNAPI void $fireWorldUpgradedToCnCPart2(
        bool                 willUpgrade,
        ::std::string const& baseGameVersion,
        ::Experiments const& experiments,
        ::std::string const& lastOpenedVersion,
        ::LevelSeed64        worldSeed,
        float                worldSizeMB
    );

    MCNAPI void $fireEventAssertFailed(::std::string const& assertBucket, ::std::string const& message);

    MCNAPI void $fireEventCrashSystemFailedToInit();

    MCNAPI void $fireChatUsedEvent(uint chatLength, bool isSlashCommand);

    MCNAPI void $fireEventJoinByCode(::std::string const&);

    MCNAPI void $fireEventAppInitFileOpenStats(
        ::Core::Profile::FileCounters const& openForRead,
        ::Core::Profile::FileCounters const& openForWrite
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventStartupPerformance(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );

    MCNAPI void $fireEventOnAppStart(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );

    MCNAPI void $fireEventOnAppSuspend(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::IMinecraftEventing::SuspendTriggersDisconnect                                             triggersDisconnect,
        bool reconnectOnResumeEnabled,
        bool forceDisableEvents
    );

    MCNAPI void $fireEventOnAppResume(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::optional<int64> sessionAuthValidUntil
    );

    MCNAPI void $fireEventOnDeviceLost(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventStartupPerformance(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );

    MCNAPI void $fireEventOnAppStart(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );

    MCNAPI void $fireEventOnAppSuspend(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::IMinecraftEventing::SuspendTriggersDisconnect                                             triggersDisconnect,
        bool reconnectOnResumeEnabled,
        bool forceDisableEvents
    );

    MCNAPI void $fireEventOnAppResume(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::std::optional<int64> sessionAuthValidUntil
    );

    MCNAPI void $fireEventOnDeviceLost(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

    MCNAPI void $fireEventRealmsGeneralCall(::std::string const& callName, ::Bedrock::Http::Status returnCode);

    MCNAPI void
    $fireEventRealmsRealmSpecificCall(::std::string const& callName, int64 realmId, ::Bedrock::Http::Status returnCode);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmDownload(
        ::std::string const& correlationId,
        ::std::string const& downloadStage,
        int                  errorCode,
        int                  realmId,
        int                  fileSizeKB
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmDownload(
        ::std::string const& correlationId,
        ::std::string const& downloadStage,
        int const            errorCode,
        int const            realmId,
        int const            fileSizeKB
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmBackupDownloadFailed(
        int                              realmId,
        ::std::string const&             reason,
        int64                            worldSizeBytes,
        int64                            availableStorageBytes,
        ::gsl::span<::std::string const> packIds
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmBackupDownloadFailed(
        int const                        realmId,
        ::std::string const&             reason,
        int64 const                      worldSizeBytes,
        int64 const                      availableStorageBytes,
        ::gsl::span<::std::string const> packIds
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmUpload(
        ::std::string const& correlationId,
        ::std::string const& uploadStage,
        int                  errorCode,
        int                  realmId,
        int                  fileSizeKB,
        bool                 isPack
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmUpload(
        ::std::string const& correlationId,
        ::std::string const& uploadStage,
        int const            errorCode,
        int const            realmId,
        int const            fileSizeKB,
        bool const           isPack
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmsPackUpload(
        int                  realmId,
        int                  slotIndex,
        ::std::string const& packId,
        ::std::string const& packVersion,
        ::PackType           packType,
        ::std::string const& packClassification,
        ::std::string const& packOptimizationVersion,
        bool                 hasContentIdentity,
        bool                 isPremium,
        ::PackOrigin         packOrigin,
        int                  stackPosition,
        uint64               packSizeBytes
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmsPackUpload(
        int const            realmId,
        int const            slotIndex,
        ::std::string const& packId,
        ::std::string const& packVersion,
        ::PackType           packType,
        ::std::string const& packClassification,
        ::std::string const& packOptimizationVersion,
        bool const           hasContentIdentity,
        bool const           isPremium,
        ::PackOrigin         packOrigin,
        int const            stackPosition,
        uint64 const         packSizeBytes
    );
#endif

    MCNAPI void $fireRealmConnectionEventStart(::IMinecraftEventing::RealmConnectionFlow realmConnectionFlow);

    MCNAPI void $fireRealmConnectionEventRealmAPIRequest(::IMinecraftEventing::RealmConnectionFlow realmConnectionFlow);

    MCNAPI void $fireRealmConnectionEventRealmAPIResponse(
        ::IMinecraftEventing::RealmConnectionFlow realmConnectionFlow,
        int                                       responseCode
    );

    MCNAPI void $fireRealmConnectionEventGenericLambdaCalled(
        ::IMinecraftEventing::RealmConnectionFlow   realmConnectionFlow,
        ::IMinecraftEventing::RealmConnectionLambda realmConnectionLambda,
        ::IMinecraftEventing::RealmConnectionResult realmConnectionResult
    );

    MCNAPI void $fireIgnoredNotificationsEvent(
        ::IMinecraftEventing::IgnoredNotificationsType              notificationType,
        int                                                         notificationCount,
        ::std::set<::IMinecraftEventing::IgnoredNotificationSource> notificationSources
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireClubsOpenFeedScreenEvent(
        ::IMinecraftEventing::ClubsFeedScreenSource source,
        int64                                       realmId,
        ::std::string const&                        clubId,
        int                                         unreadPosts
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireClubsOpenFeedScreenEvent(
        ::IMinecraftEventing::ClubsFeedScreenSource const source,
        int64 const                                       realmId,
        ::std::string const&                              clubId,
        int                                               unreadPosts
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireClubsEngagementEvent(
        ::IMinecraftEventing::ClubsEngagementAction     action,
        ::IMinecraftEventing::ClubsEngagementTargetType engagementTargetType,
        char const*                                     target,
        int64                                           realmId,
        ::std::string const&                            clubId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireClubsEngagementEvent(
        ::IMinecraftEventing::ClubsEngagementAction     action,
        ::IMinecraftEventing::ClubsEngagementTargetType engagementTargetType,
        char const*                                     target,
        int64 const                                     realmId,
        ::std::string const&                            clubId
    );
#endif

    MCNAPI void $fireEventCopyWorldEducationEnabled();

    MCNAPI void $fireEventRespawn(::Player& player, int dimID);

    MCNAPI void $fireEventServerRespawnSearchTime(::Player& player, ::PlayerRespawnTelemetryData const& data);

    MCNAPI void $fireEventUnknownBlockReceived(::NewBlockID const& blockId, ushort data);

    MCNAPI void $fireEventCompoundCreatorCreated(int compoundId, int count);

    MCNAPI void $fireEventLabTableCreated(int reactionId, int productId, int productAux);

    MCNAPI void $fireEventElementConstructorUsed(
        int                                             atomicNumber,
        int                                             count,
        ::IMinecraftEventing::ElementConstructorUseType useType
    );

    MCNAPI void $fireEventReducerBlockEntered(::ItemDescriptor const& item);

    MCNAPI void $fireEventMultiplayerSessionUpdate(::Bedrock::NonOwnerPointer<::Level> level);

    MCNAPI void $fireEventLevelDestruct();

    MCNAPI void $flagEventDeepLink();

    MCNAPI void $flagEventPlayerGameTypeDefault(bool isDefault);

    MCNAPI void
    $fileEventCloudWorldPullFailed(::std::string const& reason, ::std::string const& worldID, bool localLevelDatUsed);

    MCNAPI void $fireEventLevelDatLoadFailed(::std::string const& reason, ::std::string const& worldID, bool isFatal);

    MCNAPI void $fireEventWorldCorruptionCausedWorldShutdown(
        ::LevelStorageEventingContext const& context,
        ::std::string const&                 reason,
        ::std::optional<bool>                isOutOfDiskSpace
    );

    MCNAPI void $fireEventClientLeftGameDueToUnrecoverableError(::std::string const& reason, bool isServer);

    MCNAPI void $fireEventServerShutdownDueToError(::std::string const& reason);

    MCNAPI void $fireEventServerInitializationFailed(
        ::std::string const& failReason,
        bool                 serverLevelExists,
        bool                 serverNetworkHandlerValid
    );

    MCNAPI void $fireEventDBStorageSizeSnapshot(
        ::LevelStorageEventingContext const& context,
        ::DBStorageFolderWatcher const&      folderWatcher,
        ::DBStorageFolderWatcherSnapshotKind kind
    );

    MCNAPI void $fireEventLevelDBPerformanceData(
        ::LevelStorageEventingContext const&       context,
        ::DBStoragePerformanceTelemetryData const& perfData
    );

    MCNAPI void $fireEventDBReadFail(::LevelStorageEventingContext const& context, ::std::string const& reason);

    MCNAPI void $fireEventWorldHistoryPackSourceMissingDuringUpgrade(
        ::std::string const& worldPath,
        ::std::string const& levelId,
        ::std::string const& deletionCandidate
    );

    MCNAPI void $fireStructureBlockAction(
        ::IMinecraftEventing::StructureBlockActionType structureBlockActionType,
        ::StructureEditorData const&                   structureEditorData,
        ::StructureTelemetryClientData const*          telemetryClientData
    );

    MCNAPI void $fireStructureBlockRedstoneActivated(
        ::IMinecraftEventing::StructureBlockActionType structureBlockActionType,
        ::StructureEditorData const&                   structureEditorData,
        ::StructureTelemetryClientData const*          telemetryClientData
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventSidebarNavigation(
        uint const&          userId,
        ::std::string const& layoutType,
        ::std::string const& telemetryId,
        int                  depthLevel,
        bool                 isSelected,
        bool                 areChildrenVisible,
        bool                 hasChildren
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventSidebarNavigation(
        uint const&          userId,
        ::std::string const& layoutType,
        ::std::string const& telemetryId,
        int const            depthLevel,
        bool const           isSelected,
        bool const           areChildrenVisible,
        bool const           hasChildren
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventSidebarVerboseToggled(
        uint const&          userId,
        ::std::string const& layoutType,
        ::std::string const& verboseNavigationType,
        bool                 verboseState
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventSidebarVerboseToggled(
        uint const&          userId,
        ::std::string const& layoutType,
        ::std::string const& verboseNavigationType,
        bool const           verboseState
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaUserLoadedActive(
        ::persona::ProfileType personaProfile,
        ::std::string const&   classicSkinId,
        bool                   personaUsesClassicSkin
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaUserLoadedActive(
        ::persona::ProfileType const personaProfile,
        ::std::string const&         classicSkinId,
        bool                         personaUsesClassicSkin
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaItemPreviewed(
        ::persona::ProfileType              personaProfile,
        ::std::string const&                itemOfferId,
        ::std::string const&                productId,
        uint                                row,
        uint                                column,
        ::IMinecraftEventing::PromotionType promotionType,
        bool                                isOwned,
        ::std::string const&                creatorId,
        ::std::string const&                creatorName,
        double                              secondsToLoadContent,
        ::StoreEventData::StoreType         storeType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaItemPreviewed(
        ::persona::ProfileType const        personaProfile,
        ::std::string const&                itemOfferId,
        ::std::string const&                productId,
        uint                                row,
        uint                                column,
        ::IMinecraftEventing::PromotionType promotionType,
        bool                                isOwned,
        ::std::string const&                creatorId,
        ::std::string const&                creatorName,
        double                              secondsToLoadContent,
        ::StoreEventData::StoreType         storeType
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaAvatarUpdated(
        ::persona::ProfileType              personaProfile,
        ::std::vector<::std::string> const& newAppearancePieceIds,
        ::std::vector<bool> const&          newPieces,
        ::std::vector<bool> const&          tintedPieces,
        bool                                isNewPersona,
        bool                                isBeingDeleted,
        ::std::string const&                bodySize,
        ::std::string const&                armSize,
        ::std::string const&                classicSkinId,
        bool                                usesClassicSkin,
        ::std::vector<::std::string> const& emotesPieceIds,
        ::std::vector<::std::string> const& emoteSlotNumbers
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaAvatarUpdated(
        ::persona::ProfileType const        personaProfile,
        ::std::vector<::std::string> const& newAppearancePieceIds,
        ::std::vector<bool> const&          newPieces,
        ::std::vector<bool> const&          tintedPieces,
        bool                                isNewPersona,
        bool                                isBeingDeleted,
        ::std::string const&                bodySize,
        ::std::string const&                armSize,
        ::std::string const&                classicSkinId,
        bool                                usesClassicSkin,
        ::std::vector<::std::string> const& emotesPieceIds,
        ::std::vector<::std::string> const& emoteSlotNumbers
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaSkinChanged(
        ::persona::ProfileType personaProfile,
        ::std::string const&   classicSkinId,
        bool                   isClassicSkinUsed
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventPersonaSkinChanged(
        ::persona::ProfileType const personaProfile,
        ::std::string const&         classicSkinId,
        bool                         isClassicSkinUsed
    );
#endif

    MCNAPI void $fireEventPersonaAvatarsListed(::std::vector<::persona::ProfileType> const& profileTypesUsed);

    MCNAPI void
    $fireEventPersonaEmotePlayed(::std::string const& emoteProductId, bool isEmoteEndedEarly, int emoteSlotId);

    MCNAPI void
    $fireEventDefaultCastSelected(int previewIndex, ::mce::UUID appearanceId, ::std::string const& appearanceName);

    MCNAPI void $fireEventPersonaInitalizationEvent(
        uint                 secondsToCompletion,
        ::std::string const& status,
        ::std::string const& user
    );

    MCNAPI void $fireEventPersonaGeneralError(::std::string const& personaErrorName, uint duplicateErrorsFired);

    MCNAPI void $fireEventPersonaLoadingPieces(uint piecesLoaded, double timeToLoadInSeconds);

    MCNAPI void $fireEventPersonaPiecePackEviction(
        uint   cacheSizeBeforeEviction,
        uint   evictedCount,
        uint   failedCount,
        uint   protectedCount,
        bool   evictionLimitedByBatch,
        double passDurationInSeconds
    );

    MCNAPI void $fireEventProfileImageFetched(
        ::std::string const& imageType,
        ::std::string const& fetchOutcome,
        bool                 servedFromCache,
        int                  httpStatus,
        uint                 fetchDurationMs
    );

    MCNAPI void $fireEventPersonaCreationFailed(
        ::std::string_view errorName,
        ::std::string_view pieceId,
        bool               missingTop,
        bool               missingBottom,
        ::std::string_view repositoryPieceType,
        ::std::string_view appearancePieceType
    );

    MCNAPI void $fireEventPersonaCategoryInformation(::std::string const& categoryInformation);

    MCNAPI void $fireEventDisplayLoggedError(
        ::std::string const& errorMessageTemplate,
        ::std::string const& errorMessage,
        ::std::string const& errorParameters
    );

    MCNAPI void $fireEventOreUIError(uint const& userId, ::std::string const& errorType);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventOreUIScreenPerformance(
        uint const&                                                                                 userId,
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventOreUIScreenPerformance(
        uint const&                                                                                 userId,
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer
    );
#endif

    MCNAPI void
    $fireEventOreUIScreenTracking(uint const& userId, ::Social::Events::OreUIScreenTrackingData const& trackingData);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmsStoriesOptIn(
        ::std::string const& correlationId,
        ::std::string const& action,
        ::std::string const& realmId,
        bool                 isOwner
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventRealmsStoriesOptIn(
        ::std::string const& correlationId,
        ::std::string const& action,
        ::std::string const& realmId,
        bool const           isOwner
    );
#endif

    MCNAPI void
    $fireEventOnboardingWorldCreationUsage(bool onboardingWorldCreationUsed, bool hasWorlds, bool hasOnlyBaseGamePacks);

    MCNAPI ::std::shared_ptr<void*> $requestEventDeferment();

    MCNAPI ::gsl::not_null<::Bedrock::CrashTelemetryProcessor*> $getCrashTelemetryProcessor();

    MCNAPI void $sendCrashTelemetryNow(::std::shared_ptr<::Bedrock::SessionInfo> session);

    MCNAPI void $addCrashTelemetryToBatch(::std::shared_ptr<::Bedrock::SessionInfo> session);

    MCNAPI void $sendBatchedCrashTelemetry();

    MCNAPI void $sendCrashStatusTelemetry(::Bedrock::CrashUploadStatus const& status);

    MCNAPI void $fireEventLevelChunkPerformanceData(bool isClientSide);

    MCNAPI void $fireChunkRecyclerTelemetryData(::ChunkRecyclerTelemetryOutput const& output);

    MCNAPI void $fireEventActorValueValidationFailed(::std::string const& invalidValue, char const* caller);

    MCNAPI void $fireScreenLoadTimeUpdateEvent(
        uint const&                userId,
        ::std::string const&       screenName,
        ::std::chrono::nanoseconds duration,
        ::std::string const&       loadInstanceId
    );

    MCNAPI void $fireDBStorageError(::LevelStorageEventingContext const& context, ::std::string const& errorType);

    MCNAPI void $fireStorageMigrationEvent(
        bool                                              isSuccessful,
        ::Bedrock::StorageMigration::StorageMigrationType migrationType,
        int                                               numFilesMigrated,
        int                                               numFilesTotal,
        double                                            migratedMB,
        double                                            totalMB,
        ::std::chrono::nanoseconds                        duration,
        ::std::string const&                              failureReason,
        ::std::string const&                              failureFolder
    );

    MCNAPI void $fireEventConnectedStorageResult(
        ::ConnectedStorageEventType eventType,
        bool                        succeeded,
        uint                        durationMs,
        ::std::optional<uint>       chunksSent,
        ::std::string const&        errorMessage,
        ::std::string const&        levelId,
        int64                       quotaRemaining,
        ::std::optional<uint>       filesToAddCount,
        ::std::optional<uint>       filesToDeleteCount,
        ::std::optional<uint>       HACK_oldFilesToDeleteCount
    );

    MCNAPI void
    $fireEventConnectedStorageError(char const* message, ::std::string const& levelId, int64 quotaRemaining);

    MCNAPI void $fireServerStarted(
        ::Social::Events::ServerTelemetryData const&              serverTelemetryData,
        ::std::unordered_map<::std::string, ::std::string> const& propertiesChanged
    );

    MCNAPI void $fireServerShutdown();

    MCNAPI void $fireSafetyServiceTextProcessEvent(
        ::std::string const&        authorId,
        ::TextProcessingEventOrigin eventOrigin,
        ushort                      responseCode,
        ::std::string const&        message,
        bool                        wasFlagged,
        double                      responseTime,
        char                        risk,
        char                        trustLevel,
        ::Json::Value const&        events,
        bool                        isProcessorOffline,
        bool                        isCachedResponse
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireBannedSkinVerificationEvent(
        uint const&          userId,
        ::std::string const& skinData,
        bool                 wasApproved,
        int                  eventCode,
        ::std::string const& message
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireBannedSkinVerificationEvent(
        uint const&          userId,
        ::std::string const& skinData,
        bool                 wasApproved,
        int const            eventCode,
        ::std::string const& message
    );
#endif

    MCNAPI void $fireEventPlayerReportSent(
        bool                 successfulReportSent,
        ::std::string const& failureSource,
        ::std::string const& failureReason,
        ::std::string const& reportID
    );

    MCNAPI void
    $fireEventOneDSPlayerReportPayload(::std::string const& reportPayloadJson, ::std::string const& reportID);

    MCNAPI void $firePlayerAccountMetadata(
        ::Social::PermissionCheckResult multiPlayerAllowed,
        ::Social::PermissionCheckResult chatAllowed,
        ::Social::PermissionCheckResult addFriendAllowed,
        ::Social::PermissionCheckResult ugcAllowed,
        ::Social::PermissionCheckResult clubsAllowed,
        ::Social::PermissionCheckResult viewProfilesAllowed,
        bool                            isChildAccount,
        bool                            isGuest
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventSafetyHTTPRequest(::std::string const& method, ::std::string const& url, int responseCode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    $fireEventSafetyHTTPRequest(::std::string const& method, ::std::string const& url, int const responseCode);
#endif

    MCNAPI void $fireEventProfanityFilter(bool localFilter, bool remoteFilter, bool playerFilter);

    MCNAPI void $fireEventChatFloodingActionTaken(
        ::std::string const&         authorXuid,
        ::Safety::ChatFloodingAction action,
        ::std::string const&         message
    );

    MCNAPI void $fireEventTextProcessorStartupFailed(::std::string const& stage, int retryCount, int maxRetryCount);

    MCNAPI void $fireEventBlockUser(::std::string const& xuid, bool isSuccess, bool isBlocked);

    MCNAPI void $fireEventMuteUser(::std::string const& xuid, bool isSuccess, bool isMuted);

    MCNAPI void $fireWorldRecoveryTelemetryEvent(::Bedrock::WorldRecoveryTelemetryEvent const& data);

    MCNAPI ::Json::Value $propertiesAsJsonValue() const;

    MCNAPI void $fireEventUwpToGdkMigrationComplete(
        ::Bedrock::DeviceIdContext const& deviceIdContext,
        ::std::string const&              gdkDeviceId,
        ::std::string_view                migrationErrors
    );

    MCNAPI void $fireEventOSKErrorEncountered(::std::string_view failureReason);

    MCNAPI void $fireNetworkChangedEvent(::std::string const& networkConnectionType);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventMessageServiceImpression(
        ::std::string const& messageId,
        ::std::string const& messageSessionId,
        ::std::string const& Surface,
        ::std::string const& Template,
        bool                 isControl,
        ::std::string const& instanceId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventMessageServiceImpression(
        ::std::string const& messageId,
        ::std::string const& messageSessionId,
        ::std::string const& Surface,
        ::std::string const& Template,
        bool const           isControl,
        ::std::string const& instanceId
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventMessageReceived(
        ::std::string const& messageId,
        ::std::string const& messageSessionId,
        ::std::string const& Surface,
        ::std::string const& Template,
        bool                 isControl,
        ::std::string const& instanceId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventMessageReceived(
        ::std::string const& messageId,
        ::std::string const& messageSessionId,
        ::std::string const& Surface,
        ::std::string const& Template,
        bool const           isControl,
        ::std::string const& instanceId
    );
#endif

    MCNAPI void $fireEventPartyPlayFabError(
        ::std::string const& functionName,
        ::std::string const& errorMessage,
        ::std::string const& partyId
    );

    MCNAPI void $fireEventPartyButtonPressed(::std::string const& buttonName, ::std::string const& partyId);

    MCNAPI void $fireEventPartyTravelToastExpired(::std::string const& travelMode, ::std::string const& partyId);

    MCNAPI void $fireEventGoogleAccountHoldWarning(bool navigatedToSubscription);

    MCNAPI void $fireDelayedEventReportOfflineAction(::std::string const& offlineAction);

    MCNAPI void $fireEventFeedbackSubmitted(
        ::std::string const& feedbackType,
        ::std::string const& identifier,
        bool                 safetyCheckSuccessful,
        bool                 isValidText
    );

    MCNAPI void $fireEventTrackDeeplinks(
        ::std::string const& deeplinkDestination,
        ::std::string const& deeplinkSource,
        ::std::string const& educationReferrerId,
        ::std::string const& educationReferrerType
    );

    MCNAPI void
    $fireEventUriActivation(::std::string const& activationIdentifier, ::std::string const& activationParameters);

    MCNAPI void $fireEventReceivedUniqueWebSessionId(::std::string const& webSessionId);

    MCNAPI void $fireEventReceivedUniqueLauncherSessionId(::std::string const& launcherSessionId);

#if !defined(LL_PLAT_A)
    MCNAPI void $firePlayerUnexpectedFallDamage(float fallDistance, bool isVehicle, float divergenceAmount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $firePlayerUnexpectedFallDamage(float const fallDistance, bool isVehicle, float const divergenceAmount);
#endif

    MCNAPI void
    $fireEventActorMovementCorrectionDivergence(::ActorType actorType, ::std::vector<float> const& divergences);

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventDedicatedServerDiscoveryResponse(
        int                                   retryAttempt,
        ::std::optional<int>                  errorStatus,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& errorCode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventDedicatedServerDiscoveryResponse(
        int const                             retryAttempt,
        ::std::optional<int>                  errorStatus,
        ::std::optional<::std::string> const& errorMessage,
        ::std::optional<::std::string> const& errorCode
    );
#endif

    MCNAPI void $fireEventInGamePause(bool pauseStatus);

    MCNAPI void $fireEventGameTip(int gameTipId, int gameTipEventType, int gameTipTestGroup, ::InputMode inputMode);

    MCNAPI void $fireEventAddedFriend(
        ::std::string const&                      addedXuid,
        ::IMinecraftEventing::AddedFriendLocation location,
        bool                                      success
    );

    MCNAPI void $fireEventInboxSummary(::Social::Events::InboxSummaryData const& data);

    MCNAPI void $fireEventTrialStatusFailed(int errorCode);

    MCNAPI void $fireEventSaveDataExpansion(uint64 preExpansionSize, uint64 postExpansionSize, uint64 levelUsedSize);

    MCNAPI void $fireEventProfileButtonPressed(::std::string const& entryPoint) const;

    MCNAPI void $fireEventWorldCopy(uint64 worldSize, uint64 filesSum, ::LevelSeed64 worldSeed);

    MCNAPI void $fireEventWriteBudgetLow(
        uint64                     remainingWriteBudget,
        float                      writeRateMBPerMin,
        float                      writeCountPerMin,
        ::std::chrono::nanoseconds timeSinceLastLargeFileTransactionCompleted,
        bool                       anyLargeFileTransactionInProgress,
        ::std::string const&       correlationId
    );

    MCNAPI void $fireEventWriteBudgetReplenished(
        ::std::chrono::nanoseconds throttledTime,
        uint64                     lowestWriteBudget,
        ::std::optional<uint64>    lowestSystemThrottlingPerSec,
        ::std::chrono::nanoseconds timeSinceLastLargeFileTransactionCompleted,
        bool                       anyLargeFileTransactionInProgress,
        ::std::string const&       correlationId
    );

    MCNAPI void $fireEventLargeFileWriteStall(
        uint64                              totalWriteSizeBytes,
        ::std::vector<::std::string> const& largestFileNames,
        ::std::chrono::nanoseconds          estimatedTotalWriteTime,
        ::std::chrono::nanoseconds          estimatedTotalWaitTime,
        ::std::string const&                originatingSystem,
        uint64                              budgetBytesAtStartOfOperation,
        bool                                operationWasCancelled,
        ::std::chrono::nanoseconds          totalWriteTime,
        ::std::chrono::nanoseconds          totalWaitTime,
        int                                 numberOfFilesWritten,
        uint64                              budgetBytesAtEndOfOperation,
        ::std::vector<::std::string> const& associatedContentIDs
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventLowMemoryDetected(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::LowMemoryReport const&                                                                    report
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventLowMemoryDetected(
        ::brstd::function_ref<void(::Social::Events::Event&) const, void(::Social::Events::Event&)> writer,
        ::LowMemoryReport const&                                                                    report
    );
#endif

    MCNAPI void $fireEventReceivedApplicationExitInfo(
        ::std::string const& description,
        int                  reasonCode,
        int                  exitCode,
        int                  importanceCode,
        int64                residentSetSize,
        int64                proportionalSetSize,
        ::std::string const& sessionId,
        bool                 deviceSupportsReasonLowMem
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $fireEventImmersiveReaderStatus(::Bedrock::Http::Status status);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fireEventImmersiveReaderStatus(::Bedrock::Http::Status const status);
#endif

    MCNAPI void $fireEventPacketSerializationMismatch(
        ::MinecraftPacketIds packetId,
        ::std::string_view   legacyStream,
        ::std::string_view   cerealStream
    );

    MCNAPI void $fireEventPUVLoad(::std::string const& resourceCategory, ::PuvLoadData::TelemetryEventData&& loadData);

    MCNAPI void $fireEventRemoteDesktop(bool isRemoteDesktop);

    MCNAPI void $fireEventResourceProcessingPerf(::ResourceProcessingPerfData const& data);

    MCNAPI void $fireEventOnlineAudioStreamEnded(::OnlineAudioStreamEnded const& telemetry);

    MCNAPI void $fireEventDimensionTransfer(::DimensionTransferTelemetryData const& data);

    MCNAPI void $fireEventMarketplaceImpressions(
        ::std::string const&                 destinationQuery,
        ::std::string const&                 destinationPage,
        ::Social::Events::PageDisplayRecord& data
    );

    MCNAPI ::Social::Events::EventManager& $getEventManager() const;

    MCNAPI uint $getPrimaryLocalUserId() const;

    MCNAPI bool $getShouldHaveAchievementsEnabled();

    MCNAPI void $setShouldHaveAchievementsEnabled(bool value);

    MCNAPI bool $getAchievementsAlwaysEnabled();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForCrashTelemetryProcessor();

    MCNAPI static void** $vftableForWorldRecoveryTelemetryHandler();

    MCNAPI static void** $vftableForIConnectionEventing();

    MCNAPI static void** $vftableForIExternalSessionTelemetry();

    MCNAPI static void** $vftableForIMinecraftEventingProvider();

    MCNAPI static void** $vftableForIPackTelemetry();

    MCNAPI static void** $vftableForIPuvLoadEventing();

    MCNAPI static void** $vftableForIScreenChangedEventing();

    MCNAPI static void** $vftableForIUIEventTelemetry();
#endif
    // NOLINTEND
};
