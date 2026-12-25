#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class AudioCodecPairId : public ::ll::IndirectReturn<AudioCodecPairId> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk942ba0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AudioCodecPairId() = default;

    AudioCodecPairId(::webrtc::AudioCodecPairId&&) = default;

    explicit AudioCodecPairId(uint64);

#if defined(LL_PLAT_A)
    AudioCodecPairId(::webrtc::AudioCodecPairId const&) = default;

    ::webrtc::AudioCodecPairId& operator=(::webrtc::AudioCodecPairId const&) = default;

    ::webrtc::AudioCodecPairId& operator=(::webrtc::AudioCodecPairId&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioCodecPairId& operator=(AudioCodecPairId const&);
    AudioCodecPairId(AudioCodecPairId const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::AudioCodecPairId Create();
    // NOLINTEND
};

} // namespace webrtc
