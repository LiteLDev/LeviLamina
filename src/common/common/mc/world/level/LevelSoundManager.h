#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/audio/ServerSoundHandle.h"
#include "mc/deps/audio/online_streaming/SignedAudioContent.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/Owner.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"
#include "mc/deps/raknet/RakNetGUID.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/NetworkIdentifierWithSubId.h"
#include "mc/network/Packet.h"
#include "mc/network/packet/LevelSoundEventPacket.h"
#include "mc/network/packet/LevelSoundEventPacketPayload.h"
#include "mc/network/packet/cerealize/core/SerializationMode.h"
#include "mc/network/packet/sound_data_event/Fade.h"
#include "mc/network/packet/sound_data_event/Pause.h"
#include "mc/network/packet/sound_data_event/Resume.h"
#include "mc/network/packet/sound_data_event/SeekTo.h"
#include "mc/network/packet/sound_data_event/SetPitch.h"
#include "mc/network/packet/sound_data_event/SetVolume.h"
#include "mc/network/packet/sound_data_event/Stop.h"
#include "mc/platform/UUID.h"
#include "mc/platform/brstd/associative_adapter.h"
#include "mc/platform/brstd/flat_set.h"
#include "mc/platform/brstd/no_mapped_container_t.h"
#include "mc/sound/SoundEventIdentifier.h"
#include "mc/world/level/ILevelSoundManagerConnector.h"
#include "mc/world/level/ServerAudioContentRegistry.h"
#include "mc/world/level/ServerSoundDefinitionPlayer.h"
#include "mc/world/level/ServerSoundInstanceManager.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class ActorSoundIdentifier;
class BlockPos;
class IDimension;
class IPlayerConnectionConnector;
class IPlayerDimensionTransferConnector;
class LevelEventCoordinator;
class PacketSender;
class Player;
class ServerSoundDefinitionRegistry;
class ServerSoundInstance;
class SoundPlayerInterface;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
struct BroadcastOptions;
#if defined(LL_PLAT_A)
struct ClientboundUpdateSoundDataPacketPayload;
#endif
struct PlaySoundOptions;
struct sockaddr_storage;
// clang-format on

class LevelSoundManager : public ::ILevelSoundManagerConnector {
public:
    // LevelSoundManager inner types declare
    // clang-format off
    struct QueuedSoundBroadcastMultipleUserIdsPacket;
    struct QueuedSoundBroadcastPacket;
    struct QueuedSoundBroadcastUserIdPacket;
    struct QueuedSoundSendPacket;
    // clang-format on

    // LevelSoundManager inner types define
    using QueuedSoundPacket = ::std::variant<
        ::LevelSoundManager::QueuedSoundSendPacket,
        ::LevelSoundManager::QueuedSoundBroadcastPacket,
        ::LevelSoundManager::QueuedSoundBroadcastUserIdPacket,
        ::LevelSoundManager::QueuedSoundBroadcastMultipleUserIdsPacket>;

    struct QueuedSoundBroadcastMultipleUserIdsPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::LevelSoundEventPacket                     mPacket;
        ::std::vector<::NetworkIdentifierWithSubId> mNetworkIds;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~QueuedSoundBroadcastMultipleUserIdsPacket();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct QueuedSoundBroadcastPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::LevelSoundEventPacket mPacket;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~QueuedSoundBroadcastPacket();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct QueuedSoundBroadcastUserIdPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::LevelSoundEventPacket      mPacket;
        ::NetworkIdentifierWithSubId mNetworkId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~QueuedSoundBroadcastUserIdPacket();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct QueuedSoundSendPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::LevelSoundEventPacket mPacket;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~QueuedSoundSendPacket();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Owner<::ServerSoundDefinitionRegistry>            mServerSoundDefinitionRegistry;
    ::ServerAudioContentRegistry                                 mServerAudioContentRegistry;
    ::ServerSoundInstanceManager                                 mServerSoundInstanceManager;
    ::Bedrock::NonOwnerPointer<::SoundPlayerInterface>           mSoundPlayer;
    ::Bedrock::NotNullNonOwnerPtr<::PacketSender>                mLevelPacketSender;
    bool                                                         mIsClientSide;
    bool                                                         mServerAuthSoundEnabled;
    ::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator> const mLevelEventCoordinator;
    ::std::vector<::std::variant<
        ::LevelSoundManager::QueuedSoundSendPacket,
        ::LevelSoundManager::QueuedSoundBroadcastPacket,
        ::LevelSoundManager::QueuedSoundBroadcastUserIdPacket,
        ::LevelSoundManager::QueuedSoundBroadcastMultipleUserIdsPacket>>
        mSoundPacketQueue;
    ::Bedrock::PubSub::Publisher<
        void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mOnLevelSoundEvent;
    ::Bedrock::PubSub::Publisher<void(::PlaySoundOptions const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnLevelSoundEventWithVolumeAndPitch;
    ::Bedrock::PubSub::Publisher<void(::std::string const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                                                                           mOnStopLevelSoundEvent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mOnStopAllLevelSoundsEvent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mOnStopMusicEvent;
    ::Bedrock::PubSub::
        Publisher<void(::BlockPos const&, ::ServerSoundHandle), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
            mOnRecordStartedEvent;
    ::Bedrock::PubSub::Publisher<void(::ServerSoundHandle), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                    mOnRecordStoppedEvent;
    ::Bedrock::PubSub::Subscription mOnPlayerDisconnectedSubscription;
    ::Bedrock::PubSub::Subscription mOnPlayerConnectedSubscription;
    ::Bedrock::PubSub::Subscription mOnPlayerLeftDimensionSubscription;
    ::Bedrock::PubSub::Subscription mOnPauseStateChangeSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::PubSub::Connector<
        void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool)>&
    getOnLevelSoundEventConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::PlaySoundOptions const&)>&
    getOnLevelSoundEventWithVolumeAndPitchConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::std::string const&)>& getOnStopLevelSoundEventConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void()>& getOnStopAllLevelSoundsEventConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void()>& getOnStopMusicEventConnector() /*override*/;

    virtual ~LevelSoundManager() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelSoundManager(
        ::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface>  soundPlayer,
        bool                                                   isClientSide,
        ::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator> levelEventCoordinator,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender>          packetSender,
        bool                                                   isServerAuthSoundEnabled
    );

#if !defined(LL_PLAT_A)
    MCNAPI void _queueSoundPacket(
        ::std::variant<
            ::LevelSoundManager::QueuedSoundSendPacket,
            ::LevelSoundManager::QueuedSoundBroadcastPacket,
            ::LevelSoundManager::QueuedSoundBroadcastUserIdPacket,
            ::LevelSoundManager::QueuedSoundBroadcastMultipleUserIdsPacket> packet
    );
#endif

    MCNAPI void
    _stopBroadcastsForPlayer(::NetworkIdentifierWithSubId const& player, ::std::optional<::DimensionType> dimension);

#if !defined(LL_PLAT_A)
    MCNAPI void broadcastSoundEvent(
        ::IDimension&                          dimension,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        int                                    data,
        ::ActorSoundIdentifier const&          actorSoundIdentifier,
        bool                                   isGlobal,
        ::Player*                              primaryLocalPlayer,
        ::std::optional<::Vec3> const&         fireAtPosition
    );
#endif

    MCNAPI void broadcastSoundEvent(
        ::IDimension&                  dimension,
        ::SoundEventIdentifier const&  soundEvent,
        ::Vec3 const&                  pos,
        int                            data,
        ::ActorSoundIdentifier const&  actorSoundIdentifier,
        bool                           isGlobal,
        ::Player*                      primaryLocalPlayer,
        ::std::optional<::Vec3> const& fireAtPosition
    );

    MCNAPI ::std::optional<::ServerSoundInstance> createServerSoundInstance(
        ::std::string const&                          soundEventName,
        int                                           loopCount,
        ::std::optional<::NetworkIdentifierWithSubId> recipient,
        ::std::optional<::BroadcastOptions>           broadcast
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Connector<void(::BlockPos const&, ::ServerSoundHandle)>&
    getOnRecordStartedEventConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ServerSoundHandle)>& getOnRecordStoppedEventConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ServerSoundHandle)>& getOnTrackedSoundCompletedConnector();

    MCNAPI ::ServerAudioContentRegistry& getServerAudioContentRegistry();

    MCNAPI ::ServerSoundDefinitionRegistry& getServerSoundDefinitionRegistry();

    MCNAPI void handleRecordStarted(::BlockPos const& blockPos, ::ServerSoundHandle serverSoundHandle);

    MCNAPI void handleUpdateSoundData(::ClientboundUpdateSoundDataPacketPayload const& payload);
#endif

    MCNAPI void onViewRegionMoved(
        ::NetworkIdentifierWithSubId const& player,
        ::BlockPos const&                   position,
        uint                                radius,
        ::DimensionType                     dimension
    );

    MCNAPI void playPredictiveSynchronizedSound(
        ::IDimension&                          dimension,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        ::Player*                              targetPlayer,
        int                                    data,
        ::ActorSoundIdentifier const&          actorSoundIdentifier,
        bool                                   isGlobal,
        ::std::optional<::Vec3> const&         fireAtPosition
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void playPredictiveSynchronizedSound(
        ::IDimension&                  dimension,
        ::SoundEventIdentifier const&  soundEvent,
        ::Vec3 const&                  pos,
        ::Player*                      targetPlayer,
        int                            data,
        ::ActorSoundIdentifier const&  actorSoundIdentifier,
        bool                           isGlobal,
        ::std::optional<::Vec3> const& fireAtPosition
    );

#if defined(LL_PLAT_C)
    MCNAPI void playSound(::SharedTypes::Legacy::LevelSoundEvent type, ::Vec3 const& pos, float volume, float pitch);

    MCNAPI void playSound(
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        int                                    data,
        ::ActorSoundIdentifier const&          actorSoundIdentifier,
        bool                                   isGlobal
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void playSound(::PlaySoundOptions const& options);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void playSoundForPlayerInDimension(
        ::DimensionType                        dimensionType,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        int                                    data,
        ::ActorSoundIdentifier const&          actorSoundIdentifier,
        bool                                   isGlobal,
        ::Player*                              primaryLocalPlayer
    );
#endif

    MCNAPI void playSynchronizedSound_DEPRECATED(
        ::IDimension&                          dimension,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        ::Player*                              primaryLocalPlayer,
        int                                    data,
        ::ActorSoundIdentifier const&          actorSoundIdentifier,
        bool                                   isGlobal,
        ::std::optional<::Vec3> const&         fireAtPosition
    );

#if defined(LL_PLAT_C)
    MCNAPI void processQueuedSoundPackets();
#endif

    MCNAPI void registerPauseManagerCallback(::Bedrock::PubSub::Connector<void(bool)>& connector);

#if defined(LL_PLAT_A)
    MCNAPI void sendRecordStarted(
        ::std::vector<::NetworkIdentifierWithSubId> const& recipients,
        ::BlockPos const&                                  blockPos,
        ::ServerSoundHandle                                serverSoundHandle
    );

    MCNAPI void sendRecordStopped(::ServerSoundHandle serverSoundHandle);
#endif

    MCNAPI void subscribeToPlayerConnectionEvents(::IPlayerConnectionConnector& connector);

    MCNAPI void subscribeToPlayerDimensionTransfers(::IPlayerDimensionTransferConnector& connector);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelSoundManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface>  soundPlayer,
        bool                                                   isClientSide,
        ::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator> levelEventCoordinator,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender>          packetSender,
        bool                                                   isServerAuthSoundEnabled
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
    MCNAPI ::Bedrock::PubSub::Connector<
        void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool)>&
    $getOnLevelSoundEventConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::PlaySoundOptions const&)>&
    $getOnLevelSoundEventWithVolumeAndPitchConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::std::string const&)>& $getOnStopLevelSoundEventConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void()>& $getOnStopAllLevelSoundsEventConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void()>& $getOnStopMusicEventConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
