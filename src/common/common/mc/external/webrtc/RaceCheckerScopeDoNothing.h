#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RaceChecker; }
// clang-format on

namespace webrtc::internal {

class RaceCheckerScopeDoNothing {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RaceCheckerScopeDoNothing(::webrtc::RaceChecker const*);

    ~RaceCheckerScopeDoNothing() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RaceCheckerScopeDoNothing();
    // NOLINTEND
};

} // namespace webrtc::internal
