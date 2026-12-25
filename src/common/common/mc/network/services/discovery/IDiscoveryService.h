#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services { struct EnvironmentQueryResponse; }
namespace Bedrock::Threading { template <typename T0> class CachedAsync; }
// clang-format on

namespace Bedrock::Services {

class IDiscoveryService {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IDiscoveryService() = default;

    virtual ::Bedrock::Threading::CachedAsync<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>>
    getServiceEndpoints() const = 0;

    virtual void reset() = 0;
    // NOLINTEND
};

} // namespace Bedrock::Services
