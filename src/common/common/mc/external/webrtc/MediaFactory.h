#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Call; }
namespace webrtc { class Environment; }
namespace webrtc { class MediaEngineInterface; }
namespace webrtc { struct CallConfig; }
namespace webrtc { struct PeerConnectionFactoryDependencies; }
#endif
// clang-format on

namespace webrtc {

class MediaFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~MediaFactory() = default;

    virtual ::std::unique_ptr<::webrtc::Call> CreateCall(::webrtc::CallConfig) = 0;

    virtual ::std::unique_ptr<::webrtc::MediaEngineInterface>
    CreateMediaEngine(::webrtc::Environment const&, ::webrtc::PeerConnectionFactoryDependencies&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
