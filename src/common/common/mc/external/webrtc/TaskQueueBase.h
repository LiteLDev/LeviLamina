#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class Location; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc {

class TaskQueueBase {
public:
    // TaskQueueBase inner types declare
    // clang-format off
    class CurrentTaskQueueSetter;
    struct PostDelayedTaskTraits;
    struct PostTaskTraits;
    // clang-format on

    // TaskQueueBase inner types define
    enum class DelayPrecision : int {
        kLow  = 0,
        kHigh = 1,
    };

    class CurrentTaskQueueSetter : public ::ll::IndirectReturn<CurrentTaskQueueSetter> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk175ce0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit CurrentTaskQueueSetter(::webrtc::TaskQueueBase* task_queue);

        MCNAPI ~CurrentTaskQueueSetter();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CurrentTaskQueueSetter(::webrtc::TaskQueueBase::CurrentTaskQueueSetter const&) = default;

        ::webrtc::TaskQueueBase::CurrentTaskQueueSetter&
        operator=(::webrtc::TaskQueueBase::CurrentTaskQueueSetter const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CurrentTaskQueueSetter();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::webrtc::TaskQueueBase* task_queue);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PostDelayedTaskTraits {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk38e36a;
        // NOLINTEND
    };

    struct PostTaskTraits {};

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void Delete() = 0;

    virtual void PostTaskImpl(
        ::absl::AnyInvocable<void() &&>                task,
        ::webrtc::TaskQueueBase::PostTaskTraits const& traits,
        ::webrtc::Location const&                      location
    ) = 0;

    virtual void PostDelayedTaskImpl(
        ::absl::AnyInvocable<void() &&>                       task,
        ::webrtc::TimeDelta                                   delay,
        ::webrtc::TaskQueueBase::PostDelayedTaskTraits const& traits,
        ::webrtc::Location const&                             location
    ) = 0;

    virtual ~TaskQueueBase() = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void PostDelayedTask(
        ::absl::AnyInvocable<void() &&> task,
        ::webrtc::TimeDelta             delay,
        ::webrtc::Location const&       location
    );
#endif

    MCNAPI void PostDelayedTaskWithPrecision(
        ::webrtc::TaskQueueBase::DelayPrecision precision,
        ::absl::AnyInvocable<void() &&>         task,
        ::webrtc::TimeDelta                     delay,
        ::webrtc::Location const&               location
    );

    MCNAPI void PostTask(::absl::AnyInvocable<void() &&> task, ::webrtc::Location const& location);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::TaskQueueBase* Current();
    // NOLINTEND
};

} // namespace webrtc
