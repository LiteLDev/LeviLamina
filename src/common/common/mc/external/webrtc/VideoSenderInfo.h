#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaSenderInfo.h"

namespace webrtc {

struct VideoSenderInfo : public ::webrtc::MediaSenderInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk33a364;
    ::ll::UntypedStorage<8, 24>                    mUnkbdbb46;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkea9e3e;
    ::ll::UntypedStorage<4, 4>                     mUnk64d566;
    ::ll::UntypedStorage<4, 4>                     mUnk309afe;
    ::ll::UntypedStorage<4, 4>                     mUnkd60fc9;
    ::ll::UntypedStorage<4, 4>                     mUnke8e51f;
    ::ll::UntypedStorage<4, 4>                     mUnkbafa0f;
    ::ll::UntypedStorage<8, 8>                     mUnk5a6153;
    ::ll::UntypedStorage<4, 4>                     mUnkb3784e;
    ::ll::UntypedStorage<4, 4>                     mUnk3038cb;
    ::ll::UntypedStorage<4, 4>                     mUnkc4d104;
    ::ll::UntypedStorage<4, 4>                     mUnk22eea9;
    ::ll::UntypedStorage<4, 4>                     mUnk9d3420;
    ::ll::UntypedStorage<4, 4>                     mUnk85dbb3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk461a8d;
    ::ll::UntypedStorage<4, 4>                     mUnk44582b;
    ::ll::UntypedStorage<4, 4>                     mUnk67b20d;
    ::ll::UntypedStorage<4, 4>                     mUnk8f32d7;
    ::ll::UntypedStorage<4, 4>                     mUnk45d7e2;
    ::ll::UntypedStorage<4, 4>                     mUnk7c8593;
    ::ll::UntypedStorage<8, 8>                     mUnk2b8864;
    ::ll::UntypedStorage<8, 8>                     mUnk751fe4;
    ::ll::UntypedStorage<1, 1>                     mUnk8958de;
    ::ll::UntypedStorage<8, 16>                    mUnk6b09c7;
    ::ll::UntypedStorage<1, 1>                     mUnk78e323;
    ::ll::UntypedStorage<8, 24>                    mUnk609dc9;
    ::ll::UntypedStorage<4, 4>                     mUnk880f4a;
    ::ll::UntypedStorage<4, 4>                     mUnkf5759f;
    ::ll::UntypedStorage<4, 4>                     mUnk5b2b66;
    ::ll::UntypedStorage<4, 4>                     mUnk12f468;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk84d8a6;
    ::ll::UntypedStorage<1, 2>                     mUnka2e3dd;
    ::ll::UntypedStorage<1, 2>                     mUnka2342e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VideoSenderInfo();
#endif

    MCNAPI VideoSenderInfo(::webrtc::VideoSenderInfo const&);

    MCNAPI ~VideoSenderInfo();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoSenderInfo& operator=(::webrtc::VideoSenderInfo const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoSenderInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    VideoSenderInfo& operator=(VideoSenderInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::VideoSenderInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
