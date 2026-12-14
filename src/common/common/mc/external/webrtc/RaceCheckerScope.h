#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RaceChecker; }
// clang-format on

namespace webrtc::internal {

class RaceCheckerScope {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8180f7;
    ::ll::UntypedStorage<1, 1> mUnkd6b80e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RaceCheckerScope(::webrtc::RaceChecker const* race_checker);

    MCNAPI ~RaceCheckerScope();

    MCNAPI bool RaceDetected() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RaceCheckerScope& operator=(RaceCheckerScope const&);
    RaceCheckerScope();
    RaceCheckerScope(RaceCheckerScope const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RaceChecker const* race_checker);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::internal
