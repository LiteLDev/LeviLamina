#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ImageInfo.h"
#include "mc/deps/core/container/small_vector.h"

struct NinesliceInfo {
public:
    // NinesliceInfo inner types define
    using MultiSlice = ::Bedrock::small_vector<::ImageInfo, 1>;

public:
    // member variables
    // NOLINTBEGIN
    ::ImageInfo                 mTopLeft;
    ::ImageInfo                 mTopRight;
    ::ImageInfo                 mBottomLeft;
    ::ImageInfo                 mBottomRight;
    ::glm::vec2                 mUVScale;
    ::ll::UntypedStorage<8, 48> mLeft;
    ::ll::UntypedStorage<8, 48> mTop;
    ::ll::UntypedStorage<8, 48> mRight;
    ::ll::UntypedStorage<8, 48> mBottom;
    ::ll::UntypedStorage<8, 48> mMiddle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~NinesliceInfo();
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
