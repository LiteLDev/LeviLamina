#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/player/LocalPlayer.h"
#include "mc/network/packet/SubChunkPacket.h"
#include "mc/world/level/storage/Experiments.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/math/PairHash.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/network/IncomingPacketFilterResult.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/NetEventCallback.h"
#include "mc/network/OutgoingPacketFilterResult.h"
#include "mc/network/PacketViolationResponse.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"
#include "mc/network/packet/ShowStoreOfferRedirectType.h"
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class ActorEventPacket;
class AddBehaviorTreePacket;
class AddVolumeEntityPacket;
class AgentActionEventPacket;
class AgentAnimationPacket;
class AnimateEntityPacket;
class AutomationClientConnectPacket;
class AvailableActorIdentifiersPacket;
class AvailableCommandsPacket;
class AwardAchievementPacket;
class BiomeDefinitionListPacket;
class BlockPos;
class BlockSource;
class BossEventPacket;
class CachedHostPackIdProvider;
class CameraAimAssistActorPriorityPacket;
class CameraAimAssistPacket;
class CameraAimAssistPresetsPacket;
class CameraInstructionPacket;
class CameraPacket;
class CameraPresetsPacket;
class CameraShakePacket;
class CameraSplinePacket;
class ChunkRadiusUpdatedPacket;
class ClientNetworkSystem;
class ClientboundAttributeLayerSyncPacket;
class ClientboundCloseFormPacket;
class ClientboundControlSchemeSetPacket;
class ClientboundDataDrivenUICloseScreenPacket;
class ClientboundDataDrivenUIReloadPacket;
class ClientboundDataDrivenUIShowScreenPacket;
class ClientboundDataStorePacket;
class ClientboundDebugRendererPacket;
class ClientboundMapItemDataPacket;
class ClientboundMatchmakingStatePacket;
class ClientboundPlayAudioContentPacket;
class ClientboundStonecutterSetRecipePacket;
class ClientboundTextureShiftPacket;
class ClientboundUpdateSoundDataPacket;
class CodeBuilderPacket;
class CommandOutputPacket;
class CommandRequestPacket;
class CompletedUsingItemPacket;
class CorrectPlayerMovePredictionPacket;
class CraftingDataPacket;
class CurrentStructureFeaturePacket;
class DeathInfoPacket;
class DebugInfoPacket;
class Dimension;
class EditorNetworkPacket;
class EduUriResourcePacket;
class EducationSettingsPacket;
class EmoteListPacket;
class EmotePacket;
class FeatureRegistryPacket;
class GameTestResultsPacket;
class GraphicsOverrideParameterPacket;
class GuiDataPickItemPacket;
class HashedString;
class IClientInstance;
class IContentManager;
class IDataDrivenUIRepository;
class IGameConnectionListener;
class IGameServerStartup;
class ILevel;
class IPacketSecurityController;
class ItemStackResponsePacket;
class JigsawStructureDataPacket;
class LabTablePacket;
class LegacyTelemetryEventPacket;
class LessonProgressPacket;
class LevelEventGenericPacket;
class LevelEventPacket;
class LevelSoundEventPacket;
class LocatorBarPacket;
class MinecraftCommands;
class ModalFormRequestPacket;
class MultiplayerSettingsPacket;
class NetworkChunkPublisherUpdatePacket;
class NetworkIdentifier;
class NpcDialoguePacket;
class OnScreenTextureAnimationPacket;
class OpenSignPacket;
class PackDownloadManager;
class Packet;
class PacketSender;
class PhotoTransferPacket;
class PlaySoundPacket;
class PlayStatusPacket;
class PlayerActionPacket;
class PlayerArmorDamagePacket;
class PlayerEnchantOptionsPacket;
class PlayerFogPacket;
class PlayerLocationPacket;
class PlayerStartItemCooldownPacket;
class PlayerVideoCapturePacket;
class PositionTrackingDBServerBroadcastPacket;
class PrimitiveShapesPacket;
class PrivateKeyManager;
class Recipe;
class RecordStartedPacket;
class RefreshEntitlementsPacket;
class RemoveObjectivePacket;
class RemoveVolumeEntityPacket;
class ResourcePackChunkDataPacket;
class ResourcePackDataInfoPacket;
class ResourcePackStackPacket;
class ResourcePacksInfoPacket;
class RespawnPacket;
class ScriptMessagePacket;
class SendPartyDestinationCookiePacket;
class ServerPlayerPostMovePositionPacket;
class ServerPresenceInfoPacket;
class ServerSettingsResponsePacket;
class ServerStoreInfoPacket;
class ServerToClientHandshakePacket;
class SetDisplayObjectivePacket;
class SetLastHurtByPacket;
class SetPlayerFurnaceOptionsPacket;
class SetPlayerGameTypePacket;
class SetPlayerInventoryOptionsPacket;
class SetScorePacket;
class SetScoreboardIdentityPacket;
class SetTitlePacket;
class ShowCreditsPacket;
class ShowProfilePacket;
class ShowStoreOfferPacket;
class SimpleEventPacket;
class SimulationTypePacket;
class StopSoundPacket;
class StructureTemplateDataResponsePacket;
class SubChunkPacket;
class SyncActorPropertyPacket;
class SyncWorldClocksPacket;
class TakeItemActorPacket;
class TaskGroup;
class TextPacket;
class TextureShiftManager;
class TickingAreasLoadStatusPacket;
class ToastRequestPacket;
class TransferPacket;
class TrimDataPacket;
class UnlockedRecipesClientComponent;
class UnlockedRecipesPacket;
class UpdateAttributesPacket;
class UpdateClientInputLocksPacket;
class UpdateEquipPacket;
class UpdatePlayerGameTypePacket;
class UpdateSoftEnumPacket;
class UpdateSubChunkBlocksPacket;
class UpdateTradePacket;
class VideoCaptureSessionManager;
class VoxelShapesPacket;
namespace ClientBlobCache { class Cache; }
namespace SharedTypes::v1_21_20 { struct JigsawStructureData; }
namespace Social::ManagedChat { class ManagedChatClient; }
namespace VoxelShapes { class VoxelShapeRegistry; }
struct ClientNetworkHandlerArguments;
struct NetworkIdentifierWithSubId;
struct ToastIconData;
template <typename T0> class MPMCQueue;
// clang-format on

class ClientNetworkHandler : public ::NetEventCallback {
public:
    // ClientNetworkHandler inner types declare
    // clang-format off
    struct SubscribedHostPacks;
    // clang-format on

    // ClientNetworkHandler inner types define
#if defined(LL_PLAT_C)
    using ChunkCallbackKey = ::std::tuple<::NetworkIdentifier, ::Dimension const*, ::ChunkPos>;
#endif

    using ChunkKey = ::std::pair<::Dimension const*, ::ChunkPos>;

    struct SubscribedHostPacks {};

public:
    LLAPI void _disconnectFromServer(::NetworkIdentifier const& source);

    LLAPI void
    onChunkHandleCompleted(::NetworkIdentifier const& source, ::ChunkPos const& chunkPos, ::Dimension const& dimension);

    LLAPI void _ensureVoxelShapeRegistryExists(::Experiments const& experiments);

    LLAPI void _respondBlobCacheStatusForSubChunk(::SubChunkPacketPayload::SubChunkPacketData const& subChunkData);

    LLAPI void _handleSubChunkData(
        ::NetworkIdentifier const&                         packet,
        ::SubChunkPacket const&                            subChunkData,
        ::SubChunkPacketPayload::SubChunkPacketData const& localPlayer,
        ::LocalPlayer const*                               levelAndPlayerExists,
        bool
    );

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ClientBlobCache::Cache>                     mBlobCache;
    ::std::shared_ptr<::MPMCQueue<uint64>>                          mCacheMisses;
    ::std::shared_ptr<::MPMCQueue<uint64>>                          mCacheHits;
    ::std::unique_ptr<::SharedTypes::v1_21_20::JigsawStructureData> mJigsawStructureData;
    ::std::unique_ptr<::VoxelShapes::VoxelShapeRegistry>            mVoxelShapeRegistry;
    ::IClientInstance&                                              mClient;
    ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository const>  mDataDrivenUIRepository;
    ::PacketSender&                                                 mPacketSender;
    ::std::weak_ptr<::IGameConnectionListener>                      mGameConnectionListener;
    ::IGameServerStartup&                                           mGameServerStartup;
    ::ClientNetworkSystem&                                          mNetwork;
    ::PrivateKeyManager const&                                      mClientKeys;
    ::MinecraftCommands&                                            mMinecraftCommands;
    ::Bedrock::NonOwnerPointer<::ILevel>                            mLevel;
    bool                                                            mHasMessage;
    bool                                                            mIsLoggedIn;
    bool                                                            mHasHandshaked;
    ::std::shared_ptr<bool>                                         mExistenceTracker;
    bool                                                            mPacketTelemetryEnabled;
    ::std::unordered_map<
        ::std::pair<::Dimension const*, ::ChunkPos>,
        uint64,
        ::mce::Math::PairHash,
        ::std::equal_to<::std::pair<::Dimension const*, ::ChunkPos>>>
                                                                         mPendingChunks;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>                       mConnectionPausedCallbacks;
    ::std::unique_ptr<::TaskGroup>                                       mIOTaskGroup;
    ::Bedrock::NonOwnerPointer<::VideoCaptureSessionManager>             mVideoCaptureSessionManager;
    ::Bedrock::NotNullNonOwnerPtr<::TextureShiftManager>                 mTextureShiftManager;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 192>                      mPackDependencies;
    ::std::shared_ptr<::CachedHostPackIdProvider>                        mCachedHostPackIdProvider;
    ::Bedrock::PubSub::Subscription                                      mHostPacksReceivedSub;
    ::Bedrock::NonOwnerPointer<::Social::ManagedChat::ManagedChatClient> mManagedChatClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClientNetworkHandler() /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ActorEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AddBehaviorTreePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AnimateEntityPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AvailableActorIdentifiersPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::AvailableCommandsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AutomationClientConnectPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::BiomeDefinitionListPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::BossEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CameraAimAssistPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CameraAimAssistPresetsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CameraAimAssistActorPriorityPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CameraInstructionPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CameraPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CameraPresetsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CameraShakePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CameraSplinePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ChunkRadiusUpdatedPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundControlSchemeSetPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundMatchmakingStatePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ClientboundMapItemDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundStonecutterSetRecipePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::CommandOutputPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::CommandRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CompletedUsingItemPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CraftingDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::EmoteListPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::DebugInfoPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::EmotePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::LegacyTelemetryEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::FeatureRegistryPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::LessonProgressPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::GuiDataPickItemPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ItemStackResponsePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::LabTablePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::LevelEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::LevelEventGenericPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::LevelSoundEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ModalFormRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ToastRequestPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::OnScreenTextureAnimationPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::NetworkChunkPublisherUpdatePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::PhotoTransferPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerArmorDamagePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerStartItemCooldownPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::PlaySoundPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayStatusPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::PlayerFogPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::PositionTrackingDBServerBroadcastPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::RemoveObjectivePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ResourcePackChunkDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ResourcePackDataInfoPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ResourcePacksInfoPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ResourcePackStackPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::RespawnPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ScriptMessagePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ServerPlayerPostMovePositionPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ServerSettingsResponsePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ServerToClientHandshakePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SetDisplayObjectivePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SetLastHurtByPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SetPlayerGameTypePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::UpdatePlayerGameTypePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetScoreboardIdentityPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetScorePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SetTitlePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ShowCreditsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ShowProfilePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ShowStoreOfferPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SimpleEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::StopSoundPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SubChunkPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::TakeItemActorPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::TextPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::TickingAreasLoadStatusPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::TransferPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::std::shared_ptr<::UpdateAttributesPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::UpdateEquipPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::UpdateSoftEnumPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::UpdateTradePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::StructureTemplateDataResponsePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::EducationSettingsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::EduUriResourcePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::MultiplayerSettingsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::PlayerEnchantOptionsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CodeBuilderPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CorrectPlayerMovePredictionPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SyncActorPropertyPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::NpcDialoguePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ClientboundDebugRendererPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AddVolumeEntityPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::RemoveVolumeEntityPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SimulationTypePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AgentActionEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::UpdateSubChunkBlocksPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::DeathInfoPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::EditorNetworkPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::GameTestResultsPacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::UpdateClientInputLocksPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::PlayerActionPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::UnlockedRecipesPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::TrimDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::OpenSignPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AgentAnimationPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::RefreshEntitlementsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SetPlayerInventoryOptionsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SetPlayerFurnaceOptionsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AwardAchievementPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ClientboundCloseFormPacket const&) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::JigsawStructureDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::CurrentStructureFeaturePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerVideoCapturePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerLocationPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::PrimitiveShapesPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundDataStorePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::GraphicsOverrideParameterPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUICloseScreenPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUIReloadPacket const&) /*override*/;

    virtual void
    handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUIShowScreenPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundTextureShiftPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::VoxelShapesPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::LocatorBarPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SyncWorldClocksPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundAttributeLayerSyncPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ServerStoreInfoPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ServerPresenceInfoPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SendPartyDestinationCookiePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundUpdateSoundDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ClientboundPlayAudioContentPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::RecordStartedPacket const& packet) /*override*/;

    virtual void onOutgoingPacket(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId,
        ::SubClientId recipientSubId
    ) /*override*/;

    virtual void onValidPacketReceived(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId,
        ::SubClientId recipientSubId
    ) /*override*/;

#if defined(LL_PLAT_C)
    virtual void
    onStoreOfferReceive(::ShowStoreOfferRedirectType redirectType, ::std::string const& offerID) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    onStoreOfferReceive(::ShowStoreOfferRedirectType const redirectType, ::std::string const& offerID) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void onDisconnect(
        ::NetworkIdentifier const&         source,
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
        ::NetworkIdentifier const&               source,
        ::Connection::DisconnectFailReason const discoReason,
        ::Connection::DisconnectionStage const   disconnectStage,
        ::std::string const&                     messageFromServer,
        ::std::string const&                     messageBodyOverride,
        bool                                     skipMessage,
        ::std::string const&                     telemetryOverride
    ) /*override*/;
#endif

    virtual ::IncomingPacketFilterResult allowIncomingPacketId(
        ::NetworkIdentifierWithSubId const& id,
        ::MinecraftPacketIds                packetId,
        uint64                              packetSize
    ) /*override*/;

    virtual ::OutgoingPacketFilterResult
    allowOutgoingPacket(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet) /*override*/;

#if defined(LL_PLAT_C)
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

    virtual void onSuccessfulLogin(::NetworkIdentifier const& id);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void onChunkHandleStarted(::ChunkPos const& cp, ::Dimension const& dimension);
#endif

    MCNAPI void queueHandleWorldChangePacket(
        ::NetworkIdentifier const&              source,
        ::BlockPos const&                       requiredPos,
        ::std::function<void(::BlockSource&)>&& handler
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientNetworkHandler(::ClientNetworkHandlerArguments&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientNetworkHandler& operator=(ClientNetworkHandler const&);
    ClientNetworkHandler();
    ClientNetworkHandler(ClientNetworkHandler const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _handleUnlockedRecipesByTag(
        ::UnlockedRecipesClientComponent const&                                                   component,
        ::std::map<::HashedString, ::std::map<::std::string, ::std::shared_ptr<::Recipe>>> const& allRecipes,
        ::std::string const&                                                                      recipeId,
        ::HashedString const&                                                                     tag,
        ::std::vector<::ToastIconData>&                                                           newRecipeToastDataRef
    );

    MCNAPI static ::ClientNetworkHandler::SubscribedHostPacks
    createHostPacks(::PackDownloadManager& downloadMaager, ::IContentManager& contentManager);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::ActorEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AddBehaviorTreePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AnimateEntityPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const&, ::AvailableActorIdentifiersPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::AvailableCommandsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AutomationClientConnectPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::BiomeDefinitionListPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::BossEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraAimAssistPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraAimAssistPresetsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraAimAssistActorPriorityPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraInstructionPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraPresetsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraShakePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraSplinePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ChunkRadiusUpdatedPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundControlSchemeSetPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundMatchmakingStatePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientboundMapItemDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundStonecutterSetRecipePacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::CommandOutputPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::CommandRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CompletedUsingItemPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CraftingDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::EmoteListPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::DebugInfoPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::EmotePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::LegacyTelemetryEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::FeatureRegistryPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::LessonProgressPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::GuiDataPickItemPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::ItemStackResponsePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::LabTablePacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::LevelEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::LevelEventGenericPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::LevelSoundEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ModalFormRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ToastRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::OnScreenTextureAnimationPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::NetworkChunkPublisherUpdatePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PhotoTransferPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerArmorDamagePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerStartItemCooldownPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlaySoundPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayStatusPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlayerFogPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PositionTrackingDBServerBroadcastPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::RemoveObjectivePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ResourcePackChunkDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ResourcePackDataInfoPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::ResourcePacksInfoPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::ResourcePackStackPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RespawnPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const&, ::ScriptMessagePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerPlayerPostMovePositionPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerSettingsResponsePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerToClientHandshakePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetDisplayObjectivePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetLastHurtByPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetPlayerGameTypePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdatePlayerGameTypePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetScoreboardIdentityPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetScorePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetTitlePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ShowCreditsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ShowProfilePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ShowStoreOfferPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SimpleEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::StopSoundPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::SubChunkPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const&, ::TakeItemActorPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::TextPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::TickingAreasLoadStatusPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::TransferPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const&, ::std::shared_ptr<::UpdateAttributesPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::UpdateEquipPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::UpdateSoftEnumPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const&, ::UpdateTradePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::StructureTemplateDataResponsePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::EducationSettingsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::EduUriResourcePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::MultiplayerSettingsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlayerEnchantOptionsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CodeBuilderPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CorrectPlayerMovePredictionPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SyncActorPropertyPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::NpcDialoguePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientboundDebugRendererPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AddVolumeEntityPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::RemoveVolumeEntityPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SimulationTypePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AgentActionEventPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::UpdateSubChunkBlocksPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::DeathInfoPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::EditorNetworkPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::GameTestResultsPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdateClientInputLocksPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlayerActionPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const&, ::UnlockedRecipesPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::TrimDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::OpenSignPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AgentAnimationPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RefreshEntitlementsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetPlayerInventoryOptionsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetPlayerFurnaceOptionsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AwardAchievementPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientboundCloseFormPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::JigsawStructureDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CurrentStructureFeaturePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerVideoCapturePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerLocationPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const&, ::PrimitiveShapesPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundDataStorePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::GraphicsOverrideParameterPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUICloseScreenPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUIReloadPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUIShowScreenPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundTextureShiftPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::VoxelShapesPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::LocatorBarPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SyncWorldClocksPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundAttributeLayerSyncPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerStoreInfoPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerPresenceInfoPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SendPartyDestinationCookiePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundUpdateSoundDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundPlayAudioContentPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::RecordStartedPacket const& packet);

    MCNAPI void $onOutgoingPacket(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId,
        ::SubClientId recipientSubId
    );

    MCNAPI void $onValidPacketReceived(
        ::NetworkIdentifier const& netId,
        ::MinecraftPacketIds       packetId,
        ::SubClientId,
        ::SubClientId recipientSubId
    );

#if defined(LL_PLAT_C)
    MCNAPI void $onStoreOfferReceive(::ShowStoreOfferRedirectType redirectType, ::std::string const& offerID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onStoreOfferReceive(::ShowStoreOfferRedirectType const redirectType, ::std::string const& offerID);
#endif

#if defined(LL_PLAT_C)
    MCAPI void $onDisconnect(
        ::NetworkIdentifier const&         source,
        ::Connection::DisconnectFailReason discoReason,
        ::Connection::DisconnectionStage   disconnectStage,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride,
        bool                               skipMessage,
        ::std::string const&               telemetryOverride
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onDisconnect(
        ::NetworkIdentifier const&               source,
        ::Connection::DisconnectFailReason const discoReason,
        ::Connection::DisconnectionStage const   disconnectStage,
        ::std::string const&                     messageFromServer,
        ::std::string const&                     messageBodyOverride,
        bool                                     skipMessage,
        ::std::string const&                     telemetryOverride
    );
#endif

    MCNAPI ::IncomingPacketFilterResult
    $allowIncomingPacketId(::NetworkIdentifierWithSubId const& id, ::MinecraftPacketIds packetId, uint64 packetSize);

    MCNAPI ::OutgoingPacketFilterResult
    $allowOutgoingPacket(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet);

#if defined(LL_PLAT_C)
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

    MCNAPI void $sendPacketViolationWarningPacket(
        ::std::error_code const&   errorCode,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::std::string const&       context,
        ::NetworkIdentifier const& netId,
        ::SubClientId              clientSubId
    );

    MCNAPI void $onSuccessfulLogin(::NetworkIdentifier const& id);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
