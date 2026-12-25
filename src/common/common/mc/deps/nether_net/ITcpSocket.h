#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace NetherNet {

class ITcpSocket {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ITcpSocket() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Threading::Async<::Bedrock::Result<uint64>> send(::gsl::span<::std::byte const> data) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Threading::Async<::Bedrock::Result<uint64>> send(::gsl::span<::std::byte const>) = 0;
#endif

    virtual ::Bedrock::PubSub::Connector<void(::gsl::span<::std::byte const>)>& onDataReceived() = 0;

    virtual ::Bedrock::PubSub::Connector<void(int)>& onClosed() = 0;

    virtual void close() = 0;

    virtual ::std::string getRemoteHost() const = 0;

    virtual ushort getRemotePort() const = 0;

    virtual ushort getLocalPort() const = 0;
    // NOLINTEND
};

} // namespace NetherNet
