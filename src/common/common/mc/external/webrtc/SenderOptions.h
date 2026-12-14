#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SenderOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcf7548;
    ::ll::UntypedStorage<8, 24>                    mUnka12000;
    ::ll::UntypedStorage<8, 24>                    mUnka25427;
    ::ll::UntypedStorage<8, 24>                    mUnke2dcd5;
    ::ll::UntypedStorage<4, 4>                     mUnka022d1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SenderOptions(::webrtc::SenderOptions const&);

#if !defined(LL_PLAT_A)
    MCNAPI SenderOptions(::webrtc::SenderOptions&&);
#endif

    MCNAPI ~SenderOptions();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::SenderOptions& operator=(::webrtc::SenderOptions const&);
#endif

    MCNAPI ::webrtc::SenderOptions& operator=(::webrtc::SenderOptions&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SenderOptions& operator=(SenderOptions const&);
    SenderOptions();
#endif

#if defined(LL_PLAT_A)
    SenderOptions();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::SenderOptions const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SenderOptions&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
