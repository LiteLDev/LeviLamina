#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaReceiverInfo.h"

namespace webrtc {

struct VideoReceiverInfo : public ::webrtc::MediaReceiverInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk2fed41;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkb2e073;
    ::ll::UntypedStorage<1, 2>                     mUnk2dcb05;
    ::ll::UntypedStorage<4, 4>                     mUnk6027ec;
    ::ll::UntypedStorage<4, 4>                     mUnk794f06;
    ::ll::UntypedStorage<4, 4>                     mUnk438542;
    ::ll::UntypedStorage<4, 4>                     mUnk5f8163;
    ::ll::UntypedStorage<4, 4>                     mUnkd2ffb8;
    ::ll::UntypedStorage<4, 4>                     mUnkecd0be;
    ::ll::UntypedStorage<4, 4>                     mUnk5c5fe9;
    ::ll::UntypedStorage<4, 4>                     mUnke581a5;
    ::ll::UntypedStorage<4, 4>                     mUnke463c6;
    ::ll::UntypedStorage<4, 4>                     mUnkcd94b4;
    ::ll::UntypedStorage<4, 4>                     mUnk9839c3;
    ::ll::UntypedStorage<4, 4>                     mUnk50cdf0;
    ::ll::UntypedStorage<4, 4>                     mUnk27e59a;
    ::ll::UntypedStorage<4, 4>                     mUnk163269;
    ::ll::UntypedStorage<4, 4>                     mUnka60180;
    ::ll::UntypedStorage<8, 16>                    mUnk1f371c;
    ::ll::UntypedStorage<8, 16>                    mUnk2bc2b6;
    ::ll::UntypedStorage<8, 16>                    mUnkf4e938;
    ::ll::UntypedStorage<4, 4>                     mUnk2855ef;
    ::ll::UntypedStorage<8, 8>                     mUnk633c05;
    ::ll::UntypedStorage<8, 8>                     mUnkd9a129;
    ::ll::UntypedStorage<8, 8>                     mUnkb7c26b;
    ::ll::UntypedStorage<4, 4>                     mUnkfe716d;
    ::ll::UntypedStorage<8, 8>                     mUnkc44767;
    ::ll::UntypedStorage<8, 8>                     mUnk598620;
    ::ll::UntypedStorage<8, 8>                     mUnk6a64c7;
    ::ll::UntypedStorage<4, 4>                     mUnkaa6851;
    ::ll::UntypedStorage<4, 4>                     mUnke361cb;
    ::ll::UntypedStorage<4, 4>                     mUnk98d9f7;
    ::ll::UntypedStorage<4, 4>                     mUnkd3cb6a;
    ::ll::UntypedStorage<4, 4>                     mUnkbe3a5f;
    ::ll::UntypedStorage<1, 1>                     mUnk6d9cb7;
    ::ll::UntypedStorage<4, 4>                     mUnk11f3ff;
    ::ll::UntypedStorage<4, 4>                     mUnk213002;
    ::ll::UntypedStorage<4, 4>                     mUnke58bd9;
    ::ll::UntypedStorage<4, 4>                     mUnk481b5d;
    ::ll::UntypedStorage<4, 4>                     mUnke928df;
    ::ll::UntypedStorage<4, 4>                     mUnk5af50d;
    ::ll::UntypedStorage<4, 4>                     mUnk7e84da;
    ::ll::UntypedStorage<8, 8>                     mUnk966981;
    ::ll::UntypedStorage<8, 8>                     mUnkcfa1cd;
    ::ll::UntypedStorage<8, 120>                   mUnk85fd4f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VideoReceiverInfo();

    MCNAPI VideoReceiverInfo(::webrtc::VideoReceiverInfo const&);
#endif

    MCNAPI ~VideoReceiverInfo();

    MCNAPI ::webrtc::VideoReceiverInfo& operator=(::webrtc::VideoReceiverInfo const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoReceiverInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoReceiverInfo(VideoReceiverInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::VideoReceiverInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
