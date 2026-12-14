#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace JsonRpc {

class ITransport {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ITransport() = default;

    virtual ::Bedrock::Threading::Async<::Bedrock::Result<void>>
    sendJsonRpc(::std::optional<::std::string> const& messageId, ::std::string const& message) const = 0;
    // NOLINTEND
};

} // namespace JsonRpc
