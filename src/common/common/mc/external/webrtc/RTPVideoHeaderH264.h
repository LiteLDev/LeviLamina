#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RTPVideoHeaderH264 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk9d256f;
    ::ll::UntypedStorage<4, 4>  mUnk230eba;
    ::ll::UntypedStorage<8, 24> mUnkb8a26a;
    ::ll::UntypedStorage<4, 4>  mUnk88612d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI RTPVideoHeaderH264(::webrtc::RTPVideoHeaderH264 const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTPVideoHeaderH264& operator=(RTPVideoHeaderH264 const&);
    RTPVideoHeaderH264();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RTPVideoHeaderH264 const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
