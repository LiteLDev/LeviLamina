#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/AddressOrGUID.h"
#include "mc/deps/raknet/BitStream.h"
#include "mc/deps/raknet/ConnectionAttemptResult.h"
#include "mc/deps/raknet/ConnectionState.h"
#include "mc/deps/raknet/NetworkAdapter.h"
#include "mc/deps/raknet/PacketPriority.h"
#include "mc/deps/raknet/PacketReliability.h"
#include "mc/deps/raknet/PublicKeyMode.h"
#include "mc/deps/raknet/RNS2EventHandler.h"
#include "mc/deps/raknet/RakNetGUID.h"
#include "mc/deps/raknet/RakPeerInterface.h"
#include "mc/deps/raknet/ReliabilityLayer.h"
#include "mc/deps/raknet/SignaledEvent.h"
#include "mc/deps/raknet/SimpleMutex.h"
#include "mc/deps/raknet/StartupResult.h"
#include "mc/deps/raknet/SystemAddress.h"
#include "mc/deps/raknet/data_structures/List.h"
#include "mc/deps/raknet/data_structures/MemoryPool.h"
#include "mc/deps/raknet/data_structures/Queue.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { class PluginInterface2; }
namespace RakNet { class RakNetSocket2; }
namespace RakNet { class RakString; }
namespace RakNet { class ShadowBanList; }
namespace RakNet { struct Packet; }
namespace RakNet { struct PublicKey; }
namespace RakNet { struct RNS2RecvStruct; }
namespace RakNet { struct RakNetStatistics; }
namespace RakNet { struct RemoteSystemIndex; }
namespace RakNet { struct SocketDescriptor; }
// clang-format on

namespace RakNet {

class RakPeer : public ::RakNet::RakPeerInterface, public ::RakNet::RNS2EventHandler {
public:
    // RakPeer inner types declare
    // clang-format off
    struct BanStruct;
    struct PingAndClockDifferential;
    struct RemoteSystemStruct;
    struct BufferedCommandStruct;
    struct RequestedConnectionStruct;
    struct SocketQueryOutput;
    // clang-format on

    // RakPeer inner types define
    enum : LL_PLATVAL_CA(int, uint){
        RequestedConnectionListMutex = 0,
        OfflinePingResponseMutex     = 1,
        NumberOfRakpeerMutexes       = 2,
    };

    struct BanStruct {
    public:
        // member variables
        // NOLINTBEGIN
        char* IP;
        uint  timeout;
        // NOLINTEND
    };

    struct PingAndClockDifferential {
    public:
        // member variables
        // NOLINTBEGIN
        ushort pingTime;
        uint64 clockDifferential;
        // NOLINTEND
    };

    struct RemoteSystemStruct {
    public:
        // RemoteSystemStruct inner types define
        enum class ConnectMode : LL_PLATVAL_CA(int, uint){
            NoAction                  = 0,
            DisconnectAsap            = 1,
            DisconnectAsapSilently    = 2,
            DisconnectOnNoAck         = 3,
            RequestedConnection       = 4,
            HandlingConnectionRequest = 5,
            UnverifiedSender          = 6,
            Connected                 = 7,
        };

    public:
        // member variables
        // NOLINTBEGIN
        bool                                               isActive;
        ::RakNet::SystemAddress                            systemAddress;
        ::RakNet::SystemAddress                            myExternalSystemAddress;
        ::RakNet::SystemAddress                            theirInternalSystemAddress[20];
        ::RakNet::ReliabilityLayer                         reliabilityLayer;
        bool                                               weInitiatedTheConnection;
        ::RakNet::RakPeer::PingAndClockDifferential        pingAndClockDifferential[5];
        uint64                                             pingAndClockDifferentialWriteIndex;
        ushort                                             lowestPing;
        uint64                                             nextPingTime;
        uint64                                             lastReliableSend;
        uint64                                             connectionTime;
        ::RakNet::RakNetGUID                               guid;
        int                                                MTUSize;
        ::RakNet::RakNetSocket2*                           rakNetSocket;
        ushort                                             remoteSystemIndex;
        ::RakNet::RakPeer::RemoteSystemStruct::ConnectMode connectMode;
        bool                                               applicationHandshakeCompleted;
        bool                                               addressVerified;
        // NOLINTEND
    };

    struct BufferedCommandStruct {
    public:
        // member variables
        // NOLINTBEGIN
        uint                                               numberOfBitsToSend;
        ::PacketPriority                                   priority;
        ::PacketReliability                                reliability;
        char                                               orderingChannel;
        ::RakNet::AddressOrGUID                            systemIdentifier;
        bool                                               broadcast;
        ::RakNet::RakPeer::RemoteSystemStruct::ConnectMode connectionMode;
        uint64                                             networkID;
        bool                                               blockingCommand;
        char*                                              data;
        bool                                               haveRakNetCloseSocket;
        uint                                               connectionSocketIndex;
        ushort                                             remotePortRakNetWasStartedOn_PS3;
        uint                                               extraSocketOptions;
        ::RakNet::RakNetSocket2*                           socket;
        ushort                                             port;
        uint                                               receipt;
        enum : LL_PLATVAL_CA(int, uint){
            Send                = 0,
            CloseConnection     = 1,
            GetSocket           = 2,
            ChangeSystemAddress = 3,
            DoNothing           = 4,
        } command;
        // NOLINTEND
    };

    struct RequestedConnectionStruct {
    public:
        // member variables
        // NOLINTBEGIN
        ::RakNet::SystemAddress  systemAddress;
        uint64                   nextRequestTime;
        uchar                    requestsMade;
        char*                    data;
        ushort                   dataLength;
        char                     outgoingPassword[256];
        uchar                    outgoingPasswordLength;
        uint                     socketIndex;
        uint                     extraData;
        uint                     sendConnectionAttemptCount;
        uint                     timeBetweenSendConnectionAttemptsMS;
        uint                     timeoutTime;
        ::RakNet::PublicKeyMode  publicKeyMode;
        ::RakNet::RakNetSocket2* socket;
        enum : LL_PLATVAL_CA(int, uint){
            Connect = 1,
        } actionToTake;
        // NOLINTEND
    };

    struct SocketQueryOutput {
    public:
        // member variables
        // NOLINTBEGIN
        ::DataStructures::List<::RakNet::RakNetSocket2*> sockets;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SocketQueryOutput() = default;

        ~SocketQueryOutput() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool volatile endThreads;
    bool volatile isMainLoopThreadActive;
    bool                                                               occasionalPing;
    uint                                                               maximumNumberOfPeers;
    uint                                                               maximumIncomingConnections;
    ::RakNet::BitStream                                                offlinePingResponse;
    char                                                               incomingPassword[256];
    uchar                                                              incomingPasswordLength;
    ::RakNet::RakPeer::RemoteSystemStruct*                             remoteSystemList;
    ::RakNet::RakPeer::RemoteSystemStruct**                            activeSystemList;
    uint                                                               activeSystemListSize;
    ::RakNet::RemoteSystemIndex**                                      remoteSystemLookup;
    ::DataStructures::MemoryPool<::RakNet::RemoteSystemIndex>          remoteSystemIndexPool;
    ::std::unique_ptr<::RakNet::ShadowBanList>                         shadowBanList;
    ::RakNet::SimpleMutex                                              rakPeerMutexes[2];
    bool                                                               updateCycleIsRunning;
    uint                                                               bytesSentPerSecond;
    uint                                                               bytesReceivedPerSecond;
    uint                                                               validationInteger;
    ::RakNet::SimpleMutex                                              incomingQueueMutex;
    ::RakNet::SimpleMutex                                              banListMutex;
    ::ll::UntypedStorage<8, 16>                                        banList;
    ::DataStructures::List<::RakNet::PluginInterface2*>                pluginListTS;
    ::DataStructures::List<::RakNet::PluginInterface2*>                pluginListNTS;
    ::ll::UntypedStorage<8, 24>                                        requestedConnectionQueue;
    ::RakNet::SimpleMutex                                              requestedConnectionQueueMutex;
    ::ll::UntypedStorage<8, 136>                                       bufferedCommands;
    ::DataStructures::Queue<::RakNet::RNS2RecvStruct*>                 bufferedPacketsFreePool;
    ::RakNet::SimpleMutex                                              bufferedPacketsFreePoolMutex;
    ::DataStructures::Queue<::RakNet::RNS2RecvStruct*>                 bufferedPacketsQueue;
    ::RakNet::SimpleMutex                                              bufferedPacketsQueueMutex;
    ::ll::UntypedStorage<8, 136>                                       socketQueryOutput;
    ::RakNet::SimpleMutex                                              securityExceptionMutex;
    int                                                                defaultMTUSize;
    bool                                                               trackFrequencyTable;
    ::DataStructures::List<::std::shared_ptr<::RakNet::RakNetSocket2>> socketList;
    ::RakNet::BitStream*                                               replyFromTargetBS;
    ::RakNet::SystemAddress                                            replyFromTargetPlayer;
    bool                                                               replyFromTargetBroadcast;
    uint                                                               defaultTimeoutTime;
    ::RakNet::RakNetGUID                                               myGuid;
    uint                                                               maxOutgoingBPS;
    bool                                                               allowConnectionResponseIPMigration;
    ::RakNet::SystemAddress                                            firstExternalID;
    int                                                                splitMessageProgressInterval;
    uint                                                               unreliableTimeout;
    bool (*incomingDatagramEventHandler)(::RakNet::RNS2RecvStruct*);
    ::DataStructures::List<::RakNet::RakString> securityExceptionList;
    ::RakNet::SystemAddress                     ipList[21];
    ::RakNet::NetworkAdapter                    adapterList[11];
    bool                                        allowInternalRouting;
    bool                                        allowUnconnectedPings;
    void (*userUpdateThreadPtr)(::RakNet::RakPeerInterface*, void*);
    void*                                          userUpdateThreadData;
    ::RakNet::SignaledEvent                        quitAndDataEvents;
    bool                                           limitConnectionFrequencyFromTheSameIP;
    ::RakNet::SimpleMutex                          packetAllocationPoolMutex;
    ::DataStructures::MemoryPool<::RakNet::Packet> packetAllocationPool;
    ::RakNet::SimpleMutex                          packetReturnMutex;
    ::DataStructures::Queue<::RakNet::Packet*>     packetReturnQueue;
    ::RakNet::SimpleMutex                          sendReceiptSerialMutex;
    uint                                           sendReceiptSerial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RakPeer() /*override*/;

    virtual void InitializeConfiguration(::std::unique_ptr<::RakNet::ShadowBanList> banList) /*override*/;

    virtual ::RakNet::StartupResult Startup(
        uint                        maxConnections,
        ::RakNet::SocketDescriptor* socketDescriptors,
        uint                        socketDescriptorCount,
        int                         threadPriority
    ) /*override*/;

    virtual bool
    InitializeSecurity(char const* public_key, char const* private_key, bool bRequireClientKey) /*override*/;

    virtual void DisableSecurity() /*override*/;

    virtual void AddToSecurityExceptionList(char const* ip) /*override*/;

    virtual void RemoveFromSecurityExceptionList(char const* ip) /*override*/;

    virtual bool IsInSecurityExceptionList(char const* ip) /*override*/;

    virtual void SetMaximumIncomingConnections(ushort numberAllowed) /*override*/;

    virtual uint GetMaximumIncomingConnections() const /*override*/;

    virtual ushort NumberOfConnections() const /*override*/;

    virtual void SetIncomingPassword(char const* passwordData, int passwordDataLength) /*override*/;

    virtual void GetIncomingPassword(char* passwordData, int* passwordDataLength) /*override*/;

    virtual ::RakNet::ConnectionAttemptResult Connect(
        char const*          host,
        ushort               remotePort,
        char const*          passwordData,
        int                  passwordDataLength,
        ::RakNet::PublicKey* publicKey,
        uint                 connectionSocketIndex,
        uint                 sendConnectionAttemptCount,
        uint                 timeBetweenSendConnectionAttemptsMS,
        uint                 timeoutTime
    ) /*override*/;

    virtual ::RakNet::ConnectionAttemptResult ConnectWithSocket(
        char const*              host,
        ushort                   remotePort,
        char const*              passwordData,
        int                      passwordDataLength,
        ::RakNet::RakNetSocket2* socket,
        ::RakNet::PublicKey*     publicKey,
        uint                     sendConnectionAttemptCount,
        uint                     timeBetweenSendConnectionAttemptsMS,
        uint                     timeoutTime
    ) /*override*/;

    virtual void Shutdown(
        uint             blockDuration,
        uchar            orderingChannel,
        ::PacketPriority disconnectionNotificationPriority
    ) /*override*/;

    virtual bool SetApplicationHandshakeCompleted(::RakNet::AddressOrGUID systemIdentifier) /*override*/;

    virtual bool IsActive() const /*override*/;

    virtual bool GetConnectionList(::RakNet::SystemAddress* remoteSystems, ushort* numberOfSystems) const /*override*/;

    virtual uint GetNextSendReceipt() /*override*/;

    virtual uint IncrementNextSendReceipt() /*override*/;

#if !defined(LL_PLAT_A)
    virtual uint Send(
        char const*             data,
        int                     length,
        ::PacketPriority        priority,
        ::PacketReliability     reliability,
        char                    orderingChannel,
        ::RakNet::AddressOrGUID systemIdentifier,
        bool                    broadcast,
        uint                    forceReceiptNumber
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual uint Send(
        char const*                   data,
        int const                     length,
        ::PacketPriority              priority,
        ::PacketReliability           reliability,
        char                          orderingChannel,
        ::RakNet::AddressOrGUID const systemIdentifier,
        bool                          broadcast,
        uint                          forceReceiptNumber
    ) /*override*/;

    virtual void SendLoopback(char const* data, int const length) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual uint Send(
        ::RakNet::BitStream const* bitStream,
        ::PacketPriority           priority,
        ::PacketReliability        reliability,
        char                       orderingChannel,
        ::RakNet::AddressOrGUID    systemIdentifier,
        bool                       broadcast,
        uint                       forceReceiptNumber
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual uint Send(
        ::RakNet::BitStream const*    bitStream,
        ::PacketPriority              priority,
        ::PacketReliability           reliability,
        char                          orderingChannel,
        ::RakNet::AddressOrGUID const systemIdentifier,
        bool                          broadcast,
        uint                          forceReceiptNumber
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void SendLoopback(char const* data, int length) /*override*/;

    virtual uint SendList(
        char const**            data,
        int const*              lengths,
        int                     numParameters,
        ::PacketPriority        priority,
        ::PacketReliability     reliability,
        char                    orderingChannel,
        ::RakNet::AddressOrGUID systemIdentifier,
        bool                    broadcast,
        uint                    forceReceiptNumber
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual uint SendList(
        char const**                  data,
        int const*                    lengths,
        int const                     numParameters,
        ::PacketPriority              priority,
        ::PacketReliability           reliability,
        char                          orderingChannel,
        ::RakNet::AddressOrGUID const systemIdentifier,
        bool                          broadcast,
        uint                          forceReceiptNumber
    ) /*override*/;
#endif

    virtual ::RakNet::Packet* Receive() /*override*/;

    virtual void DeallocatePacket(::RakNet::Packet* packet) /*override*/;

    virtual uint GetMaximumNumberOfPeers() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void CloseConnection(
        ::RakNet::AddressOrGUID target,
        bool                    sendDisconnectionNotification,
        uchar                   orderingChannel,
        ::PacketPriority        disconnectionNotificationPriority
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void CloseConnection(
        ::RakNet::AddressOrGUID const target,
        bool                          sendDisconnectionNotification,
        uchar                         orderingChannel,
        ::PacketPriority              disconnectionNotificationPriority
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual ::RakNet::ConnectionState GetConnectionState(::RakNet::AddressOrGUID systemIdentifier) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::RakNet::ConnectionState GetConnectionState(::RakNet::AddressOrGUID const systemIdentifier) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual int GetIndexFromSystemAddress(::RakNet::SystemAddress systemAddress) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int GetIndexFromSystemAddress(::RakNet::SystemAddress const systemAddress) const /*override*/;
#endif

    virtual ::RakNet::RakNetGUID GetGUIDFromIndex(uint index) /*override*/;

    virtual void GetSystemList(
        ::DataStructures::List<::RakNet::SystemAddress>& addresses,
        ::DataStructures::List<::RakNet::RakNetGUID>&    guids
    ) const /*override*/;

    virtual void AddToBanList(char const* IP, uint milliseconds) /*override*/;

    virtual void RemoveFromBanList(char const* IP) /*override*/;

    virtual void ClearBanList() /*override*/;

    virtual bool IsBanned(char const* IP) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void Ping(::RakNet::SystemAddress target) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void Ping(::RakNet::SystemAddress const target) /*override*/;
#endif

    virtual bool Ping(
        char const* host,
        ushort      remotePort,
        bool        onlyReplyOnAcceptingConnections,
        uint        connectionSocketIndex
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual int GetAveragePing(::RakNet::AddressOrGUID systemIdentifier) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int GetAveragePing(::RakNet::AddressOrGUID const systemIdentifier) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual int GetLastPing(::RakNet::AddressOrGUID systemIdentifier) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int GetLastPing(::RakNet::AddressOrGUID const systemIdentifier) const /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual int GetLowestPing(::RakNet::AddressOrGUID systemIdentifier) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int GetLowestPing(::RakNet::AddressOrGUID const systemIdentifier) const /*override*/;
#endif

    virtual void SetOccasionalPing(bool doPing) /*override*/;

#if !defined(LL_PLAT_A)
    virtual uint64 GetClockDifferential(::RakNet::AddressOrGUID systemIdentifier) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual uint64 GetClockDifferential(::RakNet::AddressOrGUID const systemIdentifier) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void SetOfflinePingResponse(char const* data, uint length) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void SetOfflinePingResponse(char const* data, uint const length) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual ::RakNet::SystemAddress GetInternalID(::RakNet::SystemAddress systemAddress, int index) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::RakNet::SystemAddress GetInternalID(::RakNet::SystemAddress const systemAddress, int const index) const
        /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual ::RakNet::SystemAddress GetExternalID(::RakNet::SystemAddress target) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::RakNet::SystemAddress GetExternalID(::RakNet::SystemAddress const target) const /*override*/;
#endif

    virtual ::RakNet::RakNetGUID const GetMyGUID() const /*override*/;

    virtual void resetMyGUID() /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::RakNet::SystemAddress GetMyBoundAddress(int socketIndex) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::RakNet::SystemAddress GetMyBoundAddress(int const socketIndex) /*override*/;
#endif

    virtual void SetAllowUnconnectedPings(bool unconnectedPings) /*override*/;

    virtual bool GetAllowUnconnectedPings() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::RakNet::RakNetGUID const& GetGuidFromSystemAddress(::RakNet::SystemAddress input) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::RakNet::RakNetGUID const& GetGuidFromSystemAddress(::RakNet::SystemAddress const input) const
        /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual ::RakNet::SystemAddress GetSystemAddressFromGuid(::RakNet::RakNetGUID input) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::RakNet::SystemAddress GetSystemAddressFromGuid(::RakNet::RakNetGUID const input) const /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void SetTimeoutTime(uint timeMS, ::RakNet::SystemAddress target) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void SetTimeoutTime(uint timeMS, ::RakNet::SystemAddress const target) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual uint GetTimeoutTime(::RakNet::SystemAddress target) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual uint GetTimeoutTime(::RakNet::SystemAddress const target) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual int GetMTUSize(::RakNet::SystemAddress target) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int GetMTUSize(::RakNet::SystemAddress const target) const /*override*/;
#endif

    virtual uint GetNumberOfAdapters() /*override*/;

    virtual ::RakNet::NetworkAdapter& GetLocalAdapter(uint index) /*override*/;

    virtual uint GetNumberOfAddresses() /*override*/;

    virtual char const* GetLocalIP(uint index) /*override*/;

    virtual bool IsLocalIP(char const* ip) /*override*/;

    virtual void AllowConnectionResponseIPMigration(bool allow) /*override*/;

    virtual bool AdvertiseSystem(
        char const* host,
        ushort      remotePort,
        char const* data,
        int         dataLength,
        uint        connectionSocketIndex
    ) /*override*/;

    virtual void SetSplitMessageProgressInterval(int interval) /*override*/;

    virtual int GetSplitMessageProgressInterval() const /*override*/;

    virtual void SetUnreliableTimeout(uint timeoutMS) /*override*/;

    virtual void SendTTL(char const* host, ushort remotePort, int ttl, uint connectionSocketIndex) /*override*/;

    virtual void AttachPlugin(::RakNet::PluginInterface2* plugin) /*override*/;

    virtual void DetachPlugin(::RakNet::PluginInterface2* plugin) /*override*/;

    virtual void PushBackPacket(::RakNet::Packet* packet, bool pushAtHead) /*override*/;

    virtual void
    ChangeSystemAddress(::RakNet::RakNetGUID guid, ::RakNet::SystemAddress const& systemAddress) /*override*/;

    virtual ::RakNet::Packet* AllocatePacket(uint dataSize) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::RakNet::RakNetSocket2* GetSocket(::RakNet::SystemAddress target) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::RakNet::RakNetSocket2* GetSocket(::RakNet::SystemAddress const target) /*override*/;
#endif

    virtual void GetSockets(::DataStructures::List<::RakNet::RakNetSocket2*>& sockets) /*override*/;

    virtual void ReleaseSockets(::DataStructures::List<::RakNet::RakNetSocket2*>& sockets) /*override*/;

    virtual void WriteOutOfBandHeader(::RakNet::BitStream* bitStream) /*override*/;

    virtual void SetUserUpdateThread(
        void (*_userUpdateThreadPtr)(::RakNet::RakPeerInterface*, void*),
        void* _userUpdateThreadData
    ) /*override*/;

    virtual void
    SetIncomingDatagramEventHandler(bool (*_incomingDatagramEventHandler)(::RakNet::RNS2RecvStruct*)) /*override*/;

    virtual void ApplyNetworkSimulator(float packetloss, ushort minExtraPing, ushort extraPingVariance) /*override*/;

    virtual void SetPerConnectionOutgoingBandwidthLimit(uint maxBitsPerSecond) /*override*/;

    virtual bool IsNetworkSimulatorActive() /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::RakNet::RakNetStatistics*
    GetStatistics(::RakNet::SystemAddress systemAddress, ::RakNet::RakNetStatistics* rns) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::RakNet::RakNetStatistics*
    GetStatistics(::RakNet::SystemAddress const systemAddress, ::RakNet::RakNetStatistics* rns) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual bool GetStatistics(uint index, ::RakNet::RakNetStatistics* rns) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool GetStatistics(uint const index, ::RakNet::RakNetStatistics* rns) /*override*/;
#endif

    virtual void GetStatisticsList(
        ::DataStructures::List<::RakNet::SystemAddress>&    addresses,
        ::DataStructures::List<::RakNet::RakNetGUID>&       guids,
        ::DataStructures::List<::RakNet::RakNetStatistics>& statistics
    ) /*override*/;

    virtual uint GetReceiveBufferSize() /*override*/;

    virtual bool RunUpdateCycle(::RakNet::BitStream& updateBitStream) /*override*/;

    virtual bool SendOutOfBand(
        char const* host,
        ushort      remotePort,
        char const* data,
        uint        dataLength,
        uint        connectionSocketIndex
    ) /*override*/;

    virtual void DeallocRNS2RecvStruct(::RakNet::RNS2RecvStruct* s, char const* file, uint line) /*override*/;

    virtual ::RakNet::RNS2RecvStruct* AllocRNS2RecvStruct(char const* file, uint line) /*override*/;

    virtual void OnRNS2Recv(::RakNet::RNS2RecvStruct* recvStruct) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) RakPeer();

    MCNAPI void AddPacketToProducer(::RakNet::Packet* p);

    MCNAPI ::RakNet::Packet* AllocPacket(uint dataSize, char const* file, uint line);

    MCNAPI bool AllowIncomingConnections() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakPeer::RemoteSystemStruct* AssignSystemAddressToRemoteSystemList(
        ::RakNet::SystemAddress  systemAddress,
        ::RakNet::RakNetSocket2* incomingRakNetSocket,
        bool*                    thisIPConnectedRecently,
        ::RakNet::SystemAddress  bindingAddress,
        int                      incomingMTU,
        ::RakNet::RakNetGUID     guid,
        bool                     useSecurity
    );
#endif

    MCNAPI void ClearBufferedCommands();

    MCNAPI void ClearBufferedPackets();

    MCNAPI void CloseConnectionInternal(
        ::RakNet::AddressOrGUID const& systemIdentifier,
        bool                           sendDisconnectionNotification,
        bool                           performImmediate,
        uchar                          orderingChannel,
        ::PacketPriority               disconnectionNotificationPriority
    );

    MCNAPI void DereferenceRemoteSystem(::RakNet::SystemAddress const& sa);

    MCNAPI void FillIPList();

#if !defined(LL_PLAT_A)
    MCNAPI int GetIndexFromSystemAddress(::RakNet::SystemAddress systemAddress, bool calledFromNetworkThread) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int
    GetIndexFromSystemAddress(::RakNet::SystemAddress const systemAddress, bool calledFromNetworkThread) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakPeer::RemoteSystemStruct* GetRemoteSystemFromSystemAddress(
        ::RakNet::SystemAddress systemAddress,
        bool                    calledFromNetworkThread,
        bool                    onlyActive
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakPeer::RemoteSystemStruct* GetRemoteSystemFromSystemAddress(
        ::RakNet::SystemAddress const systemAddress,
        bool                          calledFromNetworkThread,
        bool                          onlyActive
    ) const;
#endif

    MCNAPI uint GetRemoteSystemIndex(::RakNet::SystemAddress const& sa) const;

    MCNAPI bool IsLoopbackAddress(::RakNet::AddressOrGUID const& systemIdentifier, bool matchPort) const;

#if !defined(LL_PLAT_A)
    MCNAPI void NotifyAndFlagForShutdown(
        ::RakNet::SystemAddress systemAddress,
        bool                    performImmediate,
        uchar                   orderingChannel,
        ::PacketPriority        disconnectionNotificationPriority
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void NotifyAndFlagForShutdown(
        ::RakNet::SystemAddress const systemAddress,
        bool                          performImmediate,
        uchar                         orderingChannel,
        ::PacketPriority              disconnectionNotificationPriority
    );
#endif

    MCNAPI void OnConnectionRequest(::RakNet::RakPeer::RemoteSystemStruct* remoteSystem, uint64 incomingTimestamp);

    MCNAPI void ParseConnectionRequestPacket(
        ::RakNet::RakPeer::RemoteSystemStruct* remoteSystem,
        ::RakNet::SystemAddress const&         systemAddress,
        char const*                            data,
        int                                    byteSize
    );

#if !defined(LL_PLAT_A)
    MCNAPI void PingInternal(::RakNet::SystemAddress target, bool performImmediate, ::PacketReliability reliability);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    PingInternal(::RakNet::SystemAddress const target, bool performImmediate, ::PacketReliability reliability);

    MCNAPI void PushBufferedPacket(::RakNet::RNS2RecvStruct* p);
#endif

    MCNAPI void ReferenceRemoteSystem(::RakNet::SystemAddress const& sa, uint remoteSystemListIndex);

#if !defined(LL_PLAT_A)
    MCNAPI void SendBuffered(
        char const*                                        data,
        uint                                               numberOfBitsToSend,
        ::PacketPriority                                   priority,
        ::PacketReliability                                reliability,
        char                                               orderingChannel,
        ::RakNet::AddressOrGUID                            systemIdentifier,
        bool                                               broadcast,
        ::RakNet::RakPeer::RemoteSystemStruct::ConnectMode connectionMode,
        uint                                               receipt
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void SendBuffered(
        char const*                                        data,
        uint                                               numberOfBitsToSend,
        ::PacketPriority                                   priority,
        ::PacketReliability                                reliability,
        char                                               orderingChannel,
        ::RakNet::AddressOrGUID const                      systemIdentifier,
        bool                                               broadcast,
        ::RakNet::RakPeer::RemoteSystemStruct::ConnectMode connectionMode,
        uint                                               receipt
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool SendImmediate(
        char*                   data,
        uint                    numberOfBitsToSend,
        ::PacketPriority        priority,
        ::PacketReliability     reliability,
        char                    orderingChannel,
        ::RakNet::AddressOrGUID systemIdentifier,
        bool                    broadcast,
        bool                    useCallerDataAllocation,
        uint64                  currentTime,
        uint                    receipt
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool SendImmediate(
        char*                         data,
        uint                          numberOfBitsToSend,
        ::PacketPriority              priority,
        ::PacketReliability           reliability,
        char                          orderingChannel,
        ::RakNet::AddressOrGUID const systemIdentifier,
        bool                          broadcast,
        bool                          useCallerDataAllocation,
        uint64                        currentTime,
        uint                          receipt
    );

    MCNAPI ::RakNet::RakPeer::RemoteSystemStruct* AssignSystemAddressToRemoteSystemList(
        ::RakNet::SystemAddress const                      systemAddress,
        ::RakNet::RakPeer::RemoteSystemStruct::ConnectMode connectionMode,
        ::RakNet::RakNetSocket2*                           incomingRakNetSocket,
        bool*                                              thisIPConnectedRecently,
        ::RakNet::SystemAddress                            bindingAddress,
        int                                                incomingMTU,
        ::RakNet::RakNetGUID                               guid,
        bool                                               useSecurity
    );
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    CallPluginCallbacks(::DataStructures::List<::RakNet::PluginInterface2*>& pluginList, ::RakNet::Packet* packet);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();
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
    MCNAPI void $InitializeConfiguration(::std::unique_ptr<::RakNet::ShadowBanList> banList);

    MCNAPI ::RakNet::StartupResult $Startup(
        uint                        maxConnections,
        ::RakNet::SocketDescriptor* socketDescriptors,
        uint                        socketDescriptorCount,
        int                         threadPriority
    );

    MCNAPI bool $InitializeSecurity(char const* public_key, char const* private_key, bool bRequireClientKey);

    MCNAPI void $DisableSecurity();

    MCNAPI void $AddToSecurityExceptionList(char const* ip);

    MCNAPI void $RemoveFromSecurityExceptionList(char const* ip);

    MCNAPI bool $IsInSecurityExceptionList(char const* ip);

    MCNAPI void $SetMaximumIncomingConnections(ushort numberAllowed);

    MCNAPI uint $GetMaximumIncomingConnections() const;

    MCNAPI ushort $NumberOfConnections() const;

    MCNAPI void $SetIncomingPassword(char const* passwordData, int passwordDataLength);

    MCNAPI void $GetIncomingPassword(char* passwordData, int* passwordDataLength);

    MCNAPI ::RakNet::ConnectionAttemptResult $Connect(
        char const*          host,
        ushort               remotePort,
        char const*          passwordData,
        int                  passwordDataLength,
        ::RakNet::PublicKey* publicKey,
        uint                 connectionSocketIndex,
        uint                 sendConnectionAttemptCount,
        uint                 timeBetweenSendConnectionAttemptsMS,
        uint                 timeoutTime
    );

    MCNAPI ::RakNet::ConnectionAttemptResult $ConnectWithSocket(
        char const*              host,
        ushort                   remotePort,
        char const*              passwordData,
        int                      passwordDataLength,
        ::RakNet::RakNetSocket2* socket,
        ::RakNet::PublicKey*     publicKey,
        uint                     sendConnectionAttemptCount,
        uint                     timeBetweenSendConnectionAttemptsMS,
        uint                     timeoutTime
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $Shutdown(uint blockDuration, uchar orderingChannel, ::PacketPriority disconnectionNotificationPriority);

    MCNAPI bool $SetApplicationHandshakeCompleted(::RakNet::AddressOrGUID systemIdentifier);

    MCNAPI bool $IsActive() const;

    MCNAPI bool $GetConnectionList(::RakNet::SystemAddress* remoteSystems, ushort* numberOfSystems) const;

    MCNAPI uint $GetNextSendReceipt();

    MCNAPI uint $IncrementNextSendReceipt();

#if !defined(LL_PLAT_A)
    MCNAPI uint $Send(
        char const*             data,
        int                     length,
        ::PacketPriority        priority,
        ::PacketReliability     reliability,
        char                    orderingChannel,
        ::RakNet::AddressOrGUID systemIdentifier,
        bool                    broadcast,
        uint                    forceReceiptNumber
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint $Send(
        char const*                   data,
        int const                     length,
        ::PacketPriority              priority,
        ::PacketReliability           reliability,
        char                          orderingChannel,
        ::RakNet::AddressOrGUID const systemIdentifier,
        bool                          broadcast,
        uint                          forceReceiptNumber
    );

    MCNAPI void $SendLoopback(char const* data, int const length);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI uint $Send(
        ::RakNet::BitStream const* bitStream,
        ::PacketPriority           priority,
        ::PacketReliability        reliability,
        char                       orderingChannel,
        ::RakNet::AddressOrGUID    systemIdentifier,
        bool                       broadcast,
        uint                       forceReceiptNumber
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint $Send(
        ::RakNet::BitStream const*    bitStream,
        ::PacketPriority              priority,
        ::PacketReliability           reliability,
        char                          orderingChannel,
        ::RakNet::AddressOrGUID const systemIdentifier,
        bool                          broadcast,
        uint                          forceReceiptNumber
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $SendLoopback(char const* data, int length);

    MCNAPI uint $SendList(
        char const**            data,
        int const*              lengths,
        int                     numParameters,
        ::PacketPriority        priority,
        ::PacketReliability     reliability,
        char                    orderingChannel,
        ::RakNet::AddressOrGUID systemIdentifier,
        bool                    broadcast,
        uint                    forceReceiptNumber
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint $SendList(
        char const**                  data,
        int const*                    lengths,
        int const                     numParameters,
        ::PacketPriority              priority,
        ::PacketReliability           reliability,
        char                          orderingChannel,
        ::RakNet::AddressOrGUID const systemIdentifier,
        bool                          broadcast,
        uint                          forceReceiptNumber
    );
#endif

    MCNAPI ::RakNet::Packet* $Receive();

    MCNAPI void $DeallocatePacket(::RakNet::Packet* packet);

    MCNAPI uint $GetMaximumNumberOfPeers() const;

#if !defined(LL_PLAT_A)
    MCNAPI void $CloseConnection(
        ::RakNet::AddressOrGUID target,
        bool                    sendDisconnectionNotification,
        uchar                   orderingChannel,
        ::PacketPriority        disconnectionNotificationPriority
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $CloseConnection(
        ::RakNet::AddressOrGUID const target,
        bool                          sendDisconnectionNotification,
        uchar                         orderingChannel,
        ::PacketPriority              disconnectionNotificationPriority
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::ConnectionState $GetConnectionState(::RakNet::AddressOrGUID systemIdentifier);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::ConnectionState $GetConnectionState(::RakNet::AddressOrGUID const systemIdentifier);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int $GetIndexFromSystemAddress(::RakNet::SystemAddress systemAddress) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $GetIndexFromSystemAddress(::RakNet::SystemAddress const systemAddress) const;
#endif

    MCNAPI ::RakNet::RakNetGUID $GetGUIDFromIndex(uint index);

    MCNAPI void $GetSystemList(
        ::DataStructures::List<::RakNet::SystemAddress>& addresses,
        ::DataStructures::List<::RakNet::RakNetGUID>&    guids
    ) const;

    MCNAPI void $AddToBanList(char const* IP, uint milliseconds);

    MCNAPI void $RemoveFromBanList(char const* IP);

    MCNAPI void $ClearBanList();

    MCNAPI bool $IsBanned(char const* IP);

#if !defined(LL_PLAT_A)
    MCNAPI void $Ping(::RakNet::SystemAddress target);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $Ping(::RakNet::SystemAddress const target);
#endif

    MCNAPI bool
    $Ping(char const* host, ushort remotePort, bool onlyReplyOnAcceptingConnections, uint connectionSocketIndex);

#if !defined(LL_PLAT_A)
    MCNAPI int $GetAveragePing(::RakNet::AddressOrGUID systemIdentifier);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $GetAveragePing(::RakNet::AddressOrGUID const systemIdentifier);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int $GetLastPing(::RakNet::AddressOrGUID systemIdentifier) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $GetLastPing(::RakNet::AddressOrGUID const systemIdentifier) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int $GetLowestPing(::RakNet::AddressOrGUID systemIdentifier) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $GetLowestPing(::RakNet::AddressOrGUID const systemIdentifier) const;
#endif

    MCNAPI void $SetOccasionalPing(bool doPing);

#if !defined(LL_PLAT_A)
    MCNAPI uint64 $GetClockDifferential(::RakNet::AddressOrGUID systemIdentifier);
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint64 $GetClockDifferential(::RakNet::AddressOrGUID const systemIdentifier);
#endif

#if !defined(LL_PLAT_A)
    MCAPI void $SetOfflinePingResponse(char const* data, uint length);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $SetOfflinePingResponse(char const* data, uint const length);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::SystemAddress $GetInternalID(::RakNet::SystemAddress systemAddress, int index) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::SystemAddress $GetInternalID(::RakNet::SystemAddress const systemAddress, int const index) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::SystemAddress $GetExternalID(::RakNet::SystemAddress target) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::SystemAddress $GetExternalID(::RakNet::SystemAddress const target) const;
#endif

    MCNAPI ::RakNet::RakNetGUID const $GetMyGUID() const;

    MCNAPI void $resetMyGUID();

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::SystemAddress $GetMyBoundAddress(int socketIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::SystemAddress $GetMyBoundAddress(int const socketIndex);
#endif

    MCNAPI void $SetAllowUnconnectedPings(bool unconnectedPings);

    MCNAPI bool $GetAllowUnconnectedPings() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakNetGUID const& $GetGuidFromSystemAddress(::RakNet::SystemAddress input) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakNetGUID const& $GetGuidFromSystemAddress(::RakNet::SystemAddress const input) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::SystemAddress $GetSystemAddressFromGuid(::RakNet::RakNetGUID input) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::SystemAddress $GetSystemAddressFromGuid(::RakNet::RakNetGUID const input) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $SetTimeoutTime(uint timeMS, ::RakNet::SystemAddress target);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $SetTimeoutTime(uint timeMS, ::RakNet::SystemAddress const target);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI uint $GetTimeoutTime(::RakNet::SystemAddress target);
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint $GetTimeoutTime(::RakNet::SystemAddress const target);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int $GetMTUSize(::RakNet::SystemAddress target) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $GetMTUSize(::RakNet::SystemAddress const target) const;
#endif

    MCNAPI uint $GetNumberOfAdapters();

    MCNAPI ::RakNet::NetworkAdapter& $GetLocalAdapter(uint index);

    MCNAPI uint $GetNumberOfAddresses();

    MCNAPI char const* $GetLocalIP(uint index);

    MCNAPI bool $IsLocalIP(char const* ip);

    MCNAPI void $AllowConnectionResponseIPMigration(bool allow);

    MCNAPI bool
    $AdvertiseSystem(char const* host, ushort remotePort, char const* data, int dataLength, uint connectionSocketIndex);

    MCNAPI void $SetSplitMessageProgressInterval(int interval);

    MCNAPI int $GetSplitMessageProgressInterval() const;

    MCNAPI void $SetUnreliableTimeout(uint timeoutMS);

    MCNAPI void $SendTTL(char const* host, ushort remotePort, int ttl, uint connectionSocketIndex);

    MCNAPI void $AttachPlugin(::RakNet::PluginInterface2* plugin);

    MCNAPI void $DetachPlugin(::RakNet::PluginInterface2* plugin);

    MCNAPI void $PushBackPacket(::RakNet::Packet* packet, bool pushAtHead);

    MCNAPI void $ChangeSystemAddress(::RakNet::RakNetGUID guid, ::RakNet::SystemAddress const& systemAddress);

    MCNAPI ::RakNet::Packet* $AllocatePacket(uint dataSize);

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakNetSocket2* $GetSocket(::RakNet::SystemAddress target);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakNetSocket2* $GetSocket(::RakNet::SystemAddress const target);
#endif

    MCNAPI void $GetSockets(::DataStructures::List<::RakNet::RakNetSocket2*>& sockets);

    MCNAPI void $ReleaseSockets(::DataStructures::List<::RakNet::RakNetSocket2*>& sockets);

    MCNAPI void $WriteOutOfBandHeader(::RakNet::BitStream* bitStream);

    MCNAPI void
    $SetUserUpdateThread(void (*_userUpdateThreadPtr)(::RakNet::RakPeerInterface*, void*), void* _userUpdateThreadData);

    MCNAPI void $SetIncomingDatagramEventHandler(bool (*_incomingDatagramEventHandler)(::RakNet::RNS2RecvStruct*));

    MCNAPI void $ApplyNetworkSimulator(float packetloss, ushort minExtraPing, ushort extraPingVariance);

    MCNAPI void $SetPerConnectionOutgoingBandwidthLimit(uint maxBitsPerSecond);

    MCNAPI bool $IsNetworkSimulatorActive();

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakNetStatistics*
    $GetStatistics(::RakNet::SystemAddress systemAddress, ::RakNet::RakNetStatistics* rns);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::RakNetStatistics*
    $GetStatistics(::RakNet::SystemAddress const systemAddress, ::RakNet::RakNetStatistics* rns);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool $GetStatistics(uint index, ::RakNet::RakNetStatistics* rns);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $GetStatistics(uint const index, ::RakNet::RakNetStatistics* rns);
#endif

    MCNAPI void $GetStatisticsList(
        ::DataStructures::List<::RakNet::SystemAddress>&    addresses,
        ::DataStructures::List<::RakNet::RakNetGUID>&       guids,
        ::DataStructures::List<::RakNet::RakNetStatistics>& statistics
    );

    MCNAPI uint $GetReceiveBufferSize();

    MCNAPI bool $RunUpdateCycle(::RakNet::BitStream& updateBitStream);

    MCNAPI bool
    $SendOutOfBand(char const* host, ushort remotePort, char const* data, uint dataLength, uint connectionSocketIndex);

    MCNAPI void $DeallocRNS2RecvStruct(::RakNet::RNS2RecvStruct* s, char const* file, uint line);

    MCNAPI ::RakNet::RNS2RecvStruct* $AllocRNS2RecvStruct(char const* file, uint line);

    MCNAPI void $OnRNS2Recv(::RakNet::RNS2RecvStruct* recvStruct);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForRNS2EventHandler();
#endif
    // NOLINTEND
};

} // namespace RakNet
