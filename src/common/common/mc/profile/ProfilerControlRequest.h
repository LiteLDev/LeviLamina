#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling::Control {

struct ProfilerControlRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk86f80b;
    ::ll::UntypedStorage<4, 4>  mUnkf6cb08;
    ::ll::UntypedStorage<8, 40> mUnk6912cc;
    ::ll::UntypedStorage<4, 4>  mUnk587100;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ProfilerControlRequest();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilerControlRequest& operator=(ProfilerControlRequest const&);
    ProfilerControlRequest();
    ProfilerControlRequest(ProfilerControlRequest const&);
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

} // namespace Bedrock::Profiling::Control
