#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class PaperDollHandle; }
// clang-format on

namespace GeometryAtlas {

struct PaperDollTransformPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::GeometryAtlas::PaperDollHandle> mDoll;
    float                                               mPosX;
    float                                               mPosY;
    float                                               mScaleX;
    float                                               mScaleY;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PaperDollTransformPayload();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GeometryAtlas
