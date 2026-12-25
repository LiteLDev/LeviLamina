#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class IItemHandle; }
// clang-format on

namespace GeometryAtlas {

struct ItemData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::GeometryAtlas::IItemHandle> mItem;
    float                                           mPosX;
    float                                           mPosY;
    float                                           mAlphaMultiplier;
    float                                           mScale;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ItemData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
