#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackDeletionTelemetry {

struct DeletionOutcome {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkb5c889;
    ::ll::UntypedStorage<8, 16> mUnk2b82c1;
    ::ll::UntypedStorage<8, 16> mUnkae566d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeletionOutcome& operator=(DeletionOutcome const&);
    DeletionOutcome();
#endif
    // NOLINTEND
};

} // namespace PackDeletionTelemetry
