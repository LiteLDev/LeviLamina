#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/interface/ShaderConstantWithData.h"

// auto generated forward declare list
// clang-format off
namespace mce { class ShaderConstantNullFloat1; }
// clang-format on

namespace mce {

class ShaderConstantFloat1
: public ::mce::ShaderConstantWithData<(::mce::ShaderPrimitiveTypes)1, ::mce::ShaderConstantNullFloat1> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ShaderConstantFloat1() /*override*/ = default;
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
