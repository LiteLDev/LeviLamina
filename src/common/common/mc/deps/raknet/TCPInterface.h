#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct Packet; }
namespace RakNet { struct SystemAddress; }
// clang-format on

namespace RakNet {

class TCPInterface {
public:
    // TCPInterface inner types declare
    // clang-format off
    struct ThisPtrPlusSysAddr;
    // clang-format on

    // TCPInterface inner types define
    struct ThisPtrPlusSysAddr {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>   mUnka8a175;
        ::ll::UntypedStorage<8, 136> mUnk76b37d;
        ::ll::UntypedStorage<1, 1>   mUnk676e05;
        ::ll::UntypedStorage<1, 64>  mUnkbe89ff;
        ::ll::UntypedStorage<2, 2>   mUnkfd0280;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ThisPtrPlusSysAddr& operator=(ThisPtrPlusSysAddr const&);
        ThisPtrPlusSysAddr();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                    mUnk548707;
    ::ll::UntypedStorage<4, LL_PLATVAL_CA(4, 44)>                  mUnkf121b9;
    ::ll::UntypedStorage<4, LL_PLATVAL_CA(4, 44)>                  mUnke9b6e8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 4)> LL_PLATVAL_CA(mUnka54868, mUnk6320d8);
    ::ll::UntypedStorage<2, 2>                                     mUnk587f30;
    ::ll::UntypedStorage<2, 2>                                     mUnk5fd08c;
    ::ll::UntypedStorage<2, 2>                                     mUnkf0f598;
    ::ll::UntypedStorage<8, 8>                                     mUnkec5a3a;
    ::ll::UntypedStorage<8, 24>                                    mUnk420243;
    ::ll::UntypedStorage<8, 24>                                    mUnkb6dfbe;
    ::ll::UntypedStorage<8, 8>                                     mUnk5e38a9;
    ::ll::UntypedStorage<4, 4>                                     mUnkf6858d;
    ::ll::UntypedStorage<8, 136>                                   mUnke8a7eb;
    ::ll::UntypedStorage<8, 136>                                   mUnk725c07;
    ::ll::UntypedStorage<8, 136>                                   mUnk677bea;
    ::ll::UntypedStorage<8, 136>                                   mUnk8f28ba;
    ::ll::UntypedStorage<8, 136>                                   mUnk1e2fca;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                  mUnk196f6c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                  mUnkbb4855;
    ::ll::UntypedStorage<8, 24>                                    mUnk3705f8;
    ::ll::UntypedStorage<8, 24>                                    mUnkbb3e4b;
    ::ll::UntypedStorage<4, 4>                                     mUnk8ebedd;
    ::ll::UntypedStorage<8, 16>                                    LL_PLATVAL_CA(mUnkcf9236, mUnkd28078);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                  mUnkaa39aa;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TCPInterface();

    virtual void Send(char const* data, uint length, ::RakNet::SystemAddress const& systemAddress, bool broadcast);

#if !defined(LL_PLAT_A)
    virtual bool SendList(
        char const**                   data,
        uint const*                    lengths,
        int                            numParameters,
        ::RakNet::SystemAddress const& systemAddress,
        bool                           broadcast
    );
#endif

#if defined(LL_PLAT_A)
    virtual bool SendList(
        char const**                   data,
        uint const*                    lengths,
        int const                      numParameters,
        ::RakNet::SystemAddress const& systemAddress,
        bool                           broadcast
    );
#endif

    virtual bool ReceiveHasPackets();

    virtual ::RakNet::Packet* Receive();

    virtual void PushBackPacket(::RakNet::Packet* packet, bool pushAtHead);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TCPInterface();

    MCNAPI void CloseConnection(::RakNet::SystemAddress systemAddress);

    MCNAPI ::RakNet::SystemAddress
    Connect(char const* host, ushort remotePort, bool block, ushort socketFamily, char const* bindAddress);

#if !defined(LL_PLAT_A)
    MCNAPI bool
    CreateListenSocket(ushort port, ushort maxIncomingConnections, ushort socketFamily, char const* bindAddress);
#endif

    MCNAPI void DeallocatePacket(::RakNet::Packet* packet);

#if defined(LL_PLAT_A)
    MCNAPI ushort GetConnectionCount() const;

    MCNAPI void GetConnectionList(::RakNet::SystemAddress* remoteSystems, ushort* numberOfSystems) const;
#endif

    MCNAPI uint GetOutgoingDataBufferSize(::RakNet::SystemAddress systemAddress) const;

    MCNAPI ::RakNet::SystemAddress HasCompletedConnectionAttempt();

    MCNAPI ::RakNet::SystemAddress HasFailedConnectionAttempt();

    MCNAPI ::RakNet::SystemAddress HasLostConnection();

    MCNAPI LL_PLATVAL_CA(
        uint64,
        int
    ) SocketConnect(char const* host, ushort remotePort, ushort socketFamily, char const* bindAddress);

    MCNAPI bool Start(
        ushort      port,
        ushort      maxIncomingConnections,
        ushort      maxConnections,
        int         _threadPriority,
        ushort      socketFamily,
        char const* bindAddress
    );

    MCNAPI void Stop();

#if defined(LL_PLAT_A)
    MCNAPI bool WasStarted() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TCPInterface& operator=(TCPInterface const&);
    TCPInterface(TCPInterface const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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
    MCNAPI void $Send(char const* data, uint length, ::RakNet::SystemAddress const& systemAddress, bool broadcast);

#if !defined(LL_PLAT_A)
    MCNAPI bool $SendList(
        char const**                   data,
        uint const*                    lengths,
        int                            numParameters,
        ::RakNet::SystemAddress const& systemAddress,
        bool                           broadcast
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $SendList(
        char const**                   data,
        uint const*                    lengths,
        int const                      numParameters,
        ::RakNet::SystemAddress const& systemAddress,
        bool                           broadcast
    );
#endif

    MCNAPI bool $ReceiveHasPackets();

    MCNAPI ::RakNet::Packet* $Receive();

    MCNAPI void $PushBackPacket(::RakNet::Packet* packet, bool pushAtHead);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace RakNet
