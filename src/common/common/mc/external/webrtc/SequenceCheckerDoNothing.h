#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TaskQueueBase; }
// clang-format on

namespace webrtc::webrtc_sequence_checker_internal {

class SequenceCheckerDoNothing {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SequenceCheckerDoNothing(bool);

    explicit SequenceCheckerDoNothing(::webrtc::TaskQueueBase*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SequenceCheckerDoNothing();
    // NOLINTEND
};

} // namespace webrtc::webrtc_sequence_checker_internal
