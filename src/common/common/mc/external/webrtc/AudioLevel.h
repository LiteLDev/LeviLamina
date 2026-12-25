#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class AudioLevel : public ::ll::IndirectReturn<AudioLevel> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkf01906;
    ::ll::UntypedStorage<4, 4> mUnk561016;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AudioLevel();

    MCNAPI AudioLevel(bool voice_activity, int audio_level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioLevel() = default;

    AudioLevel(bool voice_activity, int audio_level);
#endif

#if defined(LL_PLAT_A)
    AudioLevel(::webrtc::AudioLevel const&) = default;

    ::webrtc::AudioLevel& operator=(::webrtc::AudioLevel const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioLevel& operator=(AudioLevel const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(bool voice_activity, int audio_level);
#endif
    // NOLINTEND
};

} // namespace webrtc
