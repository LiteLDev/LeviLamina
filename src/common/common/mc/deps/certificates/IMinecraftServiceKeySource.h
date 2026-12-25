#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/DiscoveryEnvironment.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { struct Url; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

class IMinecraftServiceKeySource {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IMinecraftServiceKeySource() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IMinecraftServiceKeySource();
#endif

    virtual ::Bedrock::Threading::Async<::Bedrock::Http::Url> getAuthServiceUrl() const = 0;

    virtual ::std::optional<::DiscoveryEnvironment> getDiscoveryEnvironment() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
