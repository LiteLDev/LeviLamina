#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace NetherNet {

class IUdpSocket {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IUdpSocket() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Threading::Async<::Bedrock::Result<uint64>>
    sendTo(::gsl::span<::std::byte const> data, ::std::string const& remoteIP, ushort remotePort) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Threading::Async<::Bedrock::Result<uint64>>
    sendTo(::gsl::span<::std::byte const>, ::std::string const&, ushort) = 0;
#endif

    virtual ::Bedrock::PubSub::Connector<void(::gsl::span<::std::byte const>, ::std::string const&, ushort)>&
    onPacketReceived() = 0;

    virtual ushort getLocalPort() const = 0;
    // NOLINTEND
};

} // namespace NetherNet
