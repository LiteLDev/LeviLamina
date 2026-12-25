#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/constantbuffers/ConstantBufferConstantsBase.h"

// auto generated forward declare list
// clang-format off
namespace mce { class ShaderConstantFloat2; }
namespace mce { class ShaderConstantFloat4; }
// clang-format on

namespace mce {

class ActorConstants : public ::mce::ConstantBufferConstantsBase {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::ShaderConstantFloat4* OVERLAY_COLOR;
    ::mce::ShaderConstantFloat4* TILE_LIGHT_COLOR;
    ::mce::ShaderConstantFloat2* TILE_LIGHT_INTENSITY;
    ::mce::ShaderConstantFloat4* BLOCK_LIGHT_COLOR;
    ::mce::ShaderConstantFloat4* CHANGE_COLOR;
    ::mce::ShaderConstantFloat4* GLINT_COLOR;
    ::mce::ShaderConstantFloat4* UV_ANIM;
    ::mce::ShaderConstantFloat4* MULTIPLICATIVE_TINT_CHANGE_COLOR;
    ::mce::ShaderConstantFloat2* UV_OFFSET;
    ::mce::ShaderConstantFloat2* UV_ROTATION;
    ::mce::ShaderConstantFloat2* UV_SCALE;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void init() /*override*/;

    virtual ~ActorConstants() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorConstants();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ActorConstants() = default;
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $init();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace mce
