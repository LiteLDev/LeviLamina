#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/options/DiscoveryEnvironment.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
class IMinecraftServiceKeySource;
namespace Bedrock::Services { class DiscoveryHelper; }
#endif
#if !defined(LL_PLAT_A)
namespace Bedrock::Services { struct AzureIdentityConfig; }
#endif
// clang-format on

namespace Bedrock::Services {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_S)
MCNAPI ::std::unique_ptr<::IMinecraftServiceKeySource>
createDiscoveryKeySource(::gsl::not_null<::Bedrock::Services::DiscoveryHelper*> helper);

MCNAPI ::Bedrock::Services::AzureIdentityConfig
createAzureIdentityConfig(::DiscoveryEnvironment environment, ::std::string const& serviceName);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Bedrock::Services::AzureIdentityConfig const& azureDevConfig();

MCNAPI ::Bedrock::Services::AzureIdentityConfig const& azureLocalConfig();

MCNAPI ::Bedrock::Services::AzureIdentityConfig const& azureProdConfig();

MCNAPI ::Bedrock::Services::AzureIdentityConfig const& azureStageConfig();
#endif

MCNAPI ::std::string const& defaultLocalIdentityScope();

#if !defined(LL_PLAT_A)
MCNAPI ::std::map<::DiscoveryEnvironment, ::Bedrock::Services::AzureIdentityConfig> const& envToAzureIdentityMap();

MCNAPI ::std::map<::std::string, ::std::string> const& serviceToLocalEnvMap();
#endif
// NOLINTEND

} // namespace Bedrock::Services
