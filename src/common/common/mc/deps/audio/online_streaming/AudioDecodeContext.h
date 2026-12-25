#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Audio { class AudioDecodeSession; }
namespace Audio { class OnlineAudioData; }
#if defined(LL_PLAT_A)
namespace Audio { class OnlineAudioSeekCoordinator; }
#endif
namespace Audio { class OnlineStreamedAudioBuffer; }
// clang-format on

namespace Audio {

class AudioDecodeContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                      mUnk3d11b9;
    ::ll::UntypedStorage<8, 8>                       mUnkb1a961;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(256, 216)> mUnk108f86;
    ::ll::UntypedStorage<4, 4>                       mUnkae1ae2;
    ::ll::UntypedStorage<8, 8>                       mUnk6235b7;
    ::ll::UntypedStorage<8, 8>                       mUnke128ce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint getInitialSample() const;

    MCNAPI ::Audio::OnlineAudioSeekCoordinator& getSeekCoordinator();

    MCNAPI ::Audio::AudioDecodeSession& getSession();

    MCNAPI void setDecoderReadPosition(uint64 position);

    MCNAPI void setDecoderSafeConsumePosition(uint64 position);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AudioDecodeContext(::Audio::AudioDecodeContext const&) = default;

    AudioDecodeContext(
        ::gsl::not_null<::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>>,
        ::std::unique_ptr<::Audio::AudioDecodeSession>,
        ::Audio::OnlineAudioData,
        uint
    );

    ~AudioDecodeContext() = default;

    ::Audio::AudioDecodeContext& operator=(::Audio::AudioDecodeContext const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioDecodeContext();
    // NOLINTEND
};

} // namespace Audio
