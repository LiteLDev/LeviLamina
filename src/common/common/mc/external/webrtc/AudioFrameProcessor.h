#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioFrame; }
#endif
// clang-format on

namespace webrtc {

class AudioFrameProcessor {
public:
    // AudioFrameProcessor inner types define
#if !defined(LL_PLAT_A)
    using OnAudioFrameCallback = ::std::function<void(::std::unique_ptr<::webrtc::AudioFrame>)>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~AudioFrameProcessor() = default;

    virtual void Process(::std::unique_ptr<::webrtc::AudioFrame>) = 0;

    virtual void SetSink(::std::function<void(::std::unique_ptr<::webrtc::AudioFrame>)>) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
