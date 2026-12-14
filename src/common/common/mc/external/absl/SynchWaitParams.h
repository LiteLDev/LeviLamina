#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

struct SynchWaitParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk54865e;
    ::ll::UntypedStorage<8, 8> mUnk921cf3;
    ::ll::UntypedStorage<8, 8> mUnkbf41ec;
    ::ll::UntypedStorage<8, 8> mUnk880c9c;
    ::ll::UntypedStorage<8, 8> mUnk550be5;
    ::ll::UntypedStorage<8, 8> mUnk2eeb20;
    ::ll::UntypedStorage<8, 8> mUnk122fe4;
    ::ll::UntypedStorage<1, 1> mUnkf3dae9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SynchWaitParams& operator=(SynchWaitParams const&);
    SynchWaitParams();
    // NOLINTEND
};

} // namespace absl
