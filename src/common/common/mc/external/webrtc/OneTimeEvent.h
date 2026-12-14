#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class OneTimeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                    mUnk288ba9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnkd109a2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~OneTimeEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OneTimeEvent() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OneTimeEvent& operator=(OneTimeEvent const&);
    OneTimeEvent(OneTimeEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
