#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class IGameplayUserManagerConnector;
class PacketSender;
class PlayerListEntry;
class PlayerListPacket;
class PlayerLocationReceiver;
class PlayerLocationSender;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

class PlayerListManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::mce::UUID, ::PlayerListEntry> mPlayerList;
    ::Bedrock::NonOwnerPointer<::PacketSender>           mPacketSender;
    ::Bedrock::NonOwnerPointer<::PlayerLocationReceiver> mPlayerLocationReceiver;
    ::Bedrock::NonOwnerPointer<::PlayerLocationSender>   mPlayerLocationSender;
    ::Bedrock::PubSub::Publisher<
        void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mOnPlayerListEntryAdded;
    ::Bedrock::PubSub::Publisher<
        void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
                                          mOnPlayerListEntryRemoved;
    ::Bedrock::PubSub::Subscription       mOnGameplayUserAddedSubscription;
    ::Bedrock::PubSub::Subscription       mOnGameplayUserRemovedSubscription;
    ::Bedrock::PubSub::Subscription       mOnAnyGameplayUsersRemovedSubscription;
    ::std::unique_ptr<::PlayerListPacket> mPendingPlayerListRemovePacket;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerListManager();
#endif

    MCNAPI ~PlayerListManager();

    MCNAPI void _onAnyGameplayUsersRemoved();

    MCNAPI void _onGameplayUserAdded(::EntityContext& entity);

    MCNAPI void _onGameplayUserRemoved(::EntityContext& entity);

#if !defined(LL_PLAT_S)
    MCNAPI void addPlayerEntry(::mce::UUID const& uuid, ::PlayerListEntry&& playerListEntry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearPlayerList();

    MCNAPI ::Bedrock::PubSub::Connector<
        void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&)>&
    getOnPlayerListEntryAddedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<
        void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&)>&
    getOnPlayerListEntryRemovedConnector();

    MCNAPI ::std::string const& getPlayerPlatformOnlineId(::mce::UUID const& uuid) const;

    MCNAPI ::std::string const& getPlayerXUID(::mce::UUID const& uuid) const;
#endif

    MCNAPI void
    initializeWithGameplayUserManagerOnServer(::IGameplayUserManagerConnector& gameplayUserManagerConnector);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removeByUUID(::mce::UUID const& uuid);

#if defined(LL_PLAT_A)
    MCNAPI void setPacketSender(::PacketSender& packetSender);
#endif

    MCNAPI void setPlayerLocationReceiver(::Bedrock::NonOwnerPointer<::PlayerLocationReceiver> playerLocationReceiver);

    MCNAPI void setPlayerLocationSender(::Bedrock::NonOwnerPointer<::PlayerLocationSender> playerLocationSender);

    MCNAPI ::PlayerListEntry* tryGetPlayerEntry(::mce::UUID const& uuid);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerListManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
