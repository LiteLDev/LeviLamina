#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/BasicLockbox.h"
#include "mc/network/Compressibility.h"
#include "mc/network/DevConnectionQuality.h"
#include "mc/network/NetworkPeer.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

class LatencyNetworkPeer : public ::NetworkPeer {
public:
    // LatencyNetworkPeer inner types define
    using Content = ::Bedrock::Threading::Async<void>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::milliseconds                                                         mLatency;
    ::Bedrock::Threading::BasicLockbox<::Bedrock::Threading::Async<void>, ::std::mutex> mPredecessor;
    ::std::unique_ptr<::TaskGroup>                                                      mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LatencyNetworkPeer() /*override*/ = default;

    virtual void sendPacket(::std::string const&, ::NetworkPeer::Reliability, ::Compressibility) /*override*/;

    virtual ::NetworkPeer::DataStatus
    _receivePacket(::std::string&, ::std::shared_ptr<::std::chrono::steady_clock::time_point> const&) /*override*/;

    virtual ::NetworkPeer::NetworkStatus getNetworkStatus() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void setQuality(::DevConnectionQuality quality);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LatencyNetworkPeer(::DevConnectionQuality, ::std::shared_ptr<::NetworkPeer>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LatencyNetworkPeer();
    // NOLINTEND
};
