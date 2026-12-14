#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SliceSize.h"

// auto generated forward declare list
// clang-format off
struct AsepriteFrameInformation;
// clang-format on

class UITextureInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ui::SliceSize                           mNineslice;
    bool                                      mHasNineslice;
    ::glm::vec2                               mBaseUVSize;
    ::std::vector<::AsepriteFrameInformation> mAsepriteFrames;
    int                                       mTotalDurationInMilliseconds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::glm::vec2 const& getBaseUVSize() const;

    MCNAPI void getPositionAfterMilliseconds(int ms, int& x, int& y) const;

    MCNAPI bool hasNineslice() const;
#endif
    // NOLINTEND
};
