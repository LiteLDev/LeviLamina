#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling::Orchestrator {

struct ProfilerCaptureParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>   mUnk8e4a8f;
    ::ll::UntypedStorage<8, 32>   mUnkceb90e;
    ::ll::UntypedStorage<8, 24>   LL_PLATVAL_CA(mUnk5ae85a, mUnk185cdc);
    ::ll::UntypedStorage<8, 24>   LL_PLATVAL_CA(mUnkd8c827, mUnkd3a2d9);
    ::ll::UntypedStorage<8, 24>   LL_PLATVAL_CA(mUnk8ec84c, mUnke953b7);
    ::ll::UntypedStorage<8, 56>   mUnk5be24c;
    ::ll::UntypedStorage<8, 6424> mUnk7d5894;
    ::ll::UntypedStorage<8, 256>  mUnk5d80c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ProfilerCaptureParams();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ProfilerCaptureParams& operator=(ProfilerCaptureParams const&);
    ProfilerCaptureParams();
#endif

#if !defined(LL_PLAT_S)
    ProfilerCaptureParams& operator=(ProfilerCaptureParams const&);
    ProfilerCaptureParams();
    ProfilerCaptureParams(ProfilerCaptureParams const&);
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

} // namespace Bedrock::Profiling::Orchestrator
