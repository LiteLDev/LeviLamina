#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ImageInfo.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
// clang-format on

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
    MCNAPI ~NinesliceInfo();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
