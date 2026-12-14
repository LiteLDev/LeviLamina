#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RTPVideoHeaderVP8 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk285e1a;
    ::ll::UntypedStorage<2, 2> mUnk338f72;
    ::ll::UntypedStorage<2, 2> mUnk6a3d7f;
    ::ll::UntypedStorage<1, 1> mUnk7a004a;
    ::ll::UntypedStorage<1, 1> mUnk3fd142;
    ::ll::UntypedStorage<4, 4> mUnk21bd0b;
    ::ll::UntypedStorage<4, 4> mUnkb3ee31;
    ::ll::UntypedStorage<1, 1> mUnk9e202f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTPVideoHeaderVP8& operator=(RTPVideoHeaderVP8 const&);
    RTPVideoHeaderVP8();
#endif
    // NOLINTEND
};

} // namespace webrtc
