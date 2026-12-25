#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class StreamConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk45a36a;
    ::ll::UntypedStorage<8, 8> mUnkcbb1e7;
    ::ll::UntypedStorage<8, 8> mUnk9196f3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StreamConfig(int, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StreamConfig& operator=(StreamConfig const&);
    StreamConfig();
    // NOLINTEND
};

} // namespace webrtc
