#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/resources/OffscreenCaptureDescription.h"

// auto generated forward declare list
// clang-format off
namespace mce::framebuilder { struct CustomSurfaceShaderMetadata; }
// clang-format on

namespace dragon {

struct RenderMetadata {
public:
    // member variables
    // NOLINTBEGIN
    int64 const                   mID;
    ::ll::UntypedStorage<4, 8>    mCSSMetadata;
    bool const                    mIsItem;
    ::OffscreenCaptureDescription mOffscreenCaptureDescription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) RenderMetadata(::dragon::RenderMetadata const&);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~RenderMetadata();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderMetadata() = default;

#if defined(LL_PLAT_C)
    RenderMetadata(
        int64,
        ::mce::framebuilder::CustomSurfaceShaderMetadata const&,
        bool,
        ::OffscreenCaptureDescription const&
    );
#endif

#if defined(LL_PLAT_A)
    RenderMetadata(
        int64 const,
        ::mce::framebuilder::CustomSurfaceShaderMetadata const&,
        bool const,
        ::OffscreenCaptureDescription const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderMetadata& operator=(RenderMetadata const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::dragon::RenderMetadata const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace dragon
