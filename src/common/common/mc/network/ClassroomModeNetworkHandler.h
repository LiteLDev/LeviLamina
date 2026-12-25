#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/network/IncomingPacketFilterResult.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/NetEventCallback.h"
#include "mc/network/OutgoingPacketFilterResult.h"

// auto generated forward declare list
// clang-format off
class Packet;
#if defined(LL_PLAT_S)
namespace Automation { class AutomationClient; }
#endif
struct NetworkIdentifierWithSubId;
// clang-format on

class ClassroomModeNetworkHandler : public ::NetEventCallback, public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk800729;
    ::ll::UntypedStorage<8, 8>                     mUnk10577f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke6a6ba;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7bb18e;
    ::ll::UntypedStorage<1, 1>                     mUnk7eb0cd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClassroomModeNetworkHandler() /*override*/;

    virtual ::IncomingPacketFilterResult allowIncomingPacketId(
        ::NetworkIdentifierWithSubId const& id,
        ::MinecraftPacketIds                packetId,
        uint64                              packetSize
    ) /*override*/;

    virtual ::OutgoingPacketFilterResult
    allowOutgoingPacket(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet) /*override*/;

    virtual void onWebsocketRequest(
        ::std::string const&    serverAddress,
        ::std::string const&    payload,
        ::std::function<void()> errorCallback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ClassroomModeNetworkHandler(bool isDedicatedServer);

    MCNAPI void _connect(::std::string const& address);

#if defined(LL_PLAT_S)
    MCNAPI void setAutomationClient(::Bedrock::NonOwnerPointer<::Automation::AutomationClient> client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClassroomModeNetworkHandler& operator=(ClassroomModeNetworkHandler const&);
    ClassroomModeNetworkHandler();
    ClassroomModeNetworkHandler(ClassroomModeNetworkHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool isDedicatedServer);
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
    MCNAPI ::IncomingPacketFilterResult
    $allowIncomingPacketId(::NetworkIdentifierWithSubId const& id, ::MinecraftPacketIds packetId, uint64 packetSize);

    MCNAPI ::OutgoingPacketFilterResult
    $allowOutgoingPacket(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet);

    MCNAPI void $onWebsocketRequest(
        ::std::string const&    serverAddress,
        ::std::string const&    payload,
        ::std::function<void()> errorCallback
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableQueueForMainThread();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForNetEventCallback();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
