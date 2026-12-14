#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OS {

class WaitTimer : public ::ll::IndirectReturn<WaitTimer> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkee330f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WaitTimer();

    MCNAPI ~WaitTimer();

    MCNAPI void Cancel();

    MCNAPI uint64 GetAbsoluteTime(uint msFromNow);

    MCNAPI int Initialize(void* context, void (*callback)(void*));

    MCNAPI void Start(uint64 absoluteTime);

    MCNAPI void Terminate();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WaitTimer& operator=(WaitTimer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OS
