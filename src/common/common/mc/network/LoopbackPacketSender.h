#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"
#include "mc/deps/raknet/RakNetGUID.h"
#include "mc/network/ClientOrServerNetworkSystemRef.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/NetworkIdentifierWithSubId.h"
#include "mc/network/PacketSender.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class ClientNetworkSystem;
class EntityContext;
class NetEventCallback;
class Packet;
class ServerNetworkSystem;
class UserEntityIdentifierComponent;
struct sockaddr_storage;
// clang-format on

class LoopbackPacketSender : public ::PacketSender {
public:
    // member variables
    // NOLINTBEGIN
    ::ClientOrServerNetworkSystemRef                  mNetwork;
    ::std::vector<::NetEventCallback*>                mLoopbackCallbacks;
    ::std::vector<::OwnerPtr<::EntityContext>> const* mUserList;
    ::std::vector<::NetworkIdentifierWithSubId>       mTempUserIds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isInitialized() const /*override*/;

    virtual void send(::Packet& packet) /*override*/;

    virtual void sendTo(::NetworkIdentifier const& id, ::SubClientId subid, ::Packet& packet) /*override*/;

    virtual void sendToServer(::Packet& packet) /*override*/;

    virtual void
    sendToClient(::NetworkIdentifier const& id, ::Packet const& packet, ::SubClientId recipientSubId) /*override*/;

    virtual void
    sendToClient(::UserEntityIdentifierComponent const* userIdentifier, ::Packet const& packet) /*override*/;

    virtual void
    sendToClients(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet) /*override*/;

    virtual void sendBroadcast(::Packet const& packet) /*override*/;

    virtual void
    sendBroadcast(::NetworkIdentifier const& exceptId, ::SubClientId exceptSubid, ::Packet const& packet) /*override*/;

    virtual void flush(::NetworkIdentifier const& id, ::std::function<void()>&& callback) /*override*/;

    virtual ~LoopbackPacketSender() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LoopbackPacketSender(::SubClientId subid, ::ClientNetworkSystem& network);

    MCNAPI LoopbackPacketSender(::SubClientId subid, ::ServerNetworkSystem& network);

    MCNAPI void setUserList(::std::vector<::OwnerPtr<::EntityContext>> const* userList);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoopbackPacketSender(::SubClientId subid, ::ClientNetworkSystem& network);

    LoopbackPacketSender(::SubClientId subid, ::ServerNetworkSystem& network);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LoopbackPacketSender();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SubClientId subid, ::ClientNetworkSystem& network);

    MCNAPI void* $constructor(::SubClientId subid, ::ServerNetworkSystem& network);
#endif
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
    MCNAPI bool $isInitialized() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $send(::Packet& packet);

    MCNAPI void $sendTo(::NetworkIdentifier const& id, ::SubClientId subid, ::Packet& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $sendToServer(::Packet& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $sendToClient(::NetworkIdentifier const& id, ::Packet const& packet, ::SubClientId recipientSubId);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $sendToClient(::UserEntityIdentifierComponent const* userIdentifier, ::Packet const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $sendToClients(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $sendBroadcast(::Packet const& packet);

    MCNAPI void $sendBroadcast(::NetworkIdentifier const& exceptId, ::SubClientId exceptSubid, ::Packet const& packet);

    MCNAPI void $flush(::NetworkIdentifier const& id, ::std::function<void()>&& callback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
