#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PropertyBag;
// clang-format on

struct InventoryItemRenderOwnerData {
public:
    // member variables
    // NOLINTBEGIN
    ::PropertyBag const& mPropertyBag;
    float                mScreenAlignedX;
    float                mScreenAlignedY;
    float                mScale;
    int                  mZOrder;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    InventoryItemRenderOwnerData& operator=(InventoryItemRenderOwnerData const&);
    InventoryItemRenderOwnerData();
#endif
    // NOLINTEND
};
