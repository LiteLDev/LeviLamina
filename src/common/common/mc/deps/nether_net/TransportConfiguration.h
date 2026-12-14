#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/MappedAddressRange.h"
#include "mc/deps/nether_net/StunRelayServer.h"

namespace NetherNet {

struct TransportConfiguration {
public:
    // TransportConfiguration inner types declare
    // clang-format off
    struct Http;
    // clang-format on

    // TransportConfiguration inner types define
    using DefaultSignalingInterface = ::std::variant<::std::monostate, ::NetherNet::TransportConfiguration::Http>;

#if !defined(LL_PLAT_A)
    using None = ::std::monostate;
#endif

    struct Http {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mBindAddress;
        ushort        mPort;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::NetherNet::StunRelayServer                                                mStunRelayServers[16];
    int                                                                         mStunRelayServerCount;
    ::NetherNet::MappedAddressRange                                             mKnownMappedAddressRanges[16];
    int                                                                         mKnownMappedAddressRangeCount;
    ::std::variant<::std::monostate, ::NetherNet::TransportConfiguration::Http> mDefaultSignalingChannel;
    int                                                                         mNegotiationTimeoutInSeconds;
    ushort                                                                      mMinUdpPort;
    ushort                                                                      mMaxUdpPort;
    bool                                                                        mGlobalUdpPort;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TransportConfiguration();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TransportConfiguration() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace NetherNet
