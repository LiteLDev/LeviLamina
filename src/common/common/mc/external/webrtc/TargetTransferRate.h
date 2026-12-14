#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct TargetTransferRate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk89f65d;
    ::ll::UntypedStorage<8, 40> mUnkccea59;
    ::ll::UntypedStorage<8, 8>  mUnk9bbbb2;
    ::ll::UntypedStorage<8, 8>  mUnkfe3be2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TargetTransferRate& operator=(TargetTransferRate const&);
    TargetTransferRate();
#endif
    // NOLINTEND
};

} // namespace webrtc
