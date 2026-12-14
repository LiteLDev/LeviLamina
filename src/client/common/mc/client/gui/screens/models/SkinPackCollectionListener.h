#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

struct SkinPackCollectionListener {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID                               mPackId;
    ::std::function<void(::mce::UUID const&)> mOnSkinPackCollectedCallback;
    // NOLINTEND
};
