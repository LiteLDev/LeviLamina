#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::webrtc_logging_impl {

struct LogMetadataErr {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd99808;
    ::ll::UntypedStorage<4, 4>  mUnk3a4e1d;
    ::ll::UntypedStorage<4, 4>  mUnk4cda3f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LogMetadataErr& operator=(LogMetadataErr const&);
    LogMetadataErr();
#endif
    // NOLINTEND
};

} // namespace webrtc::webrtc_logging_impl
