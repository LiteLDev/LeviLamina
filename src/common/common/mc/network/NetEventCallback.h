#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/network/IncomingPacketFilterResult.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/OutgoingPacketFilterResult.h"
#include "mc/network/PacketViolationResponse.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"
#include "mc/network/packet/ShowStoreOfferRedirectType.h"

// auto generated forward declare list
// clang-format off
class ActorEventPacket;
class ActorFallPacket;
class ActorPickRequestPacket;
class AddActorPacket;
class AddBehaviorTreePacket;
class AddItemActorPacket;
class AddMobPacket;
class AddPaintingPacket;
class AddPlayerPacket;
class AddVolumeEntityPacket;
class AgentActionEventPacket;
class AgentAnimationPacket;
class AnimateEntityPacket;
class AnimatePacket;
class AnvilDamagePacket;
class AutomationClientConnectPacket;
class AvailableActorIdentifiersPacket;
class AvailableCommandsPacket;
class AwardAchievementPacket;
class BiomeDefinitionListPacket;
class BlockActorDataPacket;
class BlockEventPacket;
class BlockPickRequestPacket;
class BookAddPagePacket;
class BookDeletePagePacket;
class BookEditPacket;
class BookSignPacket;
class BookSwapPagesPacket;
class BossEventPacket;
class CameraAimAssistActorPriorityPacket;
class CameraAimAssistPacket;
class CameraAimAssistPresetsPacket;
class CameraInstructionPacket;
class CameraPacket;
class CameraPresetsPacket;
class CameraShakePacket;
class CameraSplinePacket;
class ChangeDimensionPacket;
class ChangeMobPropertyPacket;
class ChunkRadiusUpdatedPacket;
class ClientCacheBlobStatusPacket;
class ClientCacheMissResponsePacket;
class ClientCacheStatusPacket;
class ClientCameraAimAssistPacket;
class ClientMovementPredictionSyncPacket;
class ClientToServerHandshakePacket;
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
class CodeBuilderSourcePacket;
class CommandBlockUpdatePacket;
class CommandOutputPacket;
class CommandRequestPacket;
class CompletedUsingItemPacket;
class ContainerClosePacket;
class ContainerOpenPacket;
class ContainerRegistryCleanupPacket;
class ContainerSetDataPacket;
class CorrectPlayerMovePredictionPacket;
class CraftingDataPacket;
class CreatePhotoPacket;
class CreativeContentPacket;
class CurrentStructureFeaturePacket;
class DeathInfoPacket;
class DebugInfoPacket;
class DimensionDataPacket;
class DisconnectPacket;
class EditorNetworkPacket;
class EduUriResourcePacket;
class EducationSettingsPacket;
class EmoteListPacket;
class EmotePacket;
class FeatureRegistryPacket;
class GameRulesChangedPacket;
class GameSpecificNetEventCallback;
class GameTestRequestPacket;
class GameTestResultsPacket;
class GraphicsOverrideParameterPacket;
class GuiDataPickItemPacket;
class HurtArmorPacket;
class IPacketSecurityController;
class InteractPacket;
class InventoryActionPacket;
class InventoryContentPacket;
class InventorySlotPacket;
class InventoryTransactionPacket;
class ItemRegistryPacket;
class ItemStackRequestPacket;
class ItemStackResponsePacket;
class JigsawStructureDataPacket;
class LabTablePacket;
class LecternUpdatePacket;
class LegacyTelemetryEventPacket;
class LessonProgressPacket;
class LevelChunkPacket;
class LevelEventGenericPacket;
class LevelEventPacket;
class LevelSoundEventPacket;
class LocatorBarPacket;
class LoginPacket;
class MapCreateLockedCopyPacket;
class MapInfoRequestPacket;
class MobArmorEquipmentPacket;
class MobEffectPacket;
class MobEquipmentPacket;
class ModalFormRequestPacket;
class ModalFormResponsePacket;
class MotionPredictionHintsPacket;
class MoveActorAbsolutePacket;
class MoveActorDeltaPacket;
class MovePlayerPacket;
class MovementEffectPacket;
class MultiplayerSettingsPacket;
class NetworkChunkPublisherUpdatePacket;
class NetworkIdentifier;
class NetworkSettingsPacket;
class NetworkStackLatencyPacket;
class NpcDialoguePacket;
class NpcRequestPacket;
class OnScreenTextureAnimationPacket;
class OpenSignPacket;
class Packet;
class PacketViolationWarningPacket;
class PartyChangedPacket;
class PartyDestinationCookieResponsePacket;
class PhotoTransferPacket;
class PlaySoundPacket;
class PlayStatusPacket;
class Player;
class PlayerActionPacket;
class PlayerArmorDamagePacket;
class PlayerAuthInputPacket;
class PlayerEnchantOptionsPacket;
class PlayerFogPacket;
class PlayerHotbarPacket;
class PlayerListPacket;
class PlayerLocationPacket;
class PlayerSkinPacket;
class PlayerStartItemCooldownPacket;
class PlayerToggleCrafterSlotRequestPacket;
class PlayerUpdateEntityOverridesPacket;
class PlayerVideoCapturePacket;
class PositionTrackingDBClientRequestPacket;
class PositionTrackingDBServerBroadcastPacket;
class PrimitiveShapesPacket;
class PurchaseReceiptPacket;
class RecordStartedPacket;
class RefreshEntitlementsPacket;
class RemoveActorPacket;
class RemoveObjectivePacket;
class RemoveVolumeEntityPacket;
class RequestAbilityPacket;
class RequestChunkRadiusPacket;
class RequestNetworkSettingsPacket;
class RequestPermissionsPacket;
class ResourcePackChunkDataPacket;
class ResourcePackChunkRequestPacket;
class ResourcePackClientResponsePacket;
class ResourcePackDataInfoPacket;
class ResourcePackStackPacket;
class ResourcePacksInfoPacket;
class ResourcePacksReadyForValidationPacket;
class RespawnPacket;
class ScriptMessagePacket;
class SendPartyDestinationCookiePacket;
class ServerPlayerPostMovePositionPacket;
class ServerPresenceInfoPacket;
class ServerSettingsRequestPacket;
class ServerSettingsResponsePacket;
class ServerStatsPacket;
class ServerStoreInfoPacket;
class ServerToClientHandshakePacket;
class ServerboundCursorItemDragPacket;
class ServerboundDataDrivenScreenClosedPacket;
class ServerboundDataStorePacket;
class ServerboundDiagnosticsPacket;
class ServerboundLoadingScreenPacket;
class ServerboundMatchmakingCancelPacket;
class ServerboundPackSettingChangePacket;
class ServerboundRegisterAudioContentPacket;
class ServerboundStonecutterSetRecipePacket;
class SetActorDataPacket;
class SetActorLinkPacket;
class SetActorMotionPacket;
class SetCommandsEnabledPacket;
class SetDefaultGameTypePacket;
class SetDifficultyPacket;
class SetDisplayObjectivePacket;
class SetHealthPacket;
class SetHudPacket;
class SetLastHurtByPacket;
class SetLocalPlayerAsInitializedPacket;
class SetPassengerOfBlockPacket;
class SetPlayerFurnaceOptionsPacket;
class SetPlayerGameTypePacket;
class SetPlayerInventoryOptionsPacket;
class SetScorePacket;
class SetScoreboardIdentityPacket;
class SetSpawnPositionPacket;
class SetTimePacket;
class SetTitlePacket;
class SettingsCommandPacket;
class ShowCreditsPacket;
class ShowProfilePacket;
class ShowStoreOfferPacket;
class SimpleEventPacket;
class SimulationTypePacket;
class SpawnExperienceOrbPacket;
class SpawnParticleEffectPacket;
class StartGamePacket;
class StopSoundPacket;
class StructureBlockUpdatePacket;
class StructureTemplateDataRequestPacket;
class StructureTemplateDataResponsePacket;
class SubChunkPacket;
class SubChunkRequestPacket;
class SubClientLoginPacket;
class SyncActorPropertyPacket;
class SyncWorldClocksPacket;
class TakeItemActorPacket;
class TextPacket;
class TickingAreasLoadStatusPacket;
class ToastRequestPacket;
class TransferPacket;
class TrimDataPacket;
class UnlockedRecipesPacket;
class UpdateAbilitiesPacket;
class UpdateAdventureSettingsPacket;
class UpdateAttributesPacket;
class UpdateBlockPacket;
class UpdateBlockSyncedPacket;
class UpdateClientInputLocksPacket;
class UpdateClientOptionsPacket;
class UpdateEquipPacket;
class UpdatePlayerGameTypePacket;
class UpdateSoftEnumPacket;
class UpdateSubChunkBlocksPacket;
class UpdateTradePacket;
class VoxelShapesPacket;
namespace Social { class GameConnectionInfo; }
struct NetworkIdentifierWithSubId;
// clang-format on

class NetEventCallback : public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onPlayerReady(::Player& player);

    virtual ~NetEventCallback() /*override*/;

    virtual void onConnect(::NetworkIdentifier const& id);

    virtual void onUnableToConnect(
        ::Connection::DisconnectFailReason discoReason,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride
    );

    virtual void onTick();

    virtual void onOutgoingPacket(::NetworkIdentifier const&, ::MinecraftPacketIds, ::SubClientId, ::SubClientId);

    virtual void onValidPacketReceived(::NetworkIdentifier const&, ::MinecraftPacketIds, ::SubClientId, ::SubClientId);

#if !defined(LL_PLAT_A)
    virtual void onStoreOfferReceive(::ShowStoreOfferRedirectType redirectType, ::std::string const& offerID);
#endif

#if defined(LL_PLAT_A)
    virtual void onStoreOfferReceive(::ShowStoreOfferRedirectType const redirectType, ::std::string const& offerID);
#endif

#if !defined(LL_PLAT_A)
    virtual void onDisconnect(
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
    virtual void onDisconnect(
        ::NetworkIdentifier const&               id,
        ::Connection::DisconnectFailReason const discoReason,
        ::Connection::DisconnectionStage const   disconnectStage,
        ::std::string const&                     messageFromServer,
        ::std::string const&                     messageBodyOverride,
        bool                                     skipMessage,
        ::std::string const&                     telemetryOverride
    );
#endif

    virtual ::IncomingPacketFilterResult allowIncomingPacketId(
        ::NetworkIdentifierWithSubId const& sender,
        ::MinecraftPacketIds                packetId,
        uint64                              packetSize
    ) = 0;

    virtual ::OutgoingPacketFilterResult
    allowOutgoingPacket(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet) = 0;

    virtual void onWebsocketRequest(
        ::std::string const&    serverAddress,
        ::std::string const&    payload,
        ::std::function<void()> errorCallback
    );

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
    );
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
    );
#endif

    virtual void sendPacketViolationWarningPacket(
        ::std::error_code const&   errorCode,
        ::PacketViolationResponse  violationResponse,
        ::MinecraftPacketIds       violatingPacketId,
        ::std::string const&       context,
        ::NetworkIdentifier const& netId,
        ::SubClientId              clientSubId
    );

    virtual void onTransferRequest(::NetworkIdentifier const& id, ::Social::GameConnectionInfo const& destination);

    virtual bool getIsConnectedToApplicationLayer() const;

    virtual ::GameSpecificNetEventCallback* getGameSpecificNetEventCallback();

    virtual void handle(::NetworkIdentifier const&, ::PacketViolationWarningPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::DisconnectPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::EmoteListPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::EmotePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::LoginPacket> packet);

    virtual void handle(::NetworkIdentifier const& source, ::PartyChangedPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PartyDestinationCookieResponsePacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::SendPartyDestinationCookiePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::SubClientLoginPacket> packet);

    virtual void handle(::NetworkIdentifier const& source, ::ClientToServerHandshakePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ServerToClientHandshakePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ResourcePacksInfoPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ResourcePackStackPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ResourcePackClientResponsePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::PositionTrackingDBClientRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PositionTrackingDBServerBroadcastPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayStatusPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetTimePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::TextPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::StartGamePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::AddItemActorPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::AddPaintingPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::TakeItemActorPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::AddActorPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::AddMobPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::AddPlayerPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::RemoveActorPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::MoveActorAbsolutePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::MoveActorDeltaPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::MovePlayerPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetPlayerGameTypePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::UpdatePlayerGameTypePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetDefaultGameTypePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::UpdateBlockPacket> packet);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::UpdateBlockSyncedPacket> packet);

    virtual void handle(::NetworkIdentifier const& source, ::SpawnParticleEffectPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::LevelSoundEventPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::LevelEventPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::LevelEventGenericPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::BlockEventPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::BlockPickRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ActorPickRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::GuiDataPickItemPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ActorEventPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::MobEffectPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::MovementEffectPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::MobEquipmentPacket> packet);

    virtual void handle(::NetworkIdentifier const& source, ::MobArmorEquipmentPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetActorDataPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::SetActorMotionPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::MotionPredictionHintsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetHealthPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetActorLinkPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetSpawnPositionPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::InteractPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerActionPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ActorFallPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::HurtArmorPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerArmorDamagePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ItemStackRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ItemStackResponsePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ContainerOpenPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ContainerClosePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ContainerRegistryCleanupPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ContainerSetDataPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerHotbarPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::InventoryContentPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::InventorySlotPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::CraftingDataPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::AnimatePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::BlockActorDataPacket> packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerAuthInputPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ClientMovementPredictionSyncPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::LevelChunkPacket> packet);

    virtual void handle(::NetworkIdentifier const& source, ::SubChunkPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SubChunkRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ClientCacheBlobStatusPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::ClientCacheMissResponsePacket> packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetCommandsEnabledPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetDifficultyPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SimpleEventPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ChangeDimensionPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::std::shared_ptr<::UpdateAttributesPacket>);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerListPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::LegacyTelemetryEventPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::SpawnExperienceOrbPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ClientCameraAimAssistPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ClientboundDebugRendererPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ClientboundMapItemDataPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundCloseFormPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ClientCacheStatusPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::RequestChunkRadiusPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::MapCreateLockedCopyPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::MapInfoRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ChunkRadiusUpdatedPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::BossEventPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::UpdateTradePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::VoxelShapesPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::UpdateEquipPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::AvailableCommandsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::CommandRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::CommandOutputPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::CommandBlockUpdatePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::CompletedUsingItemPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundCursorItemDragPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::CameraAimAssistActorPriorityPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CameraAimAssistPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CameraAimAssistPresetsPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CameraInstructionPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CameraPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CameraPresetsPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundControlSchemeSetPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CameraShakePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CameraSplinePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::InventoryActionPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::GameRulesChangedPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ResourcePackDataInfoPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ResourcePackChunkDataPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ResourcePackChunkRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ResourcePacksReadyForValidationPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::NetworkChunkPublisherUpdatePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::StructureBlockUpdatePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::StructureTemplateDataRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::StructureTemplateDataResponsePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::TransferPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::PlaySoundPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::StopSoundPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::SetTitlePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::InventoryTransactionPacket> packet);

    virtual void handle(::NetworkIdentifier const&, ::AddBehaviorTreePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ShowStoreOfferPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::PurchaseReceiptPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::RemoveObjectivePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::SetDisplayObjectivePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::AutomationClientConnectPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ModalFormRequestPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ModalFormResponsePacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ToastRequestPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::OnScreenTextureAnimationPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ServerSettingsRequestPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ServerSettingsResponsePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ShowProfilePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::SetScorePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetScoreboardIdentityPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::TickingAreasLoadStatusPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::UpdateSoftEnumPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::AvailableActorIdentifiersPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::AddVolumeEntityPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::RemoveVolumeEntityPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::DimensionDataPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::EditorNetworkPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::RefreshEntitlementsPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ServerPlayerPostMovePositionPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::RespawnPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ShowCreditsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerSkinPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerStartItemCooldownPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerToggleCrafterSlotRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::SetLastHurtByPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::BookAddPagePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::BookDeletePagePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::LecternUpdatePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::BookEditPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::BookSignPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::BookSwapPagesPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::NpcRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PhotoTransferPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::LabTablePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::NetworkSettingsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::NetworkStackLatencyPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ServerStatsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetLocalPlayerAsInitializedPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::SetPassengerOfBlockPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ScriptMessagePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::BiomeDefinitionListPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::EducationSettingsPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::EduUriResourcePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::MultiplayerSettingsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SettingsCommandPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::AnvilDamagePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::CreativeContentPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::CodeBuilderPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::PlayerEnchantOptionsPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::DebugInfoPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ChangeMobPropertyPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::AnimateEntityPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CorrectPlayerMovePredictionPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::PlayerFogPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ItemRegistryPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::LessonProgressPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::FeatureRegistryPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::SyncActorPropertyPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::SimulationTypePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::NpcDialoguePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::CreatePhotoPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::UpdateSubChunkBlocksPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::CodeBuilderSourcePacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::AgentActionEventPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::DeathInfoPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::RequestAbilityPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::RequestPermissionsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::UpdateAbilitiesPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::UpdateAdventureSettingsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::RequestNetworkSettingsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::GameTestRequestPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::GameTestResultsPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::UpdateClientInputLocksPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::UnlockedRecipesPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::TrimDataPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::OpenSignPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::AgentAnimationPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::SetPlayerInventoryOptionsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetPlayerFurnaceOptionsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::SetHudPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::AwardAchievementPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundLoadingScreenPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundDiagnosticsPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::JigsawStructureDataPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::CurrentStructureFeaturePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::UpdateClientOptionsPacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerVideoCapturePacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::PlayerUpdateEntityOverridesPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::PlayerLocationPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::PrimitiveShapesPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::LocatorBarPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundPackSettingChangePacket const& packet);

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundDataStorePacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundDataStorePacket const&);

    virtual void handle(::NetworkIdentifier const&, ::GraphicsOverrideParameterPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUICloseScreenPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUIReloadPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUIShowScreenPacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundDataDrivenScreenClosedPacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundTextureShiftPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::SyncWorldClocksPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundAttributeLayerSyncPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ServerStoreInfoPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ServerPresenceInfoPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundUpdateSoundDataPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundPlayAudioContentPacket const&);

    virtual void
    handle(::NetworkIdentifier const& source, ::std::shared_ptr<::ServerboundRegisterAudioContentPacket> packet);

    virtual void handle(::NetworkIdentifier const&, ::RecordStartedPacket const&);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundMatchmakingStatePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundStonecutterSetRecipePacket const& packet);

    virtual void handle(::NetworkIdentifier const&, ::ClientboundStonecutterSetRecipePacket const&);

    virtual void handle(::NetworkIdentifier const& source, ::ServerboundMatchmakingCancelPacket const& packet);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onPlayerReady(::Player& player);

    MCNAPI void $onConnect(::NetworkIdentifier const& id);

    MCNAPI void $onUnableToConnect(
        ::Connection::DisconnectFailReason discoReason,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride
    );

    MCNAPI void $onTick();

    MCNAPI void $onOutgoingPacket(::NetworkIdentifier const&, ::MinecraftPacketIds, ::SubClientId, ::SubClientId);

    MCNAPI void $onValidPacketReceived(::NetworkIdentifier const&, ::MinecraftPacketIds, ::SubClientId, ::SubClientId);

#if !defined(LL_PLAT_A)
    MCNAPI void $onStoreOfferReceive(::ShowStoreOfferRedirectType redirectType, ::std::string const& offerID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onStoreOfferReceive(::ShowStoreOfferRedirectType const redirectType, ::std::string const& offerID);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $onDisconnect(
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
    MCNAPI void $onDisconnect(
        ::NetworkIdentifier const&               id,
        ::Connection::DisconnectFailReason const discoReason,
        ::Connection::DisconnectionStage const   disconnectStage,
        ::std::string const&                     messageFromServer,
        ::std::string const&                     messageBodyOverride,
        bool                                     skipMessage,
        ::std::string const&                     telemetryOverride
    );
#endif

    MCNAPI void $onWebsocketRequest(
        ::std::string const&    serverAddress,
        ::std::string const&    payload,
        ::std::function<void()> errorCallback
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $handlePacketViolation(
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

    MCNAPI void $onTransferRequest(::NetworkIdentifier const& id, ::Social::GameConnectionInfo const& destination);

    MCNAPI bool $getIsConnectedToApplicationLayer() const;

    MCNAPI ::GameSpecificNetEventCallback* $getGameSpecificNetEventCallback();

    MCNAPI void $handle(::NetworkIdentifier const&, ::PacketViolationWarningPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::DisconnectPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::EmoteListPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::EmotePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::LoginPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PartyChangedPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PartyDestinationCookieResponsePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SendPartyDestinationCookiePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::SubClientLoginPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientToServerHandshakePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerToClientHandshakePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ResourcePacksInfoPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ResourcePackStackPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ResourcePackClientResponsePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PositionTrackingDBClientRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PositionTrackingDBServerBroadcastPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayStatusPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetTimePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::TextPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::StartGamePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AddItemActorPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AddPaintingPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::TakeItemActorPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AddActorPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AddMobPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AddPlayerPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RemoveActorPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MoveActorAbsolutePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MoveActorDeltaPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MovePlayerPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetPlayerGameTypePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdatePlayerGameTypePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetDefaultGameTypePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::UpdateBlockPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::UpdateBlockSyncedPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SpawnParticleEffectPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::LevelSoundEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::LevelEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::LevelEventGenericPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::BlockEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::BlockPickRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ActorPickRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::GuiDataPickItemPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ActorEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::MobEffectPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::MovementEffectPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::MobEquipmentPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MobArmorEquipmentPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetActorDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetActorMotionPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MotionPredictionHintsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetHealthPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetActorLinkPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetSpawnPositionPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::InteractPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerActionPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ActorFallPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::HurtArmorPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerArmorDamagePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ItemStackRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ItemStackResponsePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ContainerOpenPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ContainerClosePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ContainerRegistryCleanupPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ContainerSetDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerHotbarPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::InventoryContentPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::InventorySlotPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CraftingDataPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AnimatePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::BlockActorDataPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerAuthInputPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientMovementPredictionSyncPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::LevelChunkPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SubChunkPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SubChunkRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientCacheBlobStatusPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::ClientCacheMissResponsePacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetCommandsEnabledPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetDifficultyPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SimpleEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ChangeDimensionPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::std::shared_ptr<::UpdateAttributesPacket>);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerListPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::LegacyTelemetryEventPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SpawnExperienceOrbPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientCameraAimAssistPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientboundDebugRendererPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientboundMapItemDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundCloseFormPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ClientCacheStatusPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RequestChunkRadiusPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MapCreateLockedCopyPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MapInfoRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ChunkRadiusUpdatedPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::BossEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::UpdateTradePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::VoxelShapesPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::UpdateEquipPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AvailableCommandsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::CommandRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::CommandOutputPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::CommandBlockUpdatePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::CompletedUsingItemPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundCursorItemDragPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraAimAssistActorPriorityPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraAimAssistPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraAimAssistPresetsPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraInstructionPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraPresetsPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundControlSchemeSetPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraShakePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CameraSplinePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::InventoryActionPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::GameRulesChangedPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ResourcePackDataInfoPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ResourcePackChunkDataPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ResourcePackChunkRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ResourcePacksReadyForValidationPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::NetworkChunkPublisherUpdatePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::StructureBlockUpdatePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::StructureTemplateDataRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::StructureTemplateDataResponsePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::TransferPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlaySoundPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::StopSoundPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetTitlePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::InventoryTransactionPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AddBehaviorTreePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ShowStoreOfferPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PurchaseReceiptPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::RemoveObjectivePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetDisplayObjectivePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AutomationClientConnectPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ModalFormRequestPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ModalFormResponsePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ToastRequestPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::OnScreenTextureAnimationPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerSettingsRequestPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerSettingsResponsePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ShowProfilePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetScorePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetScoreboardIdentityPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::TickingAreasLoadStatusPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::UpdateSoftEnumPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AvailableActorIdentifiersPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AddVolumeEntityPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::RemoveVolumeEntityPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::DimensionDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::EditorNetworkPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RefreshEntitlementsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerPlayerPostMovePositionPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RespawnPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ShowCreditsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerSkinPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerStartItemCooldownPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerToggleCrafterSlotRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetLastHurtByPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::BookAddPagePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::BookDeletePagePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::LecternUpdatePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::BookEditPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::BookSignPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::BookSwapPagesPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::NpcRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PhotoTransferPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::LabTablePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::NetworkSettingsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::NetworkStackLatencyPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerStatsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetLocalPlayerAsInitializedPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetPassengerOfBlockPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ScriptMessagePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::BiomeDefinitionListPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::EducationSettingsPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::EduUriResourcePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MultiplayerSettingsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SettingsCommandPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AnvilDamagePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::CreativeContentPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CodeBuilderPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlayerEnchantOptionsPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::DebugInfoPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ChangeMobPropertyPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AnimateEntityPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CorrectPlayerMovePredictionPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlayerFogPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ItemRegistryPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::LessonProgressPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::FeatureRegistryPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SyncActorPropertyPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SimulationTypePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::NpcDialoguePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::CreatePhotoPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdateSubChunkBlocksPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::CodeBuilderSourcePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AgentActionEventPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::DeathInfoPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RequestAbilityPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RequestPermissionsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdateAbilitiesPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdateAdventureSettingsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::RequestNetworkSettingsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::GameTestRequestPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::GameTestResultsPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdateClientInputLocksPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::UnlockedRecipesPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::TrimDataPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::OpenSignPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AgentAnimationPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetPlayerInventoryOptionsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetPlayerFurnaceOptionsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetHudPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AwardAchievementPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundLoadingScreenPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundDiagnosticsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::JigsawStructureDataPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::CurrentStructureFeaturePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdateClientOptionsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerVideoCapturePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlayerUpdateEntityOverridesPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerLocationPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PrimitiveShapesPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::LocatorBarPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundPackSettingChangePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundDataStorePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundDataStorePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::GraphicsOverrideParameterPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUICloseScreenPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUIReloadPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundDataDrivenUIShowScreenPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundDataDrivenScreenClosedPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundTextureShiftPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SyncWorldClocksPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundAttributeLayerSyncPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerStoreInfoPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ServerPresenceInfoPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundUpdateSoundDataPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundPlayAudioContentPacket const&);

    MCNAPI void
    $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::ServerboundRegisterAudioContentPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::RecordStartedPacket const&);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundMatchmakingStatePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundStonecutterSetRecipePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ClientboundStonecutterSetRecipePacket const&);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerboundMatchmakingCancelPacket const& packet);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
