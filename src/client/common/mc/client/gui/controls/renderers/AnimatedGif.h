#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/gif/FrameDisposalMethod.h"
#include "mc/util/gif/gif/Gif.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Color; }
// clang-format on

class AnimatedGif {
public:
    // member variables
    // NOLINTBEGIN
    ::gif::Gif                              mGifData;
    uint                                    mFrameIndex;
    bool                                    mFrameDirty;
    ::std::chrono::steady_clock::time_point mLastRenderedTime;
    ::gif::FrameDisposalMethod              mFrameDisposal;
    ::std::vector<::mce::Color>             mFrameCache;
    ::std::vector<::mce::Color>             mPrevFrameCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AnimatedGif();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AnimatedGif(::gif::Gif);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnimatedGif();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
