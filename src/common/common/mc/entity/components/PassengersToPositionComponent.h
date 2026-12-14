#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
// clang-format on

struct PassengersToPositionComponent {
public:
    // PassengersToPositionComponent inner types declare
    // clang-format off
    struct Data;
    // clang-format on

    // PassengersToPositionComponent inner types define
    struct Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 8> mUnk453dd4;
        ::ll::UntypedStorage<4, 8> mUnk53b276;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PassengersToPositionComponent::Data> mData;
    ::std::vector<::StrictEntityContext>                 mStack;
    // NOLINTEND
};
