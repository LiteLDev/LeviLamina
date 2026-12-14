#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class ScopedTaskSafetyDetached : public ::ll::IndirectReturn<ScopedTaskSafetyDetached> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk51983f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScopedTaskSafetyDetached();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopedTaskSafetyDetached() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopedTaskSafetyDetached& operator=(ScopedTaskSafetyDetached const&);
#endif

#if defined(LL_PLAT_A)
    ScopedTaskSafetyDetached& operator=(ScopedTaskSafetyDetached const&);
    ScopedTaskSafetyDetached(ScopedTaskSafetyDetached const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
