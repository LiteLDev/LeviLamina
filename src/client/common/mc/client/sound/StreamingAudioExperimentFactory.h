#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class FlightingService;
class IMinecraftEventing;
class OptionRegistry;
class ResourcePackManager;
class StreamingAudioExperiment;
// clang-format on

namespace StreamingAudioExperimentFactory {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::StreamingAudioExperiment> create(
    ::Bedrock::NonOwnerPointer<::AppPlatform> const&         appPlatform,
    ::std::shared_ptr<::FlightingService> const&             flightingService,
    ::Bedrock::NonOwnerPointer<::IMinecraftEventing> const&  eventing,
    ::Bedrock::NonOwnerPointer<::ResourcePackManager> const& packManager,
    ::std::shared_ptr<::OptionRegistry> const&               userOptions
);
// NOLINTEND

} // namespace StreamingAudioExperimentFactory
