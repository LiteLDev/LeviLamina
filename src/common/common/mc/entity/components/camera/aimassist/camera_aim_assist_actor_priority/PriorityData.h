#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CameraAimAssistActorPriority {

struct PriorityData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkaa9215;
    ::ll::UntypedStorage<4, 4> mUnk56d4ce;
    ::ll::UntypedStorage<4, 4> mUnk245efc;
    ::ll::UntypedStorage<4, 4> mUnk74417a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PriorityData& operator=(PriorityData const&);
    PriorityData();
#endif
    // NOLINTEND
};

} // namespace CameraAimAssistActorPriority
