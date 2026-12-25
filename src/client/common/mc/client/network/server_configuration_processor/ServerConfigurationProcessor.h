#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace ServerConfiguration { struct ClientStoreEntryPointConfiguration; }
namespace ServerConfiguration { struct GatheringsConfigurationJoinInfo; }
namespace ServerConfiguration { struct PresenceConfiguration; }
namespace ServerConfigurationProcessor { struct GatheringsConfigurationDependencies; }
namespace ServerConfigurationProcessor { struct RichPresenceDependencies; }
namespace ServerConfigurationProcessor { struct StoreInfoDependencies; }
namespace Social { struct ResolvedExperienceInfo; }
// clang-format on

namespace ServerConfigurationProcessor {

// functions
// NOLINTBEGIN
MCNAPI void applyGatheringsConfiguration(
    ::ServerConfigurationProcessor::GatheringsConfigurationDependencies const&     dependencies,
    ::std::optional<::ServerConfiguration::GatheringsConfigurationJoinInfo> const& gatheringsConfig
);

MCNAPI void applyServerPresenceInfo(
    ::ServerConfigurationProcessor::RichPresenceDependencies const&      dependencies,
    ::std::optional<::ServerConfiguration::PresenceConfiguration> const& presenceConfig
);

MCNAPI void applyServerRichPresenceOverride(
    ::ServerConfigurationProcessor::RichPresenceDependencies const&      dependencies,
    ::std::optional<::ServerConfiguration::PresenceConfiguration> const& presenceConfig
);

MCNAPI void applyServerStoreInfo(
    ::ServerConfigurationProcessor::StoreInfoDependencies const&                      dependencies,
    ::std::optional<::ServerConfiguration::ClientStoreEntryPointConfiguration> const& clientStoreEntryPointConfig
);

MCNAPI ::std::optional<::Json::Value> reconcileResolvedExperienceInfo(
    ::Social::ResolvedExperienceInfo&                             resolved,
    ::ServerConfiguration::GatheringsConfigurationJoinInfo const& gatherings
);
// NOLINTEND

} // namespace ServerConfigurationProcessor
