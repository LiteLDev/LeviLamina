#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RTPVideoHeaderVP9 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>    mUnkaf57eb;
    ::ll::UntypedStorage<1, 1>    mUnk14bcb4;
    ::ll::UntypedStorage<1, 1>    mUnkc690b0;
    ::ll::UntypedStorage<1, 1>    mUnkbdec8f;
    ::ll::UntypedStorage<1, 1>    mUnk4f04e8;
    ::ll::UntypedStorage<1, 1>    mUnk3c48cd;
    ::ll::UntypedStorage<2, 2>    mUnke1fa4c;
    ::ll::UntypedStorage<2, 2>    mUnk7544d6;
    ::ll::UntypedStorage<2, 2>    mUnk401dfd;
    ::ll::UntypedStorage<1, 1>    mUnk9f8a7d;
    ::ll::UntypedStorage<1, 1>    mUnkae458b;
    ::ll::UntypedStorage<1, 1>    mUnkaeb107;
    ::ll::UntypedStorage<1, 1>    mUnkbe38fd;
    ::ll::UntypedStorage<1, 1>    mUnkd5f2d9;
    ::ll::UntypedStorage<1, 1>    mUnkeccae2;
    ::ll::UntypedStorage<1, 3>    mUnkac0ea2;
    ::ll::UntypedStorage<2, 6>    mUnkce6bc5;
    ::ll::UntypedStorage<8, 8>    mUnkb09803;
    ::ll::UntypedStorage<8, 8>    mUnke4e518;
    ::ll::UntypedStorage<1, 1>    mUnk4c2392;
    ::ll::UntypedStorage<2, 16>   mUnk7c2f7d;
    ::ll::UntypedStorage<2, 16>   mUnkd20c76;
    ::ll::UntypedStorage<8, 1544> mUnk78bc11;
    ::ll::UntypedStorage<1, 1>    mUnkab93ee;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTPVideoHeaderVP9& operator=(RTPVideoHeaderVP9 const&);
    RTPVideoHeaderVP9();
#endif
    // NOLINTEND
};

} // namespace webrtc

namespace webrtc {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator==(::webrtc::RTPVideoHeaderVP9 const& lhs, ::webrtc::RTPVideoHeaderVP9 const& rhs);
#endif
// NOLINTEND

} // namespace webrtc
