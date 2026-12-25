#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class Mutex {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnkfb8164;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Mutex();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~Mutex();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Mutex() = default;
#endif

    Mutex(::webrtc::Mutex const&) = default;

    ::webrtc::Mutex& operator=(::webrtc::Mutex const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
