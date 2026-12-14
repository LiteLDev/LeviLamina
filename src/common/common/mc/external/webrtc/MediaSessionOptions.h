#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/MediaType.h"
#endif

namespace webrtc {

struct MediaSessionOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkfe71ca;
    ::ll::UntypedStorage<1, 1>                     mUnkaf41a1;
    ::ll::UntypedStorage<1, 1>                     mUnkd4854c;
    ::ll::UntypedStorage<1, 1>                     mUnk6c3ad0;
    ::ll::UntypedStorage<1, 1>                     mUnk4bbb9b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf3150a;
    ::ll::UntypedStorage<8, 32>                    mUnk7a90e4;
    ::ll::UntypedStorage<8, 24>                    mUnk28bcab;
    ::ll::UntypedStorage<8, 24>                    mUnk4c0d73;
    ::ll::UntypedStorage<1, 1>                     mUnkd85363;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MediaSessionOptions();
#endif

    MCNAPI MediaSessionOptions(::webrtc::MediaSessionOptions const&);

    MCNAPI ~MediaSessionOptions();

#if defined(LL_PLAT_A)
    MCNAPI bool HasMediaDescription(::webrtc::MediaType type) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MediaSessionOptions() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MediaSessionOptions& operator=(MediaSessionOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::MediaSessionOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
