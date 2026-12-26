#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SequenceCheckerDoNothing.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TaskQueueBase; }
// clang-format on

namespace webrtc {

class SequenceChecker : public ::webrtc::webrtc_sequence_checker_internal::SequenceCheckerDoNothing {
public:
    // SequenceChecker inner types define
    enum class InitialState : bool {
        KDetached = 0,
        KAttached = 1,
    };

#if !defined(LL_PLAT_A)
    using Impl = ::webrtc::webrtc_sequence_checker_internal::SequenceCheckerDoNothing;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SequenceChecker(::webrtc::TaskQueueBase*);

    explicit SequenceChecker(::webrtc::SequenceChecker::InitialState);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SequenceChecker();
    // NOLINTEND
};

} // namespace webrtc
