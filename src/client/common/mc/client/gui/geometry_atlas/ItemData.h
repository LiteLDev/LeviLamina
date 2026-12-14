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
};

} // namespace GeometryAtlas
