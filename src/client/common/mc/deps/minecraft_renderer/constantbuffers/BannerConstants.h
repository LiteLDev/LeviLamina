#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class ConstantBufferContainer; }
namespace mce { class ShaderConstantFloat4; }
// clang-format on

namespace mce {

class BannerConstants {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::ShaderConstantFloat4*    BANNER_COLORS;
    ::mce::ShaderConstantFloat4*    BANNER_UV_OFFSETS_AND_SCALES;
    ::mce::ConstantBufferContainer* constantBuffer;
    ::std::array<::glm::vec4, 4>    mBasePBRTextureData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BannerConstants();
#endif

    MCNAPI void init();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BannerConstants() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace mce
