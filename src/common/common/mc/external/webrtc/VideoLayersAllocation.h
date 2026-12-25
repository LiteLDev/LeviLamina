#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VideoLayersAllocation {
public:
    // VideoLayersAllocation inner types declare
    // clang-format off
    struct SpatialLayer;
    // clang-format on

    // VideoLayersAllocation inner types define
    struct SpatialLayer {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk1d0fb8;
        ::ll::UntypedStorage<4, 4>  mUnkdd2081;
        ::ll::UntypedStorage<8, 40> mUnk2e527f;
        ::ll::UntypedStorage<2, 2>  mUnk2b8376;
        ::ll::UntypedStorage<2, 2>  mUnkfa568f;
        ::ll::UntypedStorage<1, 1>  mUnk13f49c;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SpatialLayer& operator=(SpatialLayer const&);
        SpatialLayer();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnk33c948;
    ::ll::UntypedStorage<1, 1>   mUnkf72c9c;
    ::ll::UntypedStorage<8, 232> mUnk1f69e8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI VideoLayersAllocation(::webrtc::VideoLayersAllocation const&);

    MCNAPI VideoLayersAllocation(::webrtc::VideoLayersAllocation&&);
#endif

    MCNAPI ~VideoLayersAllocation();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoLayersAllocation& operator=(VideoLayersAllocation const&);
    VideoLayersAllocation();
#endif

#if defined(LL_PLAT_A)
    VideoLayersAllocation& operator=(VideoLayersAllocation const&);
    VideoLayersAllocation();
    VideoLayersAllocation(VideoLayersAllocation const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::VideoLayersAllocation const&);

    MCNAPI void* $constructor(::webrtc::VideoLayersAllocation&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
