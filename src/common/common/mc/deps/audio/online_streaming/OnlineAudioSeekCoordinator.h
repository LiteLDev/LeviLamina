#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Audio { class OnlineAudioData; }
#if defined(LL_PLAT_A)
namespace Audio { struct OnlineAudioSeekGeneration; }
#endif
namespace Audio { struct PcmFramePosition; }
// clang-format on

namespace Audio {

class OnlineAudioSeekCoordinator {
public:
    // OnlineAudioSeekCoordinator inner types declare
    // clang-format off
    struct State;
    // clang-format on

    // OnlineAudioSeekCoordinator inner types define
    struct State {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40> mUnk9abcfe;
        ::ll::UntypedStorage<8, 16> mUnk836219;
        ::ll::UntypedStorage<8, 8>  mUnk395cae;
        ::ll::UntypedStorage<8, 8>  mUnk448fb6;
        ::ll::UntypedStorage<8, 8>  mUnk94b55f;
        ::ll::UntypedStorage<8, 8>  mUnkb8a4a4;
        ::ll::UntypedStorage<8, 8>  mUnkd462ad;
        ::ll::UntypedStorage<4, 4>  mUnk2d8721;
        ::ll::UntypedStorage<8, 8>  mUnk18c035;
        ::ll::UntypedStorage<8, 8>  mUnkdfb20e;
        ::ll::UntypedStorage<4, 4>  mUnkcf1d0e;
        ::ll::UntypedStorage<1, 1>  mUnk625754;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        State& operator=(State const&);
        State();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                                      mUnk90ec38;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk559f77;
    ::ll::UntypedStorage<8, 128>                                     mUnk4fc915;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Audio::OnlineAudioSeekGeneration> getPendingMixerReleaseGeneration() const;

    MCNAPI ::std::optional<::Audio::OnlineAudioSeekGeneration> getPendingResumePauseGeneration() const;

    MCNAPI void publishMixerReleased(::Audio::OnlineAudioSeekGeneration generation);

    MCNAPI void publishResumePauseRequested(::Audio::OnlineAudioSeekGeneration generation);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool requestSeek(::Audio::PcmFramePosition targetFrame);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setCurrentFrame(uint currentFrame);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnlineAudioSeekCoordinator(::Audio::OnlineAudioData, ::Audio::PcmFramePosition);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnlineAudioSeekCoordinator& operator=(OnlineAudioSeekCoordinator const&);
    OnlineAudioSeekCoordinator();
    // NOLINTEND
};

} // namespace Audio
