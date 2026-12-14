#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct MediaConfig {
public:
    // MediaConfig inner types declare
    // clang-format off
    struct Audio;
    struct Video;
    // clang-format on

    // MediaConfig inner types define
    struct Audio {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkd5c5cd;
        // NOLINTEND
    };

    struct Video {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkf3bcaa;
        ::ll::UntypedStorage<1, 1> mUnk807670;
        ::ll::UntypedStorage<1, 1> mUnk96316e;
        ::ll::UntypedStorage<1, 1> mUnkc3ae8c;
        ::ll::UntypedStorage<1, 1> mUnk9a841f;
        ::ll::UntypedStorage<4, 4> mUnk9f5ece;
        ::ll::UntypedStorage<1, 1> mUnk301938;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Video& operator=(Video const&);
        Video();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk4653af;
    ::ll::UntypedStorage<1, 1>  mUnk2227b0;
    ::ll::UntypedStorage<4, 16> mUnk320e28;
    ::ll::UntypedStorage<4, 4>  mUnk8f9186;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::MediaConfig const& o) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MediaConfig& operator=(MediaConfig const&);
    MediaConfig();
#endif
    // NOLINTEND
};

} // namespace webrtc
