#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct TargetRateConstraints {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk5777fd;
    ::ll::UntypedStorage<8, 16> mUnke2e427;
    ::ll::UntypedStorage<8, 16> mUnka84ec7;
    ::ll::UntypedStorage<8, 16> mUnk5111ca;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TargetRateConstraints();

    MCNAPI TargetRateConstraints(::webrtc::TargetRateConstraints const&);

    MCNAPI ~TargetRateConstraints();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TargetRateConstraints& operator=(TargetRateConstraints const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::TargetRateConstraints const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
