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
    MCNAPI BakedDataDrivenRenderDataInfrequentAccess(::BakedDataDrivenRenderDataInfrequentAccess const&);

    MCNAPI ~BakedDataDrivenRenderDataInfrequentAccess();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BakedDataDrivenRenderDataInfrequentAccess& operator=(BakedDataDrivenRenderDataInfrequentAccess const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BakedDataDrivenRenderDataInfrequentAccess const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
