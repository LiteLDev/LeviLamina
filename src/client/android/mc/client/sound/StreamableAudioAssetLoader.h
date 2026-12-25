#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Audio { class IStreamableAudioAsset; }
namespace Bedrock { template <typename T0, typename T1> class Result; }
struct StreamableAssetSource;
// clang-format on

namespace StreamableAudioAssetLoader {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<::std::unique_ptr<::Audio::IStreamableAudioAsset>>
openStreamableAudioAsset(::StreamableAssetSource const& source);
// NOLINTEND

} // namespace StreamableAudioAssetLoader
