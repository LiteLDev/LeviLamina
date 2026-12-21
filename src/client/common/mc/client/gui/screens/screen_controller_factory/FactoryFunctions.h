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
    MCNAPI ~FactoryFunctions();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScreenControllerFactory
