#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpCapabilities {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk9871e9;
    ::ll::UntypedStorage<8, 24> mUnk1dc59c;
    ::ll::UntypedStorage<8, 24> mUnk883d77;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpCapabilities();

    MCNAPI ~RtpCapabilities();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpCapabilities& operator=(RtpCapabilities const&);
    RtpCapabilities(RtpCapabilities const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
