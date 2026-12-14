#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ChannelLayout.h"

namespace webrtc {

class AudioFrame {
public:
    // AudioFrame inner types define
    enum class SpeechType : int {
        kNormalSpeech = 0,
        kPLC          = 1,
        kCNG          = 2,
        kPLCCNG       = 3,
        kCodecPLC     = 5,
        kUndefined    = 4,
    };

    enum class VADActivity : int {
        kVadActive  = 0,
        kVadPassive = 1,
        kVadUnknown = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>     mUnk4302ac;
    ::ll::UntypedStorage<8, 8>     mUnk84f962;
    ::ll::UntypedStorage<8, 8>     mUnk8b9add;
    ::ll::UntypedStorage<8, 8>     mUnkd1e747;
    ::ll::UntypedStorage<4, 4>     mUnk305883;
    ::ll::UntypedStorage<8, 8>     mUnkdd3ca5;
    ::ll::UntypedStorage<4, 4>     mUnk3a03ce;
    ::ll::UntypedStorage<4, 4>     mUnkab5ce4;
    ::ll::UntypedStorage<8, 8>     mUnk975e3d;
    ::ll::UntypedStorage<8, 8>     mUnkb57503;
    ::ll::UntypedStorage<2, 15360> mUnkcd6f24;
    ::ll::UntypedStorage<1, 1>     mUnkdafa84;
    ::ll::UntypedStorage<4, 4>     mUnkac2925;
    ::ll::UntypedStorage<8, 16>    mUnk46c22a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AudioFrame() = default;

    AudioFrame(::webrtc::AudioFrame const&) = default;

    AudioFrame(int, uint64, ::webrtc::ChannelLayout);

    ::webrtc::AudioFrame& operator=(::webrtc::AudioFrame const&) = default;
    // NOLINTEND
};

} // namespace webrtc
