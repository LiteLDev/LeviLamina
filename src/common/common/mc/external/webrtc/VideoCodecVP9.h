#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VideoCodecVP9 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkd6f6bf;
    ::ll::UntypedStorage<1, 1> mUnk698b74;
    ::ll::UntypedStorage<4, 4> mUnkd224be;
    ::ll::UntypedStorage<1, 1> mUnkfdd1b2;
    ::ll::UntypedStorage<1, 1> mUnkaa3eca;
    ::ll::UntypedStorage<1, 1> mUnkde6457;
    ::ll::UntypedStorage<1, 1> mUnkf6c0c0;
    ::ll::UntypedStorage<4, 4> mUnk35c0ae;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::VideoCodecVP9 const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoCodecVP9& operator=(VideoCodecVP9 const&);
    VideoCodecVP9();
#endif
    // NOLINTEND
};

} // namespace webrtc
