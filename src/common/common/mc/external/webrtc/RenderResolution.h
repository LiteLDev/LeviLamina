#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RenderResolution : public ::ll::IndirectReturn<RenderResolution> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka46d6d;
    ::ll::UntypedStorage<4, 4> mUnk26f888;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderResolution() = default;

    RenderResolution(int, int);

#if defined(LL_PLAT_A)
    RenderResolution(::webrtc::RenderResolution const&) = default;

    ::webrtc::RenderResolution& operator=(::webrtc::RenderResolution const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RenderResolution& operator=(RenderResolution const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
