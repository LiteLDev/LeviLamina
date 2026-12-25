#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SctpOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka7f982;
    ::ll::UntypedStorage<4, 4> mUnkc82305;
    ::ll::UntypedStorage<4, 4> mUnk5d2428;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SctpOptions& operator=(SctpOptions const&);
    SctpOptions();
#endif
    // NOLINTEND
};

} // namespace webrtc
