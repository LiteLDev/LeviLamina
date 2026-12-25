#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/paper_doll_fitting/Bounds.h"

// auto generated forward declare list
// clang-format off
class PropertyBag;
// clang-format on

struct PaperDollRenderOwnerData {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec2                                 mSize;
    ::glm::vec2                                 mPosition;
    int                                         mLayer;
    bool                                        mReturnIfTooSmall;
    ::std::optional<::PaperDollFitting::Bounds> mFitBounds;
    ::PropertyBag&                              mOwnerBag;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PaperDollRenderOwnerData& operator=(PaperDollRenderOwnerData const&);
    PaperDollRenderOwnerData();
#endif
    // NOLINTEND
};
