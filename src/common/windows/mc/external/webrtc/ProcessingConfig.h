#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class ProcessingConfig {
public:
    // ProcessingConfig inner types define
    enum class StreamName : int {
        kInputStream         = 0,
        kOutputStream        = 1,
        kReverseInputStream  = 2,
        kReverseOutputStream = 3,
        kNumStreamNames      = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 96> mUnk55c017;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProcessingConfig& operator=(ProcessingConfig const&);
    ProcessingConfig();
    // NOLINTEND
};

} // namespace webrtc
