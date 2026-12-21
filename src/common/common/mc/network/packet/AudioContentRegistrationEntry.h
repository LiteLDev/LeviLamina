#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/SignedAudioContent.h"

struct AudioContentRegistrationEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string               mAudioContentId;
    ::Audio::SignedAudioContent mSharedMetadata;
    ::Audio::SignedAudioContent mServerContent;
    ::Audio::SignedAudioContent mPlaybackContent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AudioContentRegistrationEntry(::AudioContentRegistrationEntry const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~AudioContentRegistrationEntry();

    MCNAPI ::AudioContentRegistrationEntry& operator=(::AudioContentRegistrationEntry const&);

    MCNAPI ::AudioContentRegistrationEntry& operator=(::AudioContentRegistrationEntry&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::AudioContentRegistrationEntry const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AudioContentRegistrationEntry& operator=(AudioContentRegistrationEntry const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::AudioContentRegistrationEntry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
