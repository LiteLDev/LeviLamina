#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling::Orchestrator {

struct TriggerContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                    mUnk3c0e27;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk82d31c, mUnk1dd20a);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TriggerContext& operator=(TriggerContext const&);
    TriggerContext();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profiling::Orchestrator
