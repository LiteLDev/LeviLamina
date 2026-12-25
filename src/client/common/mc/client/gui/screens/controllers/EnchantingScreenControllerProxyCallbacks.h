#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStackBase;
// clang-format on

struct EnchantingScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(int)>                mPlaceAllToInputSlot;
    ::std::function<::ItemStackBase const&()> mGetInputItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EnchantingScreenControllerProxyCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
