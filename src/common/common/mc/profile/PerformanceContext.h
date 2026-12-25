#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling::Orchestrator {

struct PerformanceContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3e5035;
    ::ll::UntypedStorage<1, 1>  mUnkc93bc5;
    ::ll::UntypedStorage<4, 4>  mUnkda19f0;
    ::ll::UntypedStorage<1, 1>  mUnk39d307;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PerformanceContext& operator=(PerformanceContext const&);
    PerformanceContext();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profiling::Orchestrator
