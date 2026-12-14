#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioProcessing; }
namespace webrtc { class Environment; }
namespace webrtc { template <typename T0> class scoped_refptr; }
#endif
// clang-format on

namespace webrtc {

class AudioProcessingBuilderInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~AudioProcessingBuilderInterface() = default;

    virtual ::webrtc::scoped_refptr<::webrtc::AudioProcessing> Build(::webrtc::Environment const&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
