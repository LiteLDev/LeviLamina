#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class PortInterface; }
namespace webrtc { class StunMessage; }
#endif
// clang-format on

namespace webrtc {

class TurnCustomizer {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void MaybeModifyOutgoingStunMessage(::webrtc::PortInterface*, ::webrtc::StunMessage*) = 0;

    virtual bool AllowChannelData(::webrtc::PortInterface*, void const*, uint64, bool) = 0;

    virtual ~TurnCustomizer() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
