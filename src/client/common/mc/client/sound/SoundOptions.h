#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class SoundPlayerInterface;
// clang-format on

class SoundOptions {
public:
    // SoundOptions inner types declare
    // clang-format off
    struct VolumeSlider;
    // clang-format on

    // SoundOptions inner types define
    struct VolumeSlider {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const sound;
        float               volume;
        uint64              soundHandle;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~VolumeSlider();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::SoundOptions::VolumeSlider> mVolumeSliders;
    ::Bedrock::NonOwnerPointer<::SoundPlayerInterface>                mSoundEngine;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SoundOptions(::Bedrock::NonOwnerPointer<::SoundPlayerInterface> soundEngine);

    MCNAPI ~SoundOptions();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> getSliderNames() const;
#endif

    MCNAPI void volumeUpdated(::std::string const& sliderName, bool isMainMenu);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoundOptions();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::SoundPlayerInterface> soundEngine);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
