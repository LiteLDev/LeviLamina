#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct FrameDependencyTemplate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk58632d;
    ::ll::UntypedStorage<4, 4>  mUnkea1f30;
    ::ll::UntypedStorage<8, 48> mUnk9dbdee;
    ::ll::UntypedStorage<8, 24> mUnkf6ae30;
    ::ll::UntypedStorage<8, 24> mUnk8dec51;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FrameDependencyTemplate(::webrtc::FrameDependencyTemplate const&);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~FrameDependencyTemplate();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FrameDependencyTemplate& operator=(FrameDependencyTemplate const&);
    FrameDependencyTemplate();
    FrameDependencyTemplate(FrameDependencyTemplate const&);
#endif

#if defined(LL_PLAT_A)
    FrameDependencyTemplate& operator=(FrameDependencyTemplate const&);
    FrameDependencyTemplate();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FrameDependencyTemplate const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc

namespace webrtc {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator==(::webrtc::FrameDependencyTemplate const& lhs, ::webrtc::FrameDependencyTemplate const& rhs);
#endif
// NOLINTEND

} // namespace webrtc
