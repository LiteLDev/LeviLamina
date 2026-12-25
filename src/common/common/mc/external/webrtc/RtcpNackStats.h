#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtcpNackStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkaad941;
    ::ll::UntypedStorage<4, 4> mUnk3fc1a3;
    ::ll::UntypedStorage<4, 4> mUnkb2f57d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtcpNackStats();

    MCNAPI void ReportRequest(ushort sequence_number);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcpNackStats& operator=(RtcpNackStats const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace webrtc
