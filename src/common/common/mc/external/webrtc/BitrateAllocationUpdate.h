#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct BitrateAllocationUpdate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke88121;
    ::ll::UntypedStorage<8, 8> mUnkdaac15;
    ::ll::UntypedStorage<8, 8> mUnkc515f4;
    ::ll::UntypedStorage<8, 8> mUnkd33058;
    ::ll::UntypedStorage<8, 8> mUnk4c7cee;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BitrateAllocationUpdate& operator=(BitrateAllocationUpdate const&);
    BitrateAllocationUpdate();
#endif
    // NOLINTEND
};

} // namespace webrtc
