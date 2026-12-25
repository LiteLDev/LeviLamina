#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/PlayerAuthenticationInfo.h"
#include "mc/client/network/blob_cache/client_blob_cache/TransferBuilder.h"
#include "mc/common/SubClientId.h"
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/ServiceReference.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/events/event_data/ServerTelemetryData.h"
#include "mc/network/IncomingPacketFilterResult.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/NetEventCallback.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/NetworkIdentifierWithSubId.h"
#include "mc/network/NetworkServerConfig.h"
#include "mc/network/OutgoingPacketFilterResult.h"
#include "mc/network/PacketViolationResponse.h"
#include "mc/network/ServerNetworkHandlerDependencies.h"
#include "mc/network/XboxLiveUserObserver.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"
#include "mc/platform/MultiplayerServiceObserver.h"
#include "mc/platform/UUID.h"
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/move_only_function.h"
#endif
#include "mc/server/DenyList.h"
#include "mc/server/ServerPlayerLoader.h"
#include "mc/server/ServerTextEvent.h"
#if defined(LL_PLAT_A)
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#endif
#include "mc/server/config/server_configuration/ServerConfigurationJoinInfo.h"
#include "mc/world/level/IPlayerConnectionConnector.h"
#include "mc/world/level/LevelListener.h"

// auto generated forward declare list
// clang-format off
class Abilities;
class ActorEventPacket;
class ActorPickRequestPacket;
class AllowList;
class AnimatePacket;
class AnvilDamagePacket;
class AppConfigs;
class AsyncJoinTaskManager;
#if defined(LL_PLAT_A)
class AsyncVerdictPromise;
#endif
class BiomeDefinitionListPacket;
class BlockActorDataPacket;
class BlockPickRequestPacket;
class BlockPos;
class BlockSource;
class BookEditPacket;
class BossEventPacket;
class ChangeMobPropertyPacket;
class ClassroomModeNetworkHandler;
class ClientCacheBlobStatusPacket;
class ClientCacheStatusPacket;
class ClientCameraAimAssistPacket;
class ClientMovementPredictionSyncPacket;
class ClientToServerHandshakePacket;
class CodeBuilderSourcePacket;
class CommandBlockUpdatePacket;
class CommandRequestPacket;
class CompletedUsingItemPacket;
class ConnectionRequest;
class ContainerClosePacket;
class CreatePhotoPacket;
class DebugInfoPacket;
class DisconnectPacket;
class EditorAllowList;
class EditorNetworkPacket;
class EmoteListPacket;
class EmotePacket;
class EntityContext;
class GameCallbacks;
class GameSpecificNetEventCallback;
class GameTestNetworkAdapter;
class GameTestRequestPacket;
class IEduSystems;
class ILevel;
class IMinecraftApp;
class IPacketSecurityController;
class InteractPacket;
class InventoryTransactionPacket;
class ItemStackRequestPacket;
class KeyManager;
class LabTablePacket;
class LecternUpdatePacket;
class LevelSoundEventPacket;
class LoginPacket;
class MapCreateLockedCopyPacket;
class MapInfoRequestPacket;
class MinecraftCommands;
class MinecraftGameTest;
class MinecraftServiceKeyManager;
class MobEquipmentPacket;
class ModalFormResponsePacket;
class MultiplayerSettingsPacket;
class NetworkStackLatencyPacket;
class NpcRequestPacket;
class Packet;
class PacketSender;
class PartyChangedPacket;
class PartyDestinationCookieResponsePacket;
class PermissionsFile;
class PermissionsHandler;
class PhotoTransferPacket;
class Player;
class PlayerActionPacket;
class PlayerAuthInputPacket;
class PlayerHotbarPacket;
class PlayerSkinPacket;
class PlayerToggleCrafterSlotRequestPacket;
class PositionTrackingDBClientRequestPacket;
class PrivateKeyManager;
class PurchaseReceiptPacket;
class RequestAbilityPacket;
class RequestChunkRadiusPacket;
class RequestNetworkSettingsPacket;
class RequestPermissionsPacket;
class ResourcePackChunkRequestPacket;
class ResourcePackClientResponsePacket;
class ResourcePackFileUploadManager;
class ResourcePacksReadyForValidationPacket;
class RespawnPacket;
class Scheduler;
class ScriptMessagePacket;
class ScriptPackSettingsCache;
class SerializedSkinRef;
class ServerAudioContentRegistrationHandler;
class ServerConnectionAuthValidator;
class ServerLocator;
class ServerNetworkSystem;
class ServerPlayer;
class ServerboundCursorItemDragPacket;
class ServerboundDataDrivenScreenClosedPacket;
class ServerboundDataStorePacket;
class ServerboundDiagnosticsPacket;
class ServerboundLoadingScreenPacket;
class ServerboundMatchmakingCancelPacket;
class ServerboundPackSettingChangePacket;
class ServerboundRegisterAudioContentPacket;
class ServerboundStonecutterSetRecipePacket;
class SetDefaultGameTypePacket;
class SetDifficultyPacket;
class SetLocalPlayerAsInitializedPacket;
class SetPlayerFurnaceOptionsPacket;
class SetPlayerGameTypePacket;
class SetPlayerInventoryOptionsPacket;
class SettingsCommandPacket;
class ShowCreditsPacket;
class SimpleEventPacket;
class SpawnExperienceOrbPacket;
class StructureBlockUpdatePacket;
class StructureTemplateDataRequestPacket;
class SubChunkRequestPacket;
class SubClientConnectionRequest;
class SubClientLoginPacket;
class TaskGroup;
class TextFilteringProcessor;
class TextPacket;
class UpdateClientOptionsPacket;
class UpdatePlayerGameTypePacket;
class Vec3;
#if defined(LL_PLAT_S)
namespace Automation { class AutomationClient; }
#endif
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::Safety { class RedactableString; }
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
namespace ClientBlobCache::Server { class ActiveTransfersManager; }
namespace Json { class Value; }
namespace ResourcePackPathLifetimeHelpers { class ResourcePackPathCache; }
namespace Social { class GameConnectionInfo; }
namespace Social { struct Nonce; }
namespace Social { struct OnlineId; }
struct ActorUniqueID;
struct AsyncJoinAllow;
struct AsyncJoinDeny;
struct DimensionType;
struct IServerNetworkController;
struct MessToken;
template <typename T0> class optional_ref;
// clang-format on

class ServerNetworkHandler : public ::Bedrock::Threading::EnableQueueForMainThread,
                             public ::NetEventCallback,
                             public ::LevelListener,
                             public ::Social::MultiplayerServiceObserver,
                             public ::Social::XboxLiveUserObserver,
                             public ::IPlayerConnectionConnector {
public:
    // ServerNetworkHandler inner types declare
    // clang-format off
    class Client;
    class TransferBuilderBatcher;
    // clang-format on

    // ServerNetworkHandler inner types define
    class Client {
    public:
        // Client inner types define
        enum class LoginState : uchar {
            AwaitingHandshake   = 0,
            AwaitingPlayerSpawn = 1,
            PlayerSpawned       = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::ConnectionRequest>                          mPrimaryRequest;
        ::PlayerAuthenticationInfo                                      mPrimaryPlayerInfo;
        ::std::string                                                   mClientInfoPartyId;
        ::std::unordered_map<::SubClientId, ::PlayerAuthenticationInfo> mSubClientPlayerInfo;
        ::ServerNetworkHandler::Client::LoginState                      mLoginState;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCAPI
        Client(::std::unique_ptr<::ConnectionRequest> primaryRequest, ::PlayerAuthenticationInfo primaryPlayerInfo);

        MCNAPI ~Client();
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI)
        void addSubClientPlayerInfo(::SubClientId subClientId, ::PlayerAuthenticationInfo playerInfo);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        Client(::std::unique_ptr<::ConnectionRequest> primaryRequest, ::PlayerAuthenticationInfo primaryPlayerInfo);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Client();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCAPI void* $constructor(
            ::std::unique_ptr<::ConnectionRequest> primaryRequest,
            ::PlayerAuthenticationInfo             primaryPlayerInfo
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

    class TransferBuilderBatcher {
    public:
        // member variables
        // NOLINTBEGIN
        ::ClientBlobCache::Server::TransferBuilder mTransferBuilder;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TransferBuilderBatcher(::NetworkIdentifier const&, ::ClientBlobCache::Server::ActiveTransfersManager&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TransferBuilderBatcher();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::NetworkIdentifier, ::std::unique_ptr<::ServerNetworkHandler::Client>> mClients;
    ::GameCallbacks&                                                                             mGameCallbacks;
    ::Bedrock::NonOwnerPointer<::ILevel>                                                         mLevel;
    ::ServerPlayerLoader                                                                         mPlayerLoader;
    ::ServerNetworkSystem&                                                                       mNetwork;
    ::PrivateKeyManager&                                                                         mServerKeys;
    ::gsl::not_null<::std::unique_ptr<::ServerAudioContentRegistrationHandler>> mAudioContentRegistrationHandler;
    ::ServerLocator&                                                            mServerLocator;
    ::gsl::not_null<::PacketSender*>                                            mPacketSender;
    ::AllowList&                                                                mAllowList;
    ::EditorAllowList&                                                          mEditorAllowList;
    ::PermissionsFile*                                                          mPermissionsFile;
    ::DenyList                                                                  mServerDenyList;
    ::NetworkServerConfig                                                       mNetworkServerConfig;
    ::std::shared_ptr<::ScriptPackSettingsCache>                                mPackSettingsCache;
    bool                                                                        mHasDisplayedPackErrors;
    ::NetworkIdentifier                                                         mMyId;
    int const                                                                   mMaxChunkRadius;
    ::MinecraftCommands&                                                        mMinecraftCommands;
    ::IMinecraftApp&                                                            mApp;
    ::Bedrock::NonOwnerPointer<::TextFilteringProcessor>                        mTextFilteringProcessor;
    ::std::unique_ptr<::ClientBlobCache::Server::ActiveTransfersManager>        mClientCacheManager;
    ::std::unordered_map<::NetworkIdentifierWithSubId, ::Json::Value> mServerStorageForClientsConnectingAttempt;
    ::std::unordered_map<::std::string, ::Social::Nonce>              mPlayerNonces;
    ::std::unique_ptr<::ClassroomModeNetworkHandler>                  mCompanionHandler;
    ::std::mutex                                                      mValidatePlayerMutex;
    bool                                                              mAllowIncoming;
    ::std::unique_ptr<::IServerNetworkController>                     mServerNetworkController;
    ::std::string                                                     mServerName;
    int                                                               mMaxNumPlayers;
    ::std::unordered_set<::mce::UUID>                                 mKnownEmotePieceIdLookup;
    ::std::vector<::mce::UUID>                                        mKnownEmotePieceIds;
    ::std::
        unordered_map<uint64, ::std::unordered_map<::std::string, ::std::shared_ptr<::ResourcePackFileUploadManager>>>
                                                                                mResourceUploadManagers;
    ::gsl::not_null<::std::shared_ptr<::Bedrock::Threading::SharedAsync<void>>> mPreviousUpload;
    ::gsl::not_null<::std::unique_ptr<::ResourcePackPathLifetimeHelpers::ResourcePackPathCache>> mResourcePackPathCache;
    ::gsl::not_null<::std::unique_ptr<::ServerConnectionAuthValidator>> mConnectionAuthValidator;
    ::gsl::not_null<::std::unique_ptr<::TaskGroup>>                     mNetworkTaskGroup;
    ::gsl::not_null<::std::unique_ptr<::AsyncJoinTaskManager>>          mAsyncJoinTaskManager;
    ::std::unique_ptr<::TaskGroup>                                      mIOTaskGroup;
    bool                                                                mIsTrial;
    ::std::unordered_map<::PackIdVersion, ::std::string>                mPackIdToContentKey;
    ::std::unique_ptr<::GameSpecificNetEventCallback>                   mGameSpecificNetEventCallback;
    ::std::unordered_map<::NetworkIdentifier, ::std::unique_ptr<::ServerNetworkHandler::TransferBuilderBatcher>>
                                                                        mTransferBuilderBatcher;
    ::std::unique_ptr<::GameTestNetworkAdapter>                         mGameTestAdapter;
    ::ServiceReference<::AppConfigs>                                    mAppConfigs;
    ::std::unique_ptr<::BiomeDefinitionListPacket const>                mBiomeDefinitionListWithoutCSCG;
    ::std::unique_ptr<::BiomeDefinitionListPacket const>                mBiomeDefinitionListWithCSCG;
    ::Bedrock::NonOwnerPointer<::IEduSystems>                           mEduSystems;
    ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> mServerConfigurationJoinInfo;
    ::Social::Events::ServerTelemetryData                               mServerTelemetryData;
    ::ServerNetworkHandlerDependencies const                            mDependencies;
    ::Bedrock::PubSub::Publisher<void(::ActorUniqueID), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnPlayerDisconnected;
    ::Bedrock::PubSub::
        Publisher<void(::NetworkIdentifierWithSubId const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
            mOnPlayerNetworkDisconnected;
    ::Bedrock::PubSub::Publisher<
        void(::NetworkIdentifierWithSubId const&, ::BlockPos const&, uint, ::DimensionType),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mOnPlayerNetworkConnected;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerNetworkHandler() /*override*/;

    virtual void onValidPacketReceived(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId              senderSubId,
        ::SubClientId
    ) /*override*/;

    virtual void onWebsocketRequest(
        ::std::string const&    serverAddress,
        ::std::string const&    payload,
        ::std::function<void()> errorCallback
    ) /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::NetworkIdentifierWithSubId const&)>&
    getOnPlayerNetworkDisconnectedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<
        void(::NetworkIdentifierWithSubId const&, ::BlockPos const&, uint, ::DimensionType)>&
    getOnPlayerNetworkConnectedConnector() /*override*/;

    virtual void onInvalidPlayerJoinedLobby(::mce::UUID const& uuid, ::std::string const& xuid) /*override*/;

    virtual void onPlayerJoinedLobby(::Social::OnlineId const& player, ::Social::Nonce const& nonce) /*override*/;

    virtual void onPlayerLeftLobby(::Social::OnlineId const&) /*override*/;

    virtual void onXboxUserBlocked(::std::string const& xuid) /*override*/;

    virtual void onXboxUserUnblocked(::std::string const& xuid) /*override*/;

    virtual void onPlayerReady(::Player& player) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void handlePacketViolation(
        ::std::shared_ptr<::IPacketSecurityController> const& packetSecurityController,
        ::std::error_code const&                              errorCode,
        ::PacketViolationResponse                             response,
        ::MinecraftPacketIds                                  packetId,
        ::std::string&&                                       context,
        ::NetworkIdentifier const&                            netId,
        ::SubClientId                                         clientSubId,
        ::SubClientId                                         senderSubId,
        uint                                                  packetSize
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void handlePacketViolation(
        ::std::shared_ptr<::IPacketSecurityController> const& packetSecurityController,
        ::std::error_code const&                              errorCode,
        ::PacketViolationResponse const                       response,
        ::MinecraftPacketIds const                            packetId,
        ::std::string&&                                       context,
        ::NetworkIdentifier const&                            netId,
        ::SubClientId const                                   clientSubId,
        ::SubClientId const                                   senderSubId,
        uint const                                            packetSize
    ) /*override*/;
#endif

    virtual void sendPacketViolationWarningPacket(
        ::std::error_code const&   errorCode,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::std::string const&       context,
        ::NetworkIdentifier const& netId,
        ::SubClientId              clientSubId
    ) /*override*/;

    virtual void sendServerLegacyParticle(::ParticleType name, ::Vec3 const& pos, ::Vec3 const&, int data) /*override*/;

    virtual void
    onTransferRequest(::NetworkIdentifier const& id, ::Social::GameConnectionInfo const& destination) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void onDisconnect(
        ::NetworkIdentifier const&         id,
        ::Connection::DisconnectFailReason discoReason,
        ::Connection::DisconnectionStage   disconnectStage,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride,
        bool                               skipMessage,
        ::std::string const&               telemetryOverride
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onDisconnect(
        ::NetworkIdentifier const&               id,
        ::Connection::DisconnectFailReason const discoReason,
        ::Connection::DisconnectionStage const   disconnectStage,
        ::std::string const&                     messageFromServer,
        ::std::string const&                     messageBodyOverride,
        bool                                     skipMessage,
        ::std::string const&                     telemetryOverride
    ) /*override*/;
#endif

    virtual ::IncomingPacketFilterResult allowIncomingPacketId(
        ::NetworkIdentifierWithSubId const& sender,
        ::MinecraftPacketIds                packetId,
        uint64                              packetSize
    ) /*override*/;

    virtual ::OutgoingPacketFilterResult
    allowOutgoingPacket(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ActorEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ActorPickRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::AnimatePacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::std::shared_ptr<::BlockActorDataPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::BlockPickRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::LecternUpdatePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::BookEditPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::BossEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ClientCameraAimAssistPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ClientCacheStatusPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ClientCacheBlobStatusPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::ClientMovementPredictionSyncPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ClientToServerHandshakePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::CommandBlockUpdatePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::CommandRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::CompletedUsingItemPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::ServerboundCursorItemDragPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ContainerClosePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::DebugInfoPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::CreatePhotoPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::DisconnectPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::EmoteListPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::EmotePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::InteractPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::std::shared_ptr<::InventoryTransactionPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ItemStackRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::LabTablePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::LevelSoundEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::LoginPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PartyChangedPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::MapCreateLockedCopyPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::MapInfoRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::MobEquipmentPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ModalFormResponsePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::NetworkStackLatencyPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::NpcRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PhotoTransferPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerActionPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerAuthInputPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerHotbarPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerSkinPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::PlayerToggleCrafterSlotRequestPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::PositionTrackingDBClientRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PurchaseReceiptPacket const& packet) /*override*/;

    virtual void handle(
        ::NetworkIdentifier const&                                 source,
        ::std::shared_ptr<::ServerboundRegisterAudioContentPacket> packet
    ) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::RequestChunkRadiusPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ResourcePackChunkRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ResourcePacksReadyForValidationPacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::RespawnPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetDefaultGameTypePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetDifficultyPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::SetLocalPlayerAsInitializedPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetPlayerGameTypePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::UpdatePlayerGameTypePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ScriptMessagePacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::PartyDestinationCookieResponsePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ShowCreditsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SimpleEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SpawnExperienceOrbPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::StructureBlockUpdatePacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::StructureTemplateDataRequestPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::std::shared_ptr<::SubClientLoginPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::TextPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::MultiplayerSettingsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SettingsCommandPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::AnvilDamagePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SubChunkRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::CodeBuilderSourcePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ChangeMobPropertyPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::RequestAbilityPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::RequestNetworkSettingsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::RequestPermissionsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::EditorNetworkPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::GameTestRequestPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::SetPlayerInventoryOptionsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetPlayerFurnaceOptionsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundLoadingScreenPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundDiagnosticsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::UpdateClientOptionsPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::ServerboundPackSettingChangePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundDataStorePacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::ServerboundDataDrivenScreenClosedPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::ServerboundStonecutterSetRecipePacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::ServerboundMatchmakingCancelPacket const& packet) /*override*/;

    virtual void sendSubClientLoginMessageLocal(
        ::NetworkIdentifier const&          source,
        ::SubClientConnectionRequest const& connectionRequest,
        ::PlayerAuthenticationInfo const&   playerInfo,
        ::SubClientId                       subid
    );

    virtual void onTick() /*override*/;

    virtual ::GameSpecificNetEventCallback* getGameSpecificNetEventCallback() /*override*/;

    virtual void onConnect(::NetworkIdentifier const& id) /*override*/;

    virtual void completeHandshake(::NetworkIdentifier const& source);

    virtual ::std::optional<::PlayerAuthenticationInfo>
    _validateLoginPacket(::NetworkIdentifier const& source, ::LoginPacket const& packet);

    virtual void _onClientAsyncAuthorized(
        ::NetworkIdentifier const&          source,
        ::ConnectionRequest const&          request,
        ::PlayerAuthenticationInfo const&   playerInfo,
        ::std::optional<::MessToken> const& hostMessToken
    );

    virtual ::ServerPlayer* _getServerPlayer(::NetworkIdentifier const& source, ::SubClientId subId);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ServerNetworkHandler(::GameCallbacks& gameCallbacks, ::Bedrock::NonOwnerPointer<::ILevel> const& level, ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> const& serverJoinInfo, ::Social::Events::ServerTelemetryData const& serveTelemetryData, ::ServerNetworkSystem& network, ::PrivateKeyManager& serverKeys, ::Bedrock::NotNullNonOwnerPtr<::MinecraftServiceKeyManager> minecraftServiceKeys, ::ServerLocator& serverLocator, ::PacketSender& packetSender, ::AllowList& allowList, ::EditorAllowList& editorAllowList, ::PermissionsFile* permissionsFile, ::KeyManager const& hostPublicKey, int maxChunkRadius, int maxNumPlayers, ::MinecraftCommands& commandHandler, ::IMinecraftApp& app, ::std::unordered_map<::PackIdVersion, ::std::string> const& packIdToContentKey, ::Scheduler& scheduler, ::Bedrock::NonOwnerPointer<::TextFilteringProcessor> textFilteringProcessor, ::optional_ref<::MinecraftGameTest> gameTest, ::ServiceReference<::AppConfigs> appConfigs, ::NetworkServerConfig networkServerConfig, ::std::shared_ptr<::ScriptPackSettingsCache> packSettingsCache, ::ServerNetworkHandlerDependencies&& dependencies);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string _extractFirstConnectionData(::NetworkIdentifierWithSubId const& source);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int _getActiveAndInProgressPlayerCount(::mce::UUID excludePlayer) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::MessToken> _getJoinerMessToken(::std::string const& eduTokenChain);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ResourcePackFileUploadManager& _getResourcePackFileUploadManager(
        ::NetworkIdentifier const& source,
        ::std::string const&       resourceName
    );

    MCNAPI void _handleFinalVerdict(
        ::std::variant<
            ::std::reference_wrapper<::ConnectionRequest const>,
            ::std::reference_wrapper<::SubClientConnectionRequest const>> const& connectionRequest,
        ::PlayerAuthenticationInfo const&                                        playerInfo,
        ::NetworkIdentifier const&                                               source,
        ::SubClientId                                                            subClientId,
        ::std::optional<::MessToken>                                             messToken,
        ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>                    finalVerdict
    );

#if defined(LL_PLAT_A)
    MCNAPI void
    _handleSetCommandsEnabled(::ServerPlayer const& playerSettingGameType, ::SimpleEventPacket const& packet) const;

    MCNAPI void _handleSetDefaultGameType(
        ::ServerPlayer const&             playerSettingGameType,
        ::SetDefaultGameTypePacket const& packet
    ) const;

    MCNAPI void _handleSetDifficulty(::ServerPlayer const& player, ::SetDifficultyPacket const& packet) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _isPrimaryOrSecondaryPlayerInServer(::mce::UUID const& playerId) const;

    MCAPI void _onClientAuthenticated(::NetworkIdentifier const& source, ::PlayerAuthenticationInfo const& playerInfo);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _onPlayerLeft(::ServerPlayer* player, bool skipMessage);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _onSubClientAuthenticated(
        ::NetworkIdentifier const&                source,
        ::std::shared_ptr<::SubClientLoginPacket> packet,
        ::PlayerAuthenticationInfo const&         playerInfo
    );

#if defined(LL_PLAT_A)
    MCAPI void _processServerAuthPlayerActions(
        ::ServerPlayer&             player,
        ::NetworkIdentifier const&  source,
        ::PlayerActionPacket const& packet
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _processValidatedLoginPacket(
        ::NetworkIdentifier const&          source,
        ::std::shared_ptr<::LoginPacket>    packet,
        ::PlayerAuthenticationInfo const&   playerInfo,
        ::std::optional<::MessToken> const& hostMessToken
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _sendAdditionalLevelData(::ServerPlayer& newPlayer, ::NetworkIdentifier const& source);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _sendLevelData(::ServerPlayer& newPlayer, ::NetworkIdentifier const& source);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _updatePermissions(
        ::ServerPlayer const&             requester,
        ::RequestPermissionsPacket const& packet,
        ::Abilities&                      abilities,
        ::PermissionsHandler&             permissions,
        ::Player*                         player
    );

#if !defined(LL_PLAT_A)
    MCAPI ::ServerPlayer*
    _validatePrimaryPlayerForSubClient(::NetworkIdentifier const& source, ::SubClientId subClientId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addToDenyList(::mce::UUID const& uuid, ::std::string const& xuid);

#if defined(LL_PLAT_A)
    MCNAPI void addToDenyList(::mce::UUID const& uuid, ::std::string const& xuid, ::DenyList::Duration const& duration);
#endif

    MCAPI void allowIncomingConnections(::std::string const& serverName, bool shouldAnnounce);

    MCAPI ::OwnerPtr<::EntityContext> createNewPlayer(
        ::NetworkIdentifier const&        source,
        ::ConnectionRequest const&        connectionRequest,
        ::PlayerAuthenticationInfo const& playerInfo
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OwnerPtr<::EntityContext> createSimulatedPlayer(
        ::std::string const&             name,
        ::std::string const&             xuid,
        ::std::optional<::ActorUniqueID> idOverride
    );

#if defined(LL_PLAT_A)
    MCNAPI void disallowIncomingConnections();
#endif

#if !defined(LL_PLAT_A)
    MCAPI void disconnectClient(
        ::NetworkIdentifier const&         id,
        ::SubClientId                      subId,
        ::Connection::DisconnectFailReason disconnectReason
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void disconnectClient(
        ::NetworkIdentifier const&               id,
        ::SubClientId const                      subId,
        ::Connection::DisconnectFailReason const disconnectReason
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI void disconnectClientWithMessage(
        ::NetworkIdentifier const&         id,
        ::SubClientId                      subId,
        ::Connection::DisconnectFailReason discoReason,
        ::std::string const&               message,
        ::std::optional<::std::string>     filteredMessage
    );
#endif

#if defined(LL_PLAT_A)
    MCAPI void disconnectClientWithMessage(
        ::NetworkIdentifier const&               id,
        ::SubClientId const                      subId,
        ::Connection::DisconnectFailReason const discoReason,
        ::std::string const&                     message,
        ::std::optional<::std::string>           filteredMessage
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI void
    disconnectPrimaryClient(::NetworkIdentifier const& id, ::Connection::DisconnectFailReason disconnectReason);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    disconnectPrimaryClient(::NetworkIdentifier const& id, ::Connection::DisconnectFailReason const disconnectReason);

    MCNAPI bool doesClientHaveSubClients(::NetworkIdentifier const& id) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void engineCancelResponseHelper(
        ::NetworkIdentifier const&                source,
        ::ResourcePackClientResponsePacket const& packet
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void engineDownloadingFinishedResponseHelper(
        ::NetworkIdentifier const&                source,
        ::ResourcePackClientResponsePacket const& packet
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void engineDownloadingResponseHelper(
        ::NetworkIdentifier const&                source,
        ::ResourcePackClientResponsePacket const& packet
    );

#if defined(LL_PLAT_A)
    MCNAPI ::ConnectionRequest const& fetchConnectionRequest(::NetworkIdentifier const& source);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::PlayerAuthenticationInfo fetchPlayerAuthenticationInfo(
        ::NetworkIdentifier const& source
    );

#if defined(LL_PLAT_A)
    MCNAPI void forceUnpause();

    MCNAPI ::CommandPermissionLevel getCommandsOpPermissionLevel();

    MCNAPI ::std::string getGlobalMultiplayerCorrelationId() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getServerName() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isDedicatedServer();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void onReady_ClientGeneration(::Player& newPlayer, ::NetworkIdentifier const& source);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void onStartShutdown();

#if defined(LL_PLAT_A)
    MCNAPI void persistPlayerPermissionsToDisk(::Player& player, ::PlayerPermissionLevel playerPermission);

    MCNAPI ::std::unique_ptr<uint64, ::std::function<void(uint64*)>> registerAsyncJoinCallback(
        ::brstd::move_only_function<void(
            ::NetworkIdentifier const&,
            ::PlayerAuthenticationInfo const&,
            ::SubClientId,
            ::std::shared_ptr<::AsyncVerdictPromise>
        )> callback
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removeFromDenyList(::mce::UUID const& uuid, ::std::string const& xuid);

    MCAPI void sendLoginMessageLocal(
        ::NetworkIdentifier const& source,
        ::ConnectionRequest const& connectionRequest,
        ::ServerPlayer&            player
    );

#if defined(LL_PLAT_A)
    MCNAPI void setAllowListActive(bool active);
#endif

#if defined(LL_PLAT_S)
    MCNAPI void setAutomationClient(::Bedrock::NonOwnerPointer<::Automation::AutomationClient> client);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setConnectionNonceActive(bool active);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setEduSystems(::Bedrock::NonOwnerPointer<::IEduSystems> eduSystems);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setIsTrial(bool isTrial);

    MCNAPI int setMaxNumPlayers(int maxPlayers);

    MCNAPI void setNewPlayerPermissions(::ServerPlayer& newPlayer);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool tryToLoadPlayer(
        ::ServerPlayer&                   player,
        ::ConnectionRequest const&        connectionRequest,
        ::PlayerAuthenticationInfo const& playerInfo
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateServerAnnouncement();

#if defined(LL_PLAT_A)
    MCNAPI bool _isServerTextEnabled(::ServerTextEvent const& textEvent) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerNetworkHandler& operator=(ServerNetworkHandler const&);
    ServerNetworkHandler();
    ServerNetworkHandler(ServerNetworkHandler const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void _decideIfSkinIsTrusted(::SerializedSkinRef& skin);

#if !defined(LL_PLAT_A)
    MCAPI static bool _isServerTextEnabled(::ServerTextEvent const& textEvent);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void _updateCommandBlock(
        ::BlockSource&                             region,
        ::CommandBlockUpdatePacket const&          packet,
        ::Bedrock::Safety::RedactableString const* redactedName
    );

#if defined(LL_PLAT_A)
    MCAPI static void handle(::Player* player, ::PlayerAuthInputPacket const& packet);

    MCNAPI static void handle(::ServerPlayer* player, ::std::shared_ptr<::InventoryTransactionPacket> packet);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::GameCallbacks&                                                           gameCallbacks,
        ::Bedrock::NonOwnerPointer<::ILevel> const&                                level,
        ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> const& serverJoinInfo,
        ::Social::Events::ServerTelemetryData const&                               serveTelemetryData,
        ::ServerNetworkSystem&                                                     network,
        ::PrivateKeyManager&                                                       serverKeys,
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftServiceKeyManager>                minecraftServiceKeys,
        ::ServerLocator&                                                           serverLocator,
        ::PacketSender&                                                            packetSender,
        ::AllowList&                                                               allowList,
        ::EditorAllowList&                                                         editorAllowList,
        ::PermissionsFile*                                                         permissionsFile,
        ::KeyManager const&                                                        hostPublicKey,
        int                                                                        maxChunkRadius,
        int                                                                        maxNumPlayers,
        ::MinecraftCommands&                                                       commandHandler,
        ::IMinecraftApp&                                                           app,
        ::std::unordered_map<::PackIdVersion, ::std::string> const&                packIdToContentKey,
        ::Scheduler&                                                               scheduler,
        ::Bedrock::NonOwnerPointer<::TextFilteringProcessor>                       textFilteringProcessor,
        ::optional_ref<::MinecraftGameTest>                                        gameTest,
        ::ServiceReference<::AppConfigs>                                           appConfigs,
        ::NetworkServerConfig                                                      networkServerConfig,
        ::std::shared_ptr<::ScriptPackSettingsCache>                               packSettingsCache,
        ::ServerNetworkHandlerDependencies&&                                       dependencies
    );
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
    void $onValidPacketReceived(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId              senderSubId,
        ::SubClientId
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $onWebsocketRequest(
        ::std::string const&    serverAddress,
        ::std::string const&    payload,
        ::std::function<void()> errorCallback
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::PubSub::Connector<
        void(::NetworkIdentifierWithSubId const&)>& $getOnPlayerNetworkDisconnectedConnector();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::PubSub::Connector<void(
        ::NetworkIdentifierWithSubId const&,
        ::BlockPos const&,
        uint,
        ::DimensionType
    )>& $getOnPlayerNetworkConnectedConnector();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onInvalidPlayerJoinedLobby(::mce::UUID const& uuid, ::std::string const& xuid);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $onPlayerJoinedLobby(::Social::OnlineId const& player, ::Social::Nonce const& nonce);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onPlayerLeftLobby(::Social::OnlineId const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onXboxUserBlocked(::std::string const& xuid);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onXboxUserUnblocked(::std::string const& xuid);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onPlayerReady(::Player& player);

#if !defined(LL_PLAT_A)
    MCAPI void $handlePacketViolation(
        ::std::shared_ptr<::IPacketSecurityController> const& packetSecurityController,
        ::std::error_code const&                              errorCode,
        ::PacketViolationResponse                             response,
        ::MinecraftPacketIds                                  packetId,
        ::std::string&&                                       context,
        ::NetworkIdentifier const&                            netId,
        ::SubClientId                                         clientSubId,
        ::SubClientId                                         senderSubId,
        uint                                                  packetSize
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $handlePacketViolation(
        ::std::shared_ptr<::IPacketSecurityController> const& packetSecurityController,
        ::std::error_code const&                              errorCode,
        ::PacketViolationResponse const                       response,
        ::MinecraftPacketIds const                            packetId,
        ::std::string&&                                       context,
        ::NetworkIdentifier const&                            netId,
        ::SubClientId const                                   clientSubId,
        ::SubClientId const                                   senderSubId,
        uint const                                            packetSize
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $sendPacketViolationWarningPacket(
        ::std::error_code const&   errorCode,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::std::string const&       context,
        ::NetworkIdentifier const& netId,
        ::SubClientId              clientSubId
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $sendServerLegacyParticle(::ParticleType name, ::Vec3 const& pos, ::Vec3 const&, int data);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $onTransferRequest(::NetworkIdentifier const& id, ::Social::GameConnectionInfo const& destination);

#if !defined(LL_PLAT_A)
    MCAPI void $onDisconnect(
        ::NetworkIdentifier const&         id,
        ::Connection::DisconnectFailReason discoReason,
        ::Connection::DisconnectionStage   disconnectStage,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride,
        bool                               skipMessage,
        ::std::string const&               telemetryOverride
    );
#endif

#if defined(LL_PLAT_A)
    MCAPI void $onDisconnect(
        ::NetworkIdentifier const&               id,
        ::Connection::DisconnectFailReason const discoReason,
        ::Connection::DisconnectionStage const   disconnectStage,
        ::std::string const&                     messageFromServer,
        ::std::string const&                     messageBodyOverride,
        bool                                     skipMessage,
        ::std::string const&                     telemetryOverride
    );
#endif

    MCAPI ::IncomingPacketFilterResult $allowIncomingPacketId(
        ::NetworkIdentifierWithSubId const& sender,
        ::MinecraftPacketIds                packetId,
        uint64                              packetSize
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OutgoingPacketFilterResult $allowOutgoingPacket(
        ::std::vector<::NetworkIdentifierWithSubId> const& ids,
        ::Packet const&                                    packet
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::ActorEventPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ActorPickRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::AnimatePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::BlockActorDataPacket> packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::BlockPickRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::LecternUpdatePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::BookEditPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::BossEventPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ClientCameraAimAssistPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ClientCacheStatusPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ClientCacheBlobStatusPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ClientMovementPredictionSyncPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ClientToServerHandshakePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::CommandBlockUpdatePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::CommandRequestPacket const& packet);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::CompletedUsingItemPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundCursorItemDragPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::ContainerClosePacket const& packet);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $handle(::NetworkIdentifier const& source, ::DebugInfoPacket const& packet);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $handle(::NetworkIdentifier const& source, ::CreatePhotoPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::DisconnectPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::EmoteListPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::EmotePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::InteractPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::InventoryTransactionPacket> packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ItemStackRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::LabTablePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::LevelSoundEventPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::LoginPacket> packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::PartyChangedPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::MapCreateLockedCopyPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::MapInfoRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::MobEquipmentPacket> packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ModalFormResponsePacket const& packet);

    MCAPI void $handle(::NetworkIdentifier const& source, ::NetworkStackLatencyPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::NpcRequestPacket const& packet);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $handle(::NetworkIdentifier const& source, ::PhotoTransferPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::PlayerActionPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::PlayerAuthInputPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::PlayerHotbarPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::PlayerSkinPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::PlayerToggleCrafterSlotRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::PositionTrackingDBClientRequestPacket const& packet);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::PurchaseReceiptPacket const& packet);

    MCNAPI void
    $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::ServerboundRegisterAudioContentPacket> packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::RequestChunkRadiusPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ResourcePackChunkRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const&, ::ResourcePacksReadyForValidationPacket const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::RespawnPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::SetDefaultGameTypePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::SetDifficultyPacket const& packet);

    MCAPI void $handle(::NetworkIdentifier const& source, ::SetLocalPlayerAsInitializedPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::SetPlayerGameTypePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::UpdatePlayerGameTypePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::ScriptMessagePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::PartyDestinationCookieResponsePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::ShowCreditsPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::SimpleEventPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::SpawnExperienceOrbPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::StructureBlockUpdatePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::StructureTemplateDataRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::SubClientLoginPacket> packet);

    MCAPI void $handle(::NetworkIdentifier const& source, ::TextPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::MultiplayerSettingsPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::SettingsCommandPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::AnvilDamagePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::SubChunkRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::CodeBuilderSourcePacket const& packet);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $handle(::NetworkIdentifier const&, ::ChangeMobPropertyPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::RequestAbilityPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::RequestNetworkSettingsPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::RequestPermissionsPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::EditorNetworkPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handle(::NetworkIdentifier const& source, ::GameTestRequestPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::SetPlayerInventoryOptionsPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::SetPlayerFurnaceOptionsPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ServerboundLoadingScreenPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ServerboundDiagnosticsPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::UpdateClientOptionsPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ServerboundPackSettingChangePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ServerboundDataStorePacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handle(::NetworkIdentifier const& source, ::ServerboundDataDrivenScreenClosedPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundStonecutterSetRecipePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundMatchmakingCancelPacket const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $sendSubClientLoginMessageLocal(
        ::NetworkIdentifier const&          source,
        ::SubClientConnectionRequest const& connectionRequest,
        ::PlayerAuthenticationInfo const&   playerInfo,
        ::SubClientId                       subid
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::GameSpecificNetEventCallback* $getGameSpecificNetEventCallback();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onConnect(::NetworkIdentifier const& id);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $completeHandshake(::NetworkIdentifier const& source);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::PlayerAuthenticationInfo> $_validateLoginPacket(
        ::NetworkIdentifier const& source,
        ::LoginPacket const&       packet
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $_onClientAsyncAuthorized(
        ::NetworkIdentifier const&          source,
        ::ConnectionRequest const&          request,
        ::PlayerAuthenticationInfo const&   playerInfo,
        ::std::optional<::MessToken> const& hostMessToken
    );

    MCAPI ::ServerPlayer* $_getServerPlayer(::NetworkIdentifier const& source, ::SubClientId subId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIPlayerConnectionConnector();

    MCNAPI static void** $vftableForLevelListener();

    MCNAPI static void** $vftableForNetEventCallback();

    MCNAPI static void** $vftableForMultiplayerServiceObserver();

    MCNAPI static void** $vftableForXboxLiveUserObserver();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onValidPacketReceived, void(::NetworkIdentifier const&, ::MinecraftPacketIds, ::SubClientId, ::SubClientId), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onWebsocketRequest, void(::std::string const&, ::std::string const&, ::std::function<void()>), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $getOnPlayerNetworkDisconnectedConnector, ::Bedrock::PubSub::Connector<void(::NetworkIdentifierWithSubId const&)>&(), ::IPlayerConnectionConnector);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $getOnPlayerNetworkConnectedConnector, ::Bedrock::PubSub::Connector<void(::NetworkIdentifierWithSubId const&, ::BlockPos const&, uint, ::DimensionType)>&(), ::IPlayerConnectionConnector);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onInvalidPlayerJoinedLobby, void(::mce::UUID const&, ::std::string const&), ::Social::MultiplayerServiceObserver);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onPlayerJoinedLobby, void(::Social::OnlineId const&, ::Social::Nonce const&), ::Social::MultiplayerServiceObserver);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onPlayerLeftLobby, void(::Social::OnlineId const&), ::Social::MultiplayerServiceObserver);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onXboxUserBlocked, void(::std::string const&), ::Social::XboxLiveUserObserver);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onXboxUserUnblocked, void(::std::string const&), ::Social::XboxLiveUserObserver);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onPlayerReady, void(::Player&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handlePacketViolation, void(::std::shared_ptr<::IPacketSecurityController> const&, ::std::error_code const&, ::PacketViolationResponse, ::MinecraftPacketIds, ::std::string&&, ::NetworkIdentifier const&, ::SubClientId, ::SubClientId, uint), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $sendPacketViolationWarningPacket, void(::std::error_code const&, ::PacketViolationResponse, ::MinecraftPacketIds, ::std::string const&, ::NetworkIdentifier const&, ::SubClientId), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $sendServerLegacyParticle, void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int), ::LevelListener);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onTransferRequest, void(::NetworkIdentifier const&, ::Social::GameConnectionInfo const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onDisconnect, void(::NetworkIdentifier const&, ::Connection::DisconnectFailReason, ::Connection::DisconnectionStage, ::std::string const&, ::std::string const&, bool, ::std::string const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $allowIncomingPacketId, ::IncomingPacketFilterResult(::NetworkIdentifierWithSubId const&, ::MinecraftPacketIds, uint64), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $allowOutgoingPacket, ::OutgoingPacketFilterResult(::std::vector<::NetworkIdentifierWithSubId> const&, ::Packet const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ActorEventPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ActorPickRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::AnimatePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::std::shared_ptr<::BlockActorDataPacket>), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::BlockPickRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::LecternUpdatePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::BookEditPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::BossEventPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ClientCameraAimAssistPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ClientCacheStatusPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ClientCacheBlobStatusPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ClientMovementPredictionSyncPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ClientToServerHandshakePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::CommandBlockUpdatePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::CommandRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::CompletedUsingItemPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ContainerClosePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::DebugInfoPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::CreatePhotoPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::DisconnectPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::EmoteListPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::EmotePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::InteractPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::std::shared_ptr<::InventoryTransactionPacket>), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ItemStackRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::LabTablePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::LevelSoundEventPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::std::shared_ptr<::LoginPacket>), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PartyChangedPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::MapCreateLockedCopyPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::MapInfoRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::std::shared_ptr<::MobEquipmentPacket>), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ModalFormResponsePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::NetworkStackLatencyPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::NpcRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PhotoTransferPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PlayerActionPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PlayerAuthInputPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PlayerHotbarPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PlayerSkinPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PlayerToggleCrafterSlotRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PositionTrackingDBClientRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PurchaseReceiptPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::RequestChunkRadiusPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ResourcePackChunkRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ResourcePacksReadyForValidationPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::RespawnPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SetDefaultGameTypePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SetDifficultyPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SetLocalPlayerAsInitializedPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SetPlayerGameTypePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::UpdatePlayerGameTypePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ScriptMessagePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::PartyDestinationCookieResponsePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ShowCreditsPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SimpleEventPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SpawnExperienceOrbPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::StructureBlockUpdatePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::StructureTemplateDataRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::std::shared_ptr<::SubClientLoginPacket>), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::TextPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::MultiplayerSettingsPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SettingsCommandPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::AnvilDamagePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SubChunkRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::CodeBuilderSourcePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ChangeMobPropertyPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::RequestAbilityPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::RequestNetworkSettingsPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::RequestPermissionsPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::EditorNetworkPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::GameTestRequestPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SetPlayerInventoryOptionsPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::SetPlayerFurnaceOptionsPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ServerboundLoadingScreenPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ServerboundDiagnosticsPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::UpdateClientOptionsPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ServerboundPackSettingChangePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ServerboundDataStorePacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $handle, void(::NetworkIdentifier const&, ::ServerboundDataDrivenScreenClosedPacket const&), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onTick, void(), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $getGameSpecificNetEventCallback, ::GameSpecificNetEventCallback*(), ::NetEventCallback);
LL_VIRTUAL_THIS_BASE(::ServerNetworkHandler, $onConnect, void(::NetworkIdentifier const&), ::NetEventCallback);
#endif
// clang-format on
// NOLINTEND
