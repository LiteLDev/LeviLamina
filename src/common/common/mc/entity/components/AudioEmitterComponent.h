#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sound/SoundPriority.h"

class AudioEmitterComponent {
public:
    // AudioEmitterComponent inner types declare
    // clang-format off
    struct SoundEvent;
    // clang-format on

    // AudioEmitterComponent inner types define
    struct SoundEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4a5f02;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk732fae;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~SoundEvent();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        SoundEvent& operator=(SoundEvent const&);
        SoundEvent();
#endif

#if !defined(LL_PLAT_S)
        SoundEvent& operator=(SoundEvent const&);
        SoundEvent();
        SoundEvent(SoundEvent const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::AudioEmitterComponent::SoundEvent> mNewEventsToPlay;
    ::std::optional<float>                             mMaxRange;
    ::std::optional<::SoundPriority>                   mPriorityOverride;
    // NOLINTEND
};
