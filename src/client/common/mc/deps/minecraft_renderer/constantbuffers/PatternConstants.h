#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class ConstantBufferContainer; }
namespace mce { class ShaderConstantFloat1; }
namespace mce { class ShaderConstantFloat4; }
// clang-format on

namespace mce {

class PatternConstants {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::ShaderConstantFloat4*    PATTERN_COLORS;
    ::mce::ShaderConstantFloat4*    PATTERN_UV_OFFSETS_AND_SCALES;
    ::mce::ShaderConstantFloat1*    PATTERN_COUNT;
    ::mce::ConstantBufferContainer* constantBuffer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PatternConstants();
#endif

    MCNAPI void init();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PatternConstants() = default;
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
