#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ESessionError.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace NetherNet { struct ISignalingEventHandler; }
namespace NetherNet { struct NetworkID; }
// clang-format on

namespace NetherNet {

class ISignalingInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ISignalingInterface() = default;

    virtual ::Bedrock::Threading::Async<::NetherNet::ESessionError>
    SendSignal(::NetherNet::NetworkID from, ::NetherNet::NetworkID to, ::std::string const& message) = 0;

    virtual ::Bedrock::PubSub::Subscription RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler) = 0;
    // NOLINTEND
};

} // namespace NetherNet
