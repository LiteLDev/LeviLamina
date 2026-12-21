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
        MCNAPI ~SoundEvent();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SoundEvent& operator=(SoundEvent const&);
        SoundEvent();
        SoundEvent(SoundEvent const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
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
