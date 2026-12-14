#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LockingFillingContainer;
class StorageItemContainerModel;
// clang-format on

struct DynamicTrackedContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::StorageItemContainerModel> mModel;
    ::std::shared_ptr<::LockingFillingContainer>   mBackingContainer;
    bool                                           mExpired;
    bool                                           mIsValid;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DynamicTrackedContainer();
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
