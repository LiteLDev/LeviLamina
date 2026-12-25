#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/certificates/identity/RawGameServerToken.h"
#include "mc/client/network/ClientNetworkHandler.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/world/actor/player/SkinMemThresholds.h"
#include "mc/world/level/LevelListener.h"
#include "mc/world/level/dimension/DimensionDefinitionGroup.h"

// auto generated forward declare list
// clang-format off
class Actor;
class AddActorPacket;
class AddItemActorPacket;
class AddPaintingPacket;
class AddPlayerPacket;
class AnimatePacket;
class AppPlatform;
class Block;
class BlockActorDataPacket;
class BlockEventPacket;
class BlockPos;
class ChangeDimensionPacket;
class ClientCacheMissResponsePacket;
class ClientLevel;
class ContainerClosePacket;
class ContainerOpenPacket;
class ContainerRegistryCleanupPacket;
class ContainerSetDataPacket;
class CreativeContentPacket;
class DimensionDataPacket;
class DisconnectPacket;
class EntityOverrides;
class GameRulesChangedPacket;
class HurtArmorPacket;
class IBlockSource;
class ILevel;
class IPersonaNetworkHandlerDelegate;
class InventoryContentPacket;
class InventorySlotPacket;
class InventoryTransactionPacket;
class ItemRegistryPacket;
class LevelChunkPacket;
class MobArmorEquipmentPacket;
class MobEffectPacket;
class MobEquipmentPacket;
class MotionPredictionHintsPacket;
class MoveActorAbsolutePacket;
class MoveActorDeltaPacket;
class MovePlayerPacket;
class MovementEffectPacket;
class NetworkChunkInserter;
class NetworkSettingsPacket;
class NetworkStackLatencyPacket;
class Player;
class PlayerHotbarPacket;
class PlayerListPacket;
class PlayerSkinPacket;
class PlayerUpdateEntityOverridesPacket;
class RemoveActorPacket;
class SerializedSkinRef;
class ServerStatsPacket;
class SetActorDataPacket;
class SetActorLinkPacket;
class SetActorMotionPacket;
class SetCommandsEnabledPacket;
class SetDefaultGameTypePacket;
class SetDifficultyPacket;
class SetHealthPacket;
class SetHudPacket;
class SetPassengerOfBlockPacket;
class SetSpawnPositionPacket;
class SetTimePacket;
class SpawnParticleEffectPacket;
class StartGamePacket;
class UpdateAbilitiesPacket;
class UpdateAdventureSettingsPacket;
class UpdateBlockPacket;
class UpdateBlockSyncedPacket;
namespace Parties { class PartySystem; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
struct ActorBlockSyncMessage;
struct ClientCreateLevelArguments;
struct LegacyClientNetworkHandlerArguments;
// clang-format on

class LegacyClientNetworkHandler : public ::ClientNetworkHandler, public ::LevelListener {
public:
    // member variables
    // NOLINTBEGIN
    ::DimensionDefinitionGroup                             mDimensionDefinitionGroup;
    ::Bedrock::NonOwnerPointer<::ILevel>                   mClientLevel;
    int                                                    mPendingTime;
    ::std::string                                          mServerIdentifier;
    ::std::unique_ptr<::NetworkChunkInserter>              mChunkInsertQueue;
    ::NetworkIdentifier                                    mServerGuid;
    ::PlayerAuthenticationType                             mPlayerAuthenticationType;
    ::RawGameServerToken                                   mGameServerToken;
    ::Bedrock::PubSub::Subscription                        mPackSettingChangeSubscriber;
    ::std::chrono::steady_clock::time_point                mNextChunkRequestDrainTime;
    ::std::shared_ptr<bool>                                mExistanceTracker;
    ::std::unique_ptr<::IPersonaNetworkHandlerDelegate>    mPersonaNetworkHandlerDelegate;
    ::SkinMemThresholds                                    mSkinMemThresholds;
    bool                                                   mIsConnectedToApplicationLayer;
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx> mCtx;
    ::std::unique_ptr<::EntityOverrides>                   mEntityOverrides;
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<::std::unique_ptr<::ClientLevel>(::ClientCreateLevelArguments&&) const> mCreateLevel;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::std::unique_ptr<::ClientLevel>(::ClientCreateLevelArguments&&) const> mCreateLevel;
#endif
    ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>       mAppPlatform;
    ::Bedrock::NonOwnerPointer<::Parties::PartySystem> mPartySystem;
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<bool() const> mDidLocalPlayerCancelJoin;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<bool() const> mDidLocalPlayerCancelJoin;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LegacyClientNetworkHandler() /*override*/;

    virtual void onPlayerReady(::Player& player) /*override*/;

    virtual void onConnect(::NetworkIdentifier const& hostId) /*override*/;

    virtual void onUnableToConnect(
        ::Connection::DisconnectFailReason discoReason,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride
    ) /*override*/;

    virtual bool getIsConnectedToApplicationLayer() const /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::AddActorPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::AddItemActorPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::AddPaintingPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::AddPlayerPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::AnimatePacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::std::shared_ptr<::BlockActorDataPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::BlockEventPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ChangeDimensionPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ContainerClosePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ContainerOpenPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ContainerRegistryCleanupPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ContainerSetDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::DisconnectPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::LevelChunkPacket> packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::std::shared_ptr<::ClientCacheMissResponsePacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::GameRulesChangedPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::HurtArmorPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::InventoryContentPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::InventorySlotPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const&, ::std::shared_ptr<::InventoryTransactionPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::MobArmorEquipmentPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::MobEffectPacket const& packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::std::shared_ptr<::MobEquipmentPacket> packetPtr) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::MoveActorAbsolutePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::MoveActorDeltaPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::MovementEffectPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::MovePlayerPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::NetworkSettingsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::NetworkStackLatencyPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerHotbarPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerListPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::PlayerSkinPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::PlayerUpdateEntityOverridesPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::RemoveActorPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetActorDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetActorLinkPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SetActorMotionPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::MotionPredictionHintsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetCommandsEnabledPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetDefaultGameTypePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetDifficultyPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetHealthPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::SetPassengerOfBlockPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetSpawnPositionPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetTimePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SetHudPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::SpawnParticleEffectPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::StartGamePacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::std::shared_ptr<::UpdateBlockPacket> packet) /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::std::shared_ptr<::UpdateBlockSyncedPacket> packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::CreativeContentPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const&, ::ItemRegistryPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::DimensionDataPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::UpdateAbilitiesPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::UpdateAdventureSettingsPacket const& packet) /*override*/;

    virtual void handle(::NetworkIdentifier const& source, ::ServerStatsPacket const& packet) /*override*/;

    virtual void onTick() /*override*/;

    virtual void onEntityRemoved(::Actor& entity) /*override*/;

    virtual void onLevelDestruction(::std::string const&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LegacyClientNetworkHandler(::LegacyClientNetworkHandlerArguments&& args);

    MCNAPI ::std::string _getServerIdentifier() const;

    MCNAPI bool _shouldKeepSkinBasedOnMemory(::mce::UUID const& playerId, ::SerializedSkinRef const& skin) const;

    MCNAPI void onSubClientConnect();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyClientNetworkHandler();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void handleUpdateBlock(
        ::IBlockSource&                region,
        ::BlockPos const&              pos,
        ::Block const&                 block,
        int                            layer,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::LegacyClientNetworkHandlerArguments&& args);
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
    MCNAPI void $onPlayerReady(::Player& player);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onConnect(::NetworkIdentifier const& hostId);

    MCNAPI void $onUnableToConnect(
        ::Connection::DisconnectFailReason discoReason,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride
    );

    MCNAPI bool $getIsConnectedToApplicationLayer() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::AddActorPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::AddItemActorPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AddPaintingPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::AddPlayerPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::AnimatePacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::BlockActorDataPacket> packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::BlockEventPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ChangeDimensionPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::ContainerClosePacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::ContainerOpenPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ContainerRegistryCleanupPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::ContainerSetDataPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::DisconnectPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::LevelChunkPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::ClientCacheMissResponsePacket> packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::GameRulesChangedPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::HurtArmorPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::InventoryContentPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::InventorySlotPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const&, ::std::shared_ptr<::InventoryTransactionPacket> packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MobArmorEquipmentPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::MobEffectPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::MobEquipmentPacket> packetPtr);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::MoveActorAbsolutePacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::MoveActorDeltaPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::MovementEffectPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MovePlayerPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::NetworkSettingsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::NetworkStackLatencyPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::PlayerHotbarPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerListPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::PlayerSkinPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::PlayerUpdateEntityOverridesPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::RemoveActorPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::SetActorDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetActorLinkPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetActorMotionPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::MotionPredictionHintsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetCommandsEnabledPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetDefaultGameTypePacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::SetDifficultyPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetHealthPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::SetPassengerOfBlockPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetSpawnPositionPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::SetTimePacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SetHudPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::SpawnParticleEffectPacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::StartGamePacket const& packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::UpdateBlockPacket> packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $handle(::NetworkIdentifier const& source, ::std::shared_ptr<::UpdateBlockSyncedPacket> packet);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $handle(::NetworkIdentifier const& source, ::CreativeContentPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const&, ::ItemRegistryPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::DimensionDataPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdateAbilitiesPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::UpdateAdventureSettingsPacket const& packet);

    MCNAPI void $handle(::NetworkIdentifier const& source, ::ServerStatsPacket const& packet);

    MCNAPI void $onTick();

    MCNAPI void $onEntityRemoved(::Actor& entity);

    MCNAPI void $onLevelDestruction(::std::string const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForLevelListener();
#endif
    // NOLINTEND
};
