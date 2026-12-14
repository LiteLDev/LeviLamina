#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScreenControllerFactory {

struct FactoryFunctions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateToastScreenController;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateInviteScreenController;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateStoreDataDrivenScreenController;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FactoryFunctions();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScreenControllerFactory
