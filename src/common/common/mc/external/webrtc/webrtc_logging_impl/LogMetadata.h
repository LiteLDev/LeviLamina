#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/LoggingSeverity.h"

namespace webrtc::webrtc_logging_impl {

class LogMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkddc33e;
    ::ll::UntypedStorage<4, 4> mUnkb0075b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LogMetadata(char const* file, int line, ::webrtc::LoggingSeverity severity);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LogMetadata() = default;

#if defined(LL_PLAT_A)
    LogMetadata(char const* file, int line, ::webrtc::LoggingSeverity severity);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogMetadata& operator=(LogMetadata const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(char const* file, int line, ::webrtc::LoggingSeverity severity);
#endif
    // NOLINTEND
};

} // namespace webrtc::webrtc_logging_impl
