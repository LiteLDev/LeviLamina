#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/PacketPriority.h"
#include "mc/deps/raknet/PacketReliability.h"

// auto generated forward declare list
// clang-format off
namespace DataStructures { template <typename T0> class List; }
namespace RakNet { class BitStream; }
namespace RakNet { class PluginInterface2; }
namespace RakNet { class RakNetRandom; }
namespace RakNet { class RakNetSocket2; }
namespace RakNet { struct InternalPacket; }
namespace RakNet { struct RakNetStatistics; }
#if defined(LL_PLAT_A)
namespace RakNet { struct SplitPacketChannel; }
#endif
namespace RakNet { struct SystemAddress; }
namespace RakNet { struct uint24_t; }
// clang-format on

namespace RakNet {

class ReliabilityLayer {
public:
    // ReliabilityLayer inner types declare
    // clang-format off
    struct DatagramHistoryNode;
    struct MessageNumberNode;
    struct UnreliableWithAckReceiptNode;
    // clang-format on

    // ReliabilityLayer inner types define
    struct DatagramHistoryNode {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkc7304a;
        ::ll::UntypedStorage<8, 8> mUnk187106;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DatagramHistoryNode() = default;

        DatagramHistoryNode(::RakNet::ReliabilityLayer::MessageNumberNode*, uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DatagramHistoryNode& operator=(DatagramHistoryNode const&);
        // NOLINTEND
    };

    struct MessageNumberNode {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnka19cd3;
        ::ll::UntypedStorage<8, 8> mUnk2f7192;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MessageNumberNode& operator=(MessageNumberNode const&);
        MessageNumberNode();
#endif
        // NOLINTEND
    };

    struct UnreliableWithAckReceiptNode {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkc20156;
        ::ll::UntypedStorage<4, 4> mUnk196226;
        ::ll::UntypedStorage<8, 8> mUnk5e6576;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        UnreliableWithAckReceiptNode() = default;

        UnreliableWithAckReceiptNode(::RakNet::uint24_t, uint, uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        UnreliableWithAckReceiptNode& operator=(UnreliableWithAckReceiptNode const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>   mUnk397336;
    ::ll::UntypedStorage<4, 4>    mUnk692186;
    ::ll::UntypedStorage<8, 8>    mUnkbf4abf;
    ::ll::UntypedStorage<8, 24>   mUnk771d0c;
    ::ll::UntypedStorage<8, 32>   mUnk193bf3;
    ::ll::UntypedStorage<8, 16>   mUnkccd5e1;
    ::ll::UntypedStorage<4, 4>    mUnk5fc2f7;
    ::ll::UntypedStorage<8, 32>   mUnk5987ac;
    ::ll::UntypedStorage<8, 4096> mUnkfb7173;
    ::ll::UntypedStorage<8, 8>    mUnkc817ff;
    ::ll::UntypedStorage<8, 8>    mUnkfadeb7;
    ::ll::UntypedStorage<4, 4>    mUnk536acb;
    ::ll::UntypedStorage<8, 24>   mUnkdd3edc;
    ::ll::UntypedStorage<8, 32>   mUnk5500c6;
    ::ll::UntypedStorage<8, 16>   mUnk34cf97;
    ::ll::UntypedStorage<4, 4>    mUnk677713;
    ::ll::UntypedStorage<4, 4>    mUnk9aabc5;
    ::ll::UntypedStorage<1, 1>    mUnkd2c69a;
    ::ll::UntypedStorage<1, 1>    mUnk2b126c;
    ::ll::UntypedStorage<2, 2>    mUnkad1482;
    ::ll::UntypedStorage<4, 4>    mUnka8fb7e;
    ::ll::UntypedStorage<8, 224>  mUnk2899fe;
    ::ll::UntypedStorage<4, 128>  mUnkbb6ea5;
    ::ll::UntypedStorage<4, 128>  mUnk4b968c;
    ::ll::UntypedStorage<4, 128>  mUnk99b9cd;
    ::ll::UntypedStorage<4, 128>  mUnkafd26a;
    ::ll::UntypedStorage<8, 768>  mUnk966e15;
    ::ll::UntypedStorage<4, 128>  mUnk1111ef;
    ::ll::UntypedStorage<8, 24>   mUnk374a8b;
    ::ll::UntypedStorage<4, 4>    mUnke1ea0c;
    ::ll::UntypedStorage<1, 1>    mUnk68c359;
    ::ll::UntypedStorage<8, 8>    mUnkcaea37;
    ::ll::UntypedStorage<8, 8>    mUnkbf33ec;
    ::ll::UntypedStorage<8, 8>    mUnk1ea222;
    ::ll::UntypedStorage<8, 8>    mUnk5452b1;
    ::ll::UntypedStorage<1, 1>    mUnkc226b9;
    ::ll::UntypedStorage<8, 8>    mUnka206a5;
    ::ll::UntypedStorage<8, 8>    mUnka0e4ac;
    ::ll::UntypedStorage<1, 1>    mUnk1bb973;
    ::ll::UntypedStorage<8, 8>    mUnkfd0cc0;
    ::ll::UntypedStorage<4, 4>    mUnk545658;
    ::ll::UntypedStorage<8, 8>    mUnka5fb46;
    ::ll::UntypedStorage<8, 8>    mUnkf2e3ac;
    ::ll::UntypedStorage<8, 80>   mUnkf0d00b;
    ::ll::UntypedStorage<4, 4>    mUnkd6fae0;
    ::ll::UntypedStorage<8, 16>   mUnk8d8bc1;
    ::ll::UntypedStorage<8, 16>   mUnke09123;
    ::ll::UntypedStorage<8, 16>   mUnkff56fe;
    ::ll::UntypedStorage<8, 16>   mUnkef5c19;
    ::ll::UntypedStorage<8, 16>   mUnkd27790;
    ::ll::UntypedStorage<4, 4>    mUnk40a0ef;
    ::ll::UntypedStorage<4, 4>    mUnk8dfeab;
    ::ll::UntypedStorage<8, 8>    mUnk21c1a4;
    ::ll::UntypedStorage<8, 8>    mUnkf24c45;
    ::ll::UntypedStorage<8, 8>    mUnkbdacd7;
    ::ll::UntypedStorage<8, 16>   mUnk751fda;
    ::ll::UntypedStorage<4, 4>    mUnkd039bf;
    ::ll::UntypedStorage<8, 16>   mUnkcdb454;
    ::ll::UntypedStorage<8, 16>   mUnkd6a1da;
    ::ll::UntypedStorage<1, 1>    mUnk4ee7a5;
    ::ll::UntypedStorage<8, 32>   mUnk97bb5a;
    ::ll::UntypedStorage<8, 280>  mUnkc0f4cd;
    ::ll::UntypedStorage<8, 8>    mUnkf5fac4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ReliabilityLayer();

    MCNAPI ~ReliabilityLayer();

#if defined(LL_PLAT_A)
    MCNAPI bool AckTimeout(uint64 curTime);
#endif

    MCNAPI ::RakNet::InternalPacket* AllocateFromInternalPacketPool();

#if defined(LL_PLAT_A)
    MCNAPI bool AreAcksWaiting();

    MCNAPI ::RakNet::InternalPacket*
    BuildPacketFromSplitPacketList(::RakNet::SplitPacketChannel* splitPacketChannel, uint64 time);
#endif

    MCNAPI void ClearPacketsAndDatagrams();

    MCNAPI ::RakNet::InternalPacket* CreateInternalPacketFromBitStream(::RakNet::BitStream* bitStream, uint64 time);

#if !defined(LL_PLAT_A)
    MCNAPI void FreeInternalPacketData(::RakNet::InternalPacket* internalPacket, uint line);
#endif

    MCNAPI void FreeThreadSafeMemory();

    MCNAPI ::RakNet::RakNetStatistics* GetStatistics(::RakNet::RakNetStatistics* rns);

#if defined(LL_PLAT_A)
    MCNAPI uint GetTimeoutTime();
#endif

    MCNAPI bool HandleSocketReceiveFromConnectedPlayer(
        char const*                                          buffer,
        uint                                                 length,
        ::RakNet::SystemAddress&                             systemAddress,
        ::DataStructures::List<::RakNet::PluginInterface2*>& messageHandlerList,
        int                                                  MTUSize,
        ::RakNet::RakNetSocket2*                             s,
        ::RakNet::RakNetRandom*                              rnr,
        uint64                                               timeRead,
        ::RakNet::BitStream&                                 updateBitStream
    );

    MCNAPI void InitializeVariables();

#if defined(LL_PLAT_A)
    MCNAPI bool IsDeadConnection() const;

    MCNAPI bool IsOutgoingDataWaiting();
#endif

    MCNAPI void PushDatagram();

#if !defined(LL_PLAT_A)
    MCNAPI void PushPacket(::RakNet::InternalPacket* internalPacket, bool isReliable);
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint Receive(uchar** data);

    MCNAPI void Reset(bool resetVariables, int MTUSize, bool _useSecurity);
#endif

    MCNAPI bool Send(
        char*               data,
        uint                numberOfBitsToSend,
        ::PacketPriority    priority,
        ::PacketReliability reliability,
        uchar               orderingChannel,
        bool                makeDataCopy,
        int                 MTUSize,
        uint64              currentTime,
        uint                receipt
    );

    MCNAPI void SendACKs(
        ::RakNet::RakNetSocket2* s,
        ::RakNet::SystemAddress& systemAddress,
        uint64                   time,
        ::RakNet::RakNetRandom*  rnr,
        ::RakNet::BitStream&     updateBitStream
    );

#if defined(LL_PLAT_A)
    MCNAPI void SetSplitMessageProgressInterval(int interval);

    MCNAPI void SetTimeoutTime(uint time);

    MCNAPI void SetUnreliableTimeout(uint timeoutMS);
#endif

    MCNAPI void Update(
        ::RakNet::RakNetSocket2*                             s,
        ::RakNet::SystemAddress&                             systemAddress,
        int                                                  MTUSize,
        uint64                                               time,
        uint                                                 bitsPerSecondLimit,
        ::DataStructures::List<::RakNet::PluginInterface2*>& messageHandlerList,
        ::RakNet::RakNetRandom*                              rnr,
        ::RakNet::BitStream&                                 updateBitStream
    );

#if defined(LL_PLAT_A)
    MCNAPI void FreeInternalPacketData(::RakNet::InternalPacket* internalPacket, char const* file, uint line);

    MCNAPI void PushPacket(uint64 time, ::RakNet::InternalPacket* internalPacket, bool isReliable);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReliabilityLayer& operator=(ReliabilityLayer const&);
    ReliabilityLayer(ReliabilityLayer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace RakNet
