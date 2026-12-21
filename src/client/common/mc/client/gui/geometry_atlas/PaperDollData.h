#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/Rect.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class PaperDollHandle; }
// clang-format on

namespace GeometryAtlas {

struct PaperDollData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::GeometryAtlas::PaperDollHandle> mDoll;
    float                                               mPosX;
    float                                               mPosY;
    float                                               mScaleX;
    float                                               mScaleY;
    ::GeometryAtlas::Rect                               mProjectionBounds;
    ::GeometryAtlas::Rect                               mScreenBounds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~PaperDollData();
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
