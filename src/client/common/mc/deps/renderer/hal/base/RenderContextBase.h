#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class RenderDevice; }
#endif
// clang-format on

namespace mce {

class RenderContextBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 272> mUnk86d6be;
    ::ll::UntypedStorage<4, 40>  mUnk4a553e;
    ::ll::UntypedStorage<8, 24>  mUnkc653e4;
    ::ll::UntypedStorage<8, 8>   mUnke64178;
    ::ll::UntypedStorage<8, 8>   mUnkf42cf0;
    ::ll::UntypedStorage<8, 8>   mUnkf059c5;
    ::ll::UntypedStorage<4, 52>  mUnk715b8e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderContextBase();

    MCNAPI ~RenderContextBase();

    MCNAPI bool captureScreenAsRGB(::std::vector<uchar>& outBytes, int& outWidth, int& outHeight);

    MCNAPI void clearContextState();

    MCNAPI ::mce::RenderDevice* getDevice() const;

    MCNAPI void unbindAllTexturesAndShaders();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderContextBase() = default;

    ~RenderContextBase() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderContextBase& operator=(RenderContextBase const&);
#endif

#if defined(LL_PLAT_A)
    RenderContextBase& operator=(RenderContextBase const&);
    RenderContextBase(RenderContextBase const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace mce
