#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class FieldType : uchar {
    kFixed8  = 0,
    kFixed32 = 1,
    kFixed64 = 2,
    kVarInt  = 3,
    kString  = 4,
};

}
