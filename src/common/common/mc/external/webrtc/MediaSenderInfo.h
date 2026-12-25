#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct MediaSenderInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkf50241;
    ::ll::UntypedStorage<8, 8>                     mUnk7eb72c;
    ::ll::UntypedStorage<8, 8>                     mUnka71b9e;
    ::ll::UntypedStorage<4, 4>                     mUnk3e5fce;
    ::ll::UntypedStorage<8, 8>                     mUnkf7cbb8;
    ::ll::UntypedStorage<8, 8>                     mUnk5e8e2c;
    ::ll::UntypedStorage<4, 4>                     mUnke0b5d6;
    ::ll::UntypedStorage<8, 16>                    mUnkbbf205;
    ::ll::UntypedStorage<4, 4>                     mUnk81c4fd;
    ::ll::UntypedStorage<4, 4>                     mUnk68c018;
    ::ll::UntypedStorage<8, 8>                     mUnkb8649f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8ba5c3;
    ::ll::UntypedStorage<4, 8>                     mUnkb54861;
    ::ll::UntypedStorage<8, 24>                    mUnk611818;
    ::ll::UntypedStorage<8, 24>                    mUnkb2834f;
    ::ll::UntypedStorage<8, 24>                    mUnk369fb0;
    ::ll::UntypedStorage<1, 2>                     mUnk505eaf;
    ::ll::UntypedStorage<8, 8>                     mUnk1d3c05;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MediaSenderInfo();
#endif

    MCNAPI MediaSenderInfo(::webrtc::MediaSenderInfo const&);

    MCNAPI ~MediaSenderInfo();

    MCNAPI ::webrtc::MediaSenderInfo& operator=(::webrtc::MediaSenderInfo const&);

#if !defined(LL_PLAT_A)
    MCNAPI uint ssrc() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MediaSenderInfo() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::MediaSenderInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
