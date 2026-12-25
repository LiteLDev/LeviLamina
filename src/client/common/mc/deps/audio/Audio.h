#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/audio/online_streaming/AudioContentVerificationError.h"
#include "mc/deps/audio/online_streaming/AudioDecodeError.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Audio { class IStreamableAudioAsset; }
namespace Audio { class OnlineAudioEncryptionData; }
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
namespace Core { class UnzipFile; }
// clang-format on

namespace Audio {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<::std::unique_ptr<::Audio::IStreamableAudioAsset>>
openEncryptedStreamableAudioAsset(::std::unique_ptr<::Audio::IStreamableAudioAsset> inner, ::std::string const& key);

MCNAPI ::Bedrock::Result<::std::unique_ptr<::Audio::IStreamableAudioAsset>>
openFileStreamableAudioAsset(::Core::PathView filePath);

MCNAPI ::Bedrock::Result<::std::unique_ptr<::Audio::IStreamableAudioAsset>>
extractZipEntryToTempFile(::Core::UnzipFile& zipFile, ::Core::PathView entryName, ::Core::PathView tempDirectory);

#if defined(LL_PLAT_C)
MCNAPI ::Bedrock::Result<void> decryptOnlineAudioData(
    ::gsl::span<uchar>                        data,
    uint64                                    fileOffset,
    ::Audio::OnlineAudioEncryptionData const& encryptionData
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::error_code make_error_code(::Audio::AudioContentVerificationError error);

MCNAPI ::std::error_code make_error_code(::Audio::AudioDecodeError error);

MCNAPI ::Bedrock::Result<void> decryptOnlineAudioData(
    ::gsl::span<uchar>                        data,
    uint64                                    fileOffset,
    ::Audio::OnlineAudioEncryptionData const& encryptionData
);
#endif
// NOLINTEND

} // namespace Audio
