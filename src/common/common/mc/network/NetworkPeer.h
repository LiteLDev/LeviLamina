#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/Compressibility.h"

class NetworkPeer {
public:
    // NetworkPeer inner types declare
    // clang-format off
    struct NetworkStatus;
    // clang-format on

    // NetworkPeer inner types define
    enum class DataStatus : int {
        HasData    = 0,
        NoData     = 1,
        BrokenData = 2,
    };

    enum class NetworkLoad : int {
        Unrestricted = 0,
        Low          = 1,
        Medium       = 2,
        High         = 3,
    };

    enum class Reliability : int {
        Reliable            = 0,
        ReliableOrdered     = 1,
        Unreliable          = 2,
        UnreliableSequenced = 3,
    };

    using PacketRecvTimepoint = ::std::chrono::steady_clock::time_point;

    using PacketRecvTimepointPtr = ::std::shared_ptr<::std::chrono::steady_clock::time_point>;

    struct NetworkStatus {
    public:
        // member variables
        // NOLINTBEGIN
        ::NetworkPeer::NetworkLoad  mLoad;
        ::std::chrono::milliseconds mCurrentPing;
        ::std::chrono::milliseconds mAveragePing;
        int                         mApproximateMaxBps;
        float                       mCurrentPacketLoss;
        float                       mAveragePacketLoss;
        uint64                      mTotalBytesReceived;
        uint64                      mTotalBytesSent;
        uint64                      mCurrentBytesSendBuffer;
        int                         mICEState;
        bool                        mUsingRelays;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::NetworkPeer> mPeer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkPeer();

    virtual void
    sendPacket(::std::string const& data, ::NetworkPeer::Reliability reliability, ::Compressibility compressible) = 0;

    virtual ::NetworkPeer::NetworkStatus getNetworkStatus() const = 0;

    virtual void update();

    virtual void flush(::std::function<void()>&& callback);

    virtual bool isLocal() const;

    virtual bool isEncrypted() const;

    virtual bool isLan() const;

    virtual ::NetworkPeer::DataStatus _receivePacket(
        ::std::string&                                                    outData,
        ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NetworkPeer(::std::shared_ptr<::NetworkPeer>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkPeer();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $update();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $flush(::std::function<void()>&& callback);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isLocal() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isEncrypted() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isLan() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
