#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::webrtc_logging_impl {

class LogMessageVoidify {
public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    LogMessageVoidify() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc::webrtc_logging_impl
