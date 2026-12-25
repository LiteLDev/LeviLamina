#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::H264 {

enum class NaluType : uchar {
    kSlice         = 1,
    kIdr           = 5,
    kSei           = 6,
    kSps           = 7,
    kPps           = 8,
    kAud           = 9,
    kEndOfSequence = 10,
    kEndOfStream   = 11,
    kFiller        = 12,
    kPrefix        = 14,
    kStapA         = 24,
    kFuA           = 28,
};

}
