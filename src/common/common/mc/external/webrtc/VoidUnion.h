#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::webrtc_function_impl {

union VoidUnion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnka0d6b4;
    ::ll::UntypedStorage<8, 8>                     mUnk501f56;
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 16), 32> mUnk8cb534;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VoidUnion& operator=(VoidUnion const&);
    VoidUnion();
#endif
    // NOLINTEND
};

} // namespace webrtc::webrtc_function_impl
