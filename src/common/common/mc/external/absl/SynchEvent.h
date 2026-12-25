#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

struct SynchEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf34779;
    ::ll::UntypedStorage<8, 8> mUnkd29eca;
    ::ll::UntypedStorage<8, 8> mUnk62ceaf;
    ::ll::UntypedStorage<8, 8> mUnkb437f0;
    ::ll::UntypedStorage<8, 8> mUnk805f04;
    ::ll::UntypedStorage<1, 1> mUnk4b1dae;
    ::ll::UntypedStorage<1, 1> mUnk6000a5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SynchEvent& operator=(SynchEvent const&);
    SynchEvent();
#endif
    // NOLINTEND
};

} // namespace absl
