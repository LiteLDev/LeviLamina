#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { struct Url; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Bedrock::Services {

class IServiceUrlProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IServiceUrlProvider() = default;

    virtual ::Bedrock::Threading::Async<::Bedrock::Http::Url> getServiceUrl(::std::string const& serviceName) const = 0;
    // NOLINTEND
};

} // namespace Bedrock::Services
