#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::atlas {

struct AttachmentConfig {
public:
    // AttachmentConfig inner types define
    enum class Type : uchar {
        Color = 0,
        Depth = 1,
    };
};

} // namespace dragon::atlas
