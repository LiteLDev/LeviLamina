#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct TransportOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk4c33be;
    ::ll::UntypedStorage<1, 1> mUnk215323;
    ::ll::UntypedStorage<1, 1> mUnk146a45;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TransportOptions& operator=(TransportOptions const&);
    TransportOptions();
#endif
    // NOLINTEND
};

} // namespace webrtc
