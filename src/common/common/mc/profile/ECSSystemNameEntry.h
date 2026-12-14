#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling::Orchestrator {

struct ECSSystemNameEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke48252;
    ::ll::UntypedStorage<8, 16> mUnk1cb32d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ECSSystemNameEntry& operator=(ECSSystemNameEntry const&);
    ECSSystemNameEntry();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profiling::Orchestrator
