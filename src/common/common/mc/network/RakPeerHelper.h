#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/StartupResult.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { class RakPeerInterface; }
namespace RakNet { struct SocketDescriptor; }
struct ConnectionDefinition;
// clang-format on

class RakPeerHelper {
public:
    // RakPeerHelper inner types declare
    // clang-format off
    class IPSupportInterface;
    // clang-format on

    // RakPeerHelper inner types define
    enum class IPVersion : int {
        IPv4  = 0,
        IPv6  = 1,
        COUNT = 2,
    };

    enum class PeerPurpose : int {
        Gameplay      = 0,
        LAN_Discovery = 1,
        Count         = 2,
    };

    class IPSupportInterface {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~IPSupportInterface();

        virtual bool useIPv4Only() const = 0;

        virtual bool useIPv6Only() const = 0;

        virtual ushort getDefaultGamePort() const = 0;

        virtual ushort getDefaultGamePortv6() const = 0;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::RakNet::StartupResult              mResult;
    int                                  mConnectionIndices[2];
    ushort                               mBoundPorts[2];
    ::RakPeerHelper::IPSupportInterface& mIPSupportInterface;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::RakNet::StartupResult _startupInternal(
        ::gsl::not_null<::RakNet::RakPeerInterface*> peer,
        ::ConnectionDefinition const&                definition,
        ::RakNet::SocketDescriptor*                  sockets,
        int&                                         socketCount,
        int                                          ipv6Index
    );

    LL_PLATVAL_AS(MCNAPI, MCAPI)::RakNet::StartupResult peerStartup(
        ::RakNet::RakPeerInterface*   peerIn,
        ::ConnectionDefinition const& definition,
        ::RakPeerHelper::PeerPurpose  purpose
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RakPeerHelper(::RakPeerHelper::IPSupportInterface&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakPeerHelper& operator=(RakPeerHelper const&);
    RakPeerHelper();
    // NOLINTEND
};
