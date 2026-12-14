#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/TaskQueueBase.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class Clock; }
namespace webrtc { class Location; }
namespace webrtc { class PendingTaskSafetyFlag; }
namespace webrtc { class TimeDelta; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RepeatingTaskHandle : public ::ll::IndirectReturn<RepeatingTaskHandle> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk117fb0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~RepeatingTaskHandle();
#endif

    MCNAPI bool Running() const;

    MCNAPI void Stop();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RepeatingTaskHandle() = default;

    RepeatingTaskHandle(::webrtc::RepeatingTaskHandle const&) = default;

    RepeatingTaskHandle(::webrtc::RepeatingTaskHandle&&) = default;

    explicit RepeatingTaskHandle(::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag>);

#if defined(LL_PLAT_A)
    ~RepeatingTaskHandle() = default;
#endif

    ::webrtc::RepeatingTaskHandle& operator=(::webrtc::RepeatingTaskHandle const&) = default;

    ::webrtc::RepeatingTaskHandle& operator=(::webrtc::RepeatingTaskHandle&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::RepeatingTaskHandle DelayedStart(
        ::webrtc::TaskQueueBase*                    task_queue,
        ::webrtc::TimeDelta                         first_delay,
        ::absl::AnyInvocable<::webrtc::TimeDelta()> closure,
        ::webrtc::TaskQueueBase::DelayPrecision     precision,
        ::webrtc::Clock*                            clock,
        ::webrtc::Location const&                   location
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::RepeatingTaskHandle Start(
        ::webrtc::TaskQueueBase*                    task_queue,
        ::absl::AnyInvocable<::webrtc::TimeDelta()> closure,
        ::webrtc::TaskQueueBase::DelayPrecision     precision,
        ::webrtc::Clock*                            clock,
        ::webrtc::Location const&                   location
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
