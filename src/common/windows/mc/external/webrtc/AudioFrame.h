#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ChannelLayout.h"

namespace webrtc {

class AudioFrame {
public:
    // AudioFrame inner types define
    enum : uint64 {
        KMaxDataSizeSamples = 7680,
        KMaxDataSizeBytes   = 15360,
    };

    enum class SpeechType : int {
        KNormalSpeech = 0,
        KPLC          = 1,
        KCNG          = 2,
        KPLCCNG       = 3,
        KCodecPLC     = 5,
        KUndefined    = 4,
    };

    enum class VADActivity : int {
        KVadActive  = 0,
        KVadPassive = 1,
        KVadUnknown = 2,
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
