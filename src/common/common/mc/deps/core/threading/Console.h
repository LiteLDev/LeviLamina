#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading::Burst { struct QueueConfig; }
#if defined(LL_PLAT_A)
namespace Bedrock::Threading::Burst::Details { class WorkTarget; }
#endif
// clang-format on

namespace Bedrock::Threading::Burst::Strategy {

class Console {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mPrimaryWorkerCount;
    uint64 mSecondaryWorkerCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Console(::Bedrock::Threading::Burst::QueueConfig const& config);

    MCNAPI void fillTarget(uint64, uint64 totalItems, ::Bedrock::Threading::Burst::Details::WorkTarget& workTarget);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit Console(::Bedrock::Threading::Burst::QueueConfig const& config);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Console();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Threading::Burst::QueueConfig const& config);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading::Burst::Strategy
