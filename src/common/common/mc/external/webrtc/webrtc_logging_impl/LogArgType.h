#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::webrtc_logging_impl {

enum class LogArgType : schar {
    kEnd            = 0,
    kInt            = 1,
    kLong           = 2,
    kLongLong       = 3,
    kUInt           = 4,
    kULong          = 5,
    kULongLong      = 6,
    kDouble         = 7,
    kLongDouble     = 8,
    kCharP          = 9,
    kStdString      = 10,
    kStringView     = 11,
    kVoidP          = 12,
    kLogMetadata    = 13,
    kLogMetadataErr = 14,
#if defined(LL_PLAT_A)
    kLogMetadataTag = 15,
#endif
};

} // namespace webrtc::webrtc_logging_impl
