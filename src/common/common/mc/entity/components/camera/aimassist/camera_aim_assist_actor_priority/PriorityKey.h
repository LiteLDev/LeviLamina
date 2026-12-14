#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CameraAimAssistActorPriority {

struct PriorityKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk69d63a;
    ::ll::UntypedStorage<4, 4> mUnkc6bf83;
    ::ll::UntypedStorage<4, 4> mUnk108d1e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PriorityKey& operator=(PriorityKey const&);
    PriorityKey();
#endif
    // NOLINTEND
};

} // namespace CameraAimAssistActorPriority
