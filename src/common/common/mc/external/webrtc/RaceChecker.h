#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RaceChecker : public ::ll::IndirectReturn<RaceChecker> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                     mUnkb0f311;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk1f3a76, mUnk4ef7f2);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RaceChecker();

#if defined(LL_PLAT_A)
    MCNAPI bool Acquire() const;

    MCNAPI void Release() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RaceChecker& operator=(RaceChecker const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace webrtc
