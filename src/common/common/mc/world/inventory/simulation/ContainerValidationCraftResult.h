#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContainerValidationCommitObject;
class ItemInstance;
struct AllowedAnywhereConsume;
struct ExpectedAnywhereConsume;
struct ExpectedSlotConsume;
// clang-format on

struct ContainerValidationCraftResult {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemInstance>                                       mResults;
    ::std::vector<::ExpectedSlotConsume>                                mExpectedSlotConsumes;
    ::std::vector<::ExpectedAnywhereConsume>                            mExpectedAnywhereConsumes;
    ::std::vector<::AllowedAnywhereConsume>                             mAllowedAnywhereConsumes;
    ::std::vector<::std::shared_ptr<::ContainerValidationCommitObject>> mCommitObjects;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ContainerValidationCraftResult();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
