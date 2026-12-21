#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class IItemHandle; }
// clang-format on

namespace GeometryAtlas {

struct UIItemPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::GeometryAtlas::IItemHandle> mItem;
    float                                           mX;
    float                                           mY;
    float                                           mLightMultiplier;
    float                                           mAlphaMultiplier;
    float                                           mScale;
    int                                             mFrame;
    bool                                            mAllowAnimation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~UIItemPayload();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GeometryAtlas
