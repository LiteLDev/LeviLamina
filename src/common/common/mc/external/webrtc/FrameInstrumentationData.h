#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class FrameInstrumentationData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk14a801;
    ::ll::UntypedStorage<1, 1>  mUnk5259b6;
    ::ll::UntypedStorage<8, 8>  mUnk738b82;
    ::ll::UntypedStorage<4, 4>  mUnkd3b5c7;
    ::ll::UntypedStorage<4, 4>  mUnk345af4;
    ::ll::UntypedStorage<8, 24> mUnka17d1c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI FrameInstrumentationData(::webrtc::FrameInstrumentationData const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FrameInstrumentationData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FrameInstrumentationData& operator=(FrameInstrumentationData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FrameInstrumentationData const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
