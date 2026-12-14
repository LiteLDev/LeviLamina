#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct FrameDependencyStructure {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkfcb7a3;
    ::ll::UntypedStorage<4, 4>  mUnk78d153;
    ::ll::UntypedStorage<4, 4>  mUnk6a8ed6;
    ::ll::UntypedStorage<8, 48> mUnka538d2;
    ::ll::UntypedStorage<8, 40> mUnk4bbfab;
    ::ll::UntypedStorage<8, 24> mUnk35a0ab;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FrameDependencyStructure(::webrtc::FrameDependencyStructure const&);

#if defined(LL_PLAT_A)
    MCNAPI FrameDependencyStructure(::webrtc::FrameDependencyStructure&&);
#endif

    MCNAPI ~FrameDependencyStructure();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FrameDependencyStructure& operator=(FrameDependencyStructure const&);
    FrameDependencyStructure();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FrameDependencyStructure const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FrameDependencyStructure&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

namespace webrtc {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::webrtc::FrameDependencyStructure const& lhs, ::webrtc::FrameDependencyStructure const& rhs);
// NOLINTEND

} // namespace webrtc
