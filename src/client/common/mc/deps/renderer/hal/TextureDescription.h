#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core_graphics/TextureDescription.h"
#include "mc/deps/renderer/hal/SampleDescription.h"
#include "mc/deps/renderer/hal/enums/BindFlagsBit.h"

// auto generated forward declare list
// clang-format off
namespace cg { struct ImageDescription; }
// clang-format on

namespace mce {

struct TextureDescription : public ::cg::TextureDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::SampleDescription mSampleDescription;
    ::mce::Color             mClearColor;
    float                    mOptimizedClearDepth;
    uchar                    mOptimizedClearStencil;
    ::mce::BindFlagsBit      mBindFlags;
    bool                     mIsStaging;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextureDescription(
        ::cg::ImageDescription const&   imageDescription,
        ::mce::BindFlagsBit             bindFlag,
        ::mce::SampleDescription const& sampleDesc
    );

    MCNAPI uint getMipHeight(uint const mipLevel) const;

    MCNAPI uint getMipWidth(uint const mipLevel) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureDescription() = default;

#if defined(LL_PLAT_C)
    TextureDescription(
        ::cg::ImageDescription const&   imageDescription,
        ::mce::BindFlagsBit             bindFlag,
        ::mce::SampleDescription const& sampleDesc
    );
#endif

    TextureDescription(::mce::TextureDescription const&) = default;

    ::mce::TextureDescription& operator=(::mce::TextureDescription const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::mce::TextureDescription getDefaultTextureDescription(int const w, int const h);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::cg::ImageDescription const&   imageDescription,
        ::mce::BindFlagsBit             bindFlag,
        ::mce::SampleDescription const& sampleDesc
    );
#endif
    // NOLINTEND
};

} // namespace mce
