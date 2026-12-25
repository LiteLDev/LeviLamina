#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

struct ExpectedAnywhereConsume {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152> mUnkfd79e4;
    ::ll::UntypedStorage<4, 4>   mUnkeb17ee;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExpectedAnywhereConsume(::ItemStack const& item, uint quantity);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExpectedAnywhereConsume& operator=(ExpectedAnywhereConsume const&);
    ExpectedAnywhereConsume();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ItemStack const& item, uint quantity);
    // NOLINTEND
};
