#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioFrame; }
#endif
// clang-format on

namespace webrtc {

class AudioMixer : public ::webrtc::RefCountInterface {
public:
    // AudioMixer inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class Source;
#endif
    // clang-format on

    // AudioMixer inner types define
#if !defined(LL_PLAT_A)
    class Source {
    public:
        // Source inner types define
        enum class AudioFrameInfo : int {
            kNormal = 0,
            kMuted  = 1,
            kError  = 2,
        };

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::webrtc::AudioMixer::Source::AudioFrameInfo GetAudioFrameWithInfo(int, ::webrtc::AudioFrame*) = 0;

        virtual int Ssrc() const = 0;

        virtual int PreferredSampleRate() const = 0;

        virtual ~Source() = default;
        // NOLINTEND
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual bool AddSource(::webrtc::AudioMixer::Source*) = 0;

    virtual void RemoveSource(::webrtc::AudioMixer::Source*) = 0;

    virtual void Mix(uint64, ::webrtc::AudioFrame*) = 0;

    virtual ~AudioMixer() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
