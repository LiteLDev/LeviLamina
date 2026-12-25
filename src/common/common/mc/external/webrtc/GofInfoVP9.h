#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct GofInfoVP9 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnk93fc37;
    ::ll::UntypedStorage<1, 255> mUnk720928;
    ::ll::UntypedStorage<1, 255> mUnk8bae23;
    ::ll::UntypedStorage<1, 255> mUnk16cfb5;
    ::ll::UntypedStorage<1, 765> mUnk9834c7;
    ::ll::UntypedStorage<2, 2>   mUnk714448;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GofInfoVP9& operator=(GofInfoVP9 const&);
    GofInfoVP9();
#endif
    // NOLINTEND
};

} // namespace webrtc

namespace webrtc {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator!=(::webrtc::GofInfoVP9 const& lhs, ::webrtc::GofInfoVP9 const& rhs);
#endif
// NOLINTEND

} // namespace webrtc
