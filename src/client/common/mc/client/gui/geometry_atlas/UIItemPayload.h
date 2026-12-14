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
#if defined(LL_PLAT_A)
    MCNAPI ~UIItemPayload();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
