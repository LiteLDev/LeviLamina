#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class InterArrival {
public:
    // InterArrival inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct TimestampGroup;
#endif
    // clang-format on

    // InterArrival inner types define
#if !defined(LL_PLAT_A)
    struct TimestampGroup {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk11c529;
        ::ll::UntypedStorage<4, 4> mUnk9f32e6;
        ::ll::UntypedStorage<4, 4> mUnk4be33e;
        ::ll::UntypedStorage<8, 8> mUnkf6962d;
        ::ll::UntypedStorage<8, 8> mUnk94910f;
        ::ll::UntypedStorage<8, 8> mUnk7fb25d;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TimestampGroup() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TimestampGroup& operator=(TimestampGroup const&);
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4>  mUnkcd17d8;
    ::ll::UntypedStorage<8, 40> mUnk9240f2;
    ::ll::UntypedStorage<8, 40> mUnk941c5d;
    ::ll::UntypedStorage<8, 8>  mUnkb519fe;
    ::ll::UntypedStorage<4, 4>  mUnk7c57d8;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InterArrival() = default;

    InterArrival(::webrtc::InterArrival const&) = default;

    InterArrival(uint, double);

    ::webrtc::InterArrival& operator=(::webrtc::InterArrival const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    InterArrival();
#endif
    // NOLINTEND
};

} // namespace webrtc
