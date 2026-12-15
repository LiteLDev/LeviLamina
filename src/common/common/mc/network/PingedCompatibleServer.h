#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/ServerSupportedAuthenticationTypes.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/raknet/RakNetGUID.h"
#include "mc/deps/raknet/SystemAddress.h"
#include "mc/network/ConnectionType.h"
#include "mc/network/Nonce.h"
#include "mc/network/TransportLayer.h"
#include "mc/world/level/GameType.h"

struct PingedCompatibleServer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                           name;
    ::std::string                           worldName;
    ::GameType                              gameType;
    int                                     protocol;
    ::std::string                           version;
    int                                     players;
    int                                     maxPlayers;
    ::std::string                           originalAddress;
    ::RakNet::SystemAddress                 address;
    ::std::chrono::steady_clock::time_point pingTime;
    ::std::chrono::milliseconds             pingLatency;
    ::RakNet::RakNetGUID                    hostGuid;
    uint64                                  startTime;
    ::NetherNet::NetworkID                  webRTCNetworkId;
    ::TransportLayer                        transportLayer;
    ::Social::ConnectionType                connectionType;
    ::std::chrono::steady_clock::time_point creationTime;
    bool                                    isEditorWorld;
    bool                                    isHardcore;
    ::ServerSupportedAuthenticationTypes    supportedAuth;
    ::Social::Nonce                         nonce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PingedCompatibleServer(::PingedCompatibleServer const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PingedCompatibleServer();

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getId() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::PingedCompatibleServer& operator=(::PingedCompatibleServer&&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::PingedCompatibleServer& operator=(::PingedCompatibleServer const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    PingedCompatibleServer& operator=(PingedCompatibleServer const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PingedCompatibleServer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
