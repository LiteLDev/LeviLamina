#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class TimeDelta; }
#endif
// clang-format on

namespace webrtc {

class Metronome {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Metronome() = default;

    virtual void RequestCallOnNextTick(::absl::AnyInvocable<void() &&>);

    virtual ::webrtc::TimeDelta TickPeriod() const = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
