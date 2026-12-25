#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::rtcp {

struct ReceiveTimeInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk2fca6f;
    ::ll::UntypedStorage<4, 4> mUnk2230ea;
    ::ll::UntypedStorage<4, 4> mUnkf8f6ee;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReceiveTimeInfo() = default;

    ReceiveTimeInfo(uint, uint, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReceiveTimeInfo& operator=(ReceiveTimeInfo const&);
    // NOLINTEND
};

} // namespace webrtc::rtcp
