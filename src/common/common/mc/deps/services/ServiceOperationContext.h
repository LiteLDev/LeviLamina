#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services {

struct ServiceOperationContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk56d5bb;
    ::ll::UntypedStorage<8, 16> mUnka661fd;
    ::ll::UntypedStorage<8, 16> mUnk373396;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServiceOperationContext& operator=(ServiceOperationContext const&);
    ServiceOperationContext();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Services
