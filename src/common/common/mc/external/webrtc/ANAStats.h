#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct ANAStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnkbcfa14;
    ::ll::UntypedStorage<4, 8> mUnkf128fe;
    ::ll::UntypedStorage<4, 8> mUnk7f4c0f;
    ::ll::UntypedStorage<4, 8> mUnkbdc746;
    ::ll::UntypedStorage<4, 8> mUnk1f66e7;
    ::ll::UntypedStorage<4, 8> mUnk37cb29;
    ::ll::UntypedStorage<4, 8> mUnk80b61a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ANAStats();
#endif

    MCNAPI ANAStats(::webrtc::ANAStats const&);

    MCNAPI ~ANAStats();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ANAStats() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ANAStats& operator=(ANAStats const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::ANAStats const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
