#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioProcessing; }
namespace webrtc { class AudioTransport; }
#endif
// clang-format on

namespace webrtc {

class AudioState : public ::webrtc::RefCountInterface {
public:
    // AudioState inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct Config;
#endif
    // clang-format on

    // AudioState inner types define
#if !defined(LL_PLAT_A)
    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk6a164e;
        ::ll::UntypedStorage<8, 8> mUnk2a7b2a;
        ::ll::UntypedStorage<8, 8> mUnk29447a;
        ::ll::UntypedStorage<8, 8> mUnk94e710;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Config() = default;

        ~Config() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Config& operator=(Config const&);
        // NOLINTEND
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::webrtc::AudioProcessing* audio_processing() = 0;

    virtual ::webrtc::AudioTransport* audio_transport() = 0;

    virtual void SetPlayout(bool) = 0;

    virtual void SetRecording(bool) = 0;

    virtual void SetStereoChannelSwapping(bool) = 0;

    virtual ~AudioState() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
