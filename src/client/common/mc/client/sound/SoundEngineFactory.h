#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ResourceLoadManager;
class ResourcePackManager;
class SoundEngine;
class StreamingAudioExperiment;
namespace Core { class FileSystem; }
namespace Core { class Path; }
// clang-format on

namespace SoundEngineFactory {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::SoundEngine> createWithFMOD(
    ::ResourcePackManager&                                      packManager,
    ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> const&    fileSystem,
    ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> const& resourceLoadManager,
    ::Core::Path const&                                         cacheStoragePath,
    ::Core::Path const&                                         dataUrl,
    ::std::unique_ptr<::StreamingAudioExperiment>               streamingExperiment
);
// NOLINTEND

} // namespace SoundEngineFactory
