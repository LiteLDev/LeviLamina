#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling::Orchestrator {

struct ProfilerMetadataParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_CA(mUnk66f9ec, mUnk2791eb);
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_CA(mUnk6b3701, mUnk8c54f4);
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_CA(mUnka72aa3, mUnk2212ea);
    ::ll::UntypedStorage<8, 24> LL_PLATVAL_CA(mUnkd43bef, mUnk406674);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilerMetadataParams& operator=(ProfilerMetadataParams const&);
    ProfilerMetadataParams();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profiling::Orchestrator
