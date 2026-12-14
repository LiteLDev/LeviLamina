#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceSwitchReason.h"

namespace webrtc {

struct IceRecheckEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf6895b;
    ::ll::UntypedStorage<4, 4> mUnkf484be;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IceRecheckEvent(::webrtc::IceSwitchReason, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IceRecheckEvent& operator=(IceRecheckEvent const&);
    IceRecheckEvent();
    // NOLINTEND
};

} // namespace webrtc
