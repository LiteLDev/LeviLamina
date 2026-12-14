#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContainerValidationCommitObject;
class ItemStack;
class SimpleSparseContainer;
struct AllowedAnywhereConsume;
struct ExpectedAnywhereConsume;
struct ExpectedSlotConsume;
// clang-format on

struct ContainerValidationLayer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::SimpleSparseContainer>>           mContainers;
    ::std::vector<::std::pair<::ItemStack, bool>>                       mDropItems;
    ::std::vector<::ExpectedSlotConsume>                                mExpectedSlotConsumes;
    ::std::vector<::ExpectedAnywhereConsume>                            mExpectedAnywhereConsumes;
    ::std::vector<::AllowedAnywhereConsume>                             mAllowedAnywhereConsumes;
    ::std::vector<::std::shared_ptr<::ContainerValidationCommitObject>> mCommitObjects;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ContainerValidationLayer();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
