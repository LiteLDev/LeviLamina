#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct MediaReceiverInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk4647ef;
    ::ll::UntypedStorage<8, 8>                     mUnk6dca02;
    ::ll::UntypedStorage<4, 4>                     mUnkc0e302;
    ::ll::UntypedStorage<8, 8>                     mUnk26e754;
    ::ll::UntypedStorage<8, 8>                     mUnk5cffd0;
    ::ll::UntypedStorage<4, 4>                     mUnk8e5939;
    ::ll::UntypedStorage<8, 16>                    mUnk928a24;
    ::ll::UntypedStorage<8, 16>                    mUnk2ea791;
    ::ll::UntypedStorage<4, 8>                     mUnkb6d47d;
    ::ll::UntypedStorage<8, 8>                     mUnk4183ca;
    ::ll::UntypedStorage<8, 8>                     mUnk917151;
    ::ll::UntypedStorage<8, 8>                     mUnkceaf09;
    ::ll::UntypedStorage<8, 8>                     mUnk98cb06;
    ::ll::UntypedStorage<8, 16>                    mUnk41052d;
    ::ll::UntypedStorage<8, 16>                    mUnk76bc22;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1453b3;
    ::ll::UntypedStorage<4, 8>                     mUnk92c260;
    ::ll::UntypedStorage<8, 24>                    mUnkeb24fb;
    ::ll::UntypedStorage<8, 24>                    mUnkc47137;
    ::ll::UntypedStorage<8, 16>                    mUnkc47cef;
    ::ll::UntypedStorage<8, 16>                    mUnk6d574b;
    ::ll::UntypedStorage<8, 16>                    mUnkc99200;
    ::ll::UntypedStorage<8, 8>                     mUnk46fc5c;
    ::ll::UntypedStorage<8, 16>                    mUnk3560e1;
    ::ll::UntypedStorage<8, 16>                    mUnkfad3ee;
    ::ll::UntypedStorage<8, 16>                    mUnkf97a79;
    ::ll::UntypedStorage<8, 8>                     mUnkcd0371;
    ::ll::UntypedStorage<8, 8>                     mUnkb3a5de;
    ::ll::UntypedStorage<8, 8>                     mUnkfda790;
    ::ll::UntypedStorage<8, 16>                    mUnk8665be;
    ::ll::UntypedStorage<8, 8>                     mUnk1b00e6;
    ::ll::UntypedStorage<4, 4>                     mUnk974fab;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MediaReceiverInfo();
#endif

    MCNAPI MediaReceiverInfo(::webrtc::MediaReceiverInfo const&);

    MCNAPI ~MediaReceiverInfo();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::MediaReceiverInfo& operator=(::webrtc::MediaReceiverInfo const&);

    MCNAPI uint ssrc() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MediaReceiverInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MediaReceiverInfo& operator=(MediaReceiverInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::MediaReceiverInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
