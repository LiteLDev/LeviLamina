#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemActor;
class ItemStack;
// clang-format on

struct HopperCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool(::ItemActor&, ::ItemStack const&, int)> beforeAcquireItem;
    ::std::function<void(::ItemActor&, ::ItemStack const&, int)> afterAcquireItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~HopperCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
