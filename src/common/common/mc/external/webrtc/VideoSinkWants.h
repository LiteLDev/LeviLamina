#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VideoSinkWants {
public:
    // VideoSinkWants inner types declare
    // clang-format off
    struct Aggregates;
    struct FrameSize;
    // clang-format on

    // VideoSinkWants inner types define
    struct Aggregates {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk335e49;
        // NOLINTEND
    };

    struct FrameSize {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ::ll::UntypedStorage<4, 4> mUnk44aeff;
        ::ll::UntypedStorage<4, 4> mUnkf0721c;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FrameSize(int, int);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FrameSize& operator=(FrameSize const&);
        FrameSize();
#endif

#if defined(LL_PLAT_A)
        FrameSize();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkb2cb74;
    ::ll::UntypedStorage<1, 1>  mUnkab33ef;
    ::ll::UntypedStorage<4, 4>  mUnk7f048d;
    ::ll::UntypedStorage<4, 8>  mUnk22c893;
    ::ll::UntypedStorage<4, 4>  mUnk9955a0;
    ::ll::UntypedStorage<4, 4>  mUnk21bd10;
    ::ll::UntypedStorage<8, 24> mUnk322258;
    ::ll::UntypedStorage<4, 12> mUnka1150b;
    ::ll::UntypedStorage<1, 1>  mUnk6df75a;
    ::ll::UntypedStorage<1, 2>  mUnkdf0020;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoSinkWants();

    MCNAPI VideoSinkWants(::webrtc::VideoSinkWants const&);

    MCNAPI ~VideoSinkWants();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoSinkWants& operator=(::webrtc::VideoSinkWants const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    VideoSinkWants& operator=(VideoSinkWants const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::VideoSinkWants const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
