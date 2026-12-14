#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct GeometryResourceSpan;
struct TextureResourceSpan;
// clang-format on

struct BakedDataDrivenRenderDataInfrequentAccess {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::TextureResourceSpan>  mTextureResourceSpans;
    ::std::vector<::GeometryResourceSpan> mGeometryResourceSpans;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BakedDataDrivenRenderDataInfrequentAccess(::BakedDataDrivenRenderDataInfrequentAccess const&);

    MCNAPI ~BakedDataDrivenRenderDataInfrequentAccess();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BakedDataDrivenRenderDataInfrequentAccess& operator=(BakedDataDrivenRenderDataInfrequentAccess const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BakedDataDrivenRenderDataInfrequentAccess const&);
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
