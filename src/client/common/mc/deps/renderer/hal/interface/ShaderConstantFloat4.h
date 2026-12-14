#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/interface/ShaderConstantWithData.h"

// auto generated forward declare list
// clang-format off
namespace mce { class ShaderConstantNullFloat4; }
// clang-format on

namespace mce {

class ShaderConstantFloat4
: public ::mce::ShaderConstantWithData<(::mce::ShaderPrimitiveTypes)4, ::mce::ShaderConstantNullFloat4> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ShaderConstantFloat4() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace mce
