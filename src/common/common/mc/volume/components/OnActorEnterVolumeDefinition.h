#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct OnActorEnterVolumeDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkf0112a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnActorEnterVolumeDefinition& operator=(OnActorEnterVolumeDefinition const&);
    OnActorEnterVolumeDefinition();
#endif
    // NOLINTEND
};
