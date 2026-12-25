#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling::Control {

struct ProfilerControlResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk855340;
    ::ll::UntypedStorage<4, 4>                     mUnkeb12a3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9b33ed;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 56)> mUnkb03a70;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ProfilerControlResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ProfilerControlResult& operator=(ProfilerControlResult const&);
    ProfilerControlResult();
#endif

#if !defined(LL_PLAT_S)
    ProfilerControlResult& operator=(ProfilerControlResult const&);
    ProfilerControlResult();
    ProfilerControlResult(ProfilerControlResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profiling::Control
