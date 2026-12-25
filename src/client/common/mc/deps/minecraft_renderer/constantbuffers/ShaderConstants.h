#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/constantbuffers/ConstantBufferConstantsBase.h"

// auto generated forward declare list
// clang-format off
namespace mce { class RenderContext; }
namespace mce { class ShaderConstantFloat1; }
namespace mce { class ShaderConstantFloat3; }
namespace mce { class ShaderConstantFloat4; }
namespace mce { class ShaderConstantInt1; }
namespace mce { class ShaderConstantMatrix4x4; }
// clang-format on

namespace mce {

class ShaderConstants : public ::mce::ConstantBufferConstantsBase {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::ShaderConstantFloat4*    CURRENT_COLOR;
    ::mce::ShaderConstantFloat4*    DARKEN;
    ::mce::ShaderConstantFloat3*    TEXTURE_DIMENSIONS;
    ::mce::ShaderConstantFloat1*    HUD_OPACITY;
    ::mce::ShaderConstantMatrix4x4* UV_TRANSFORM;
    ::mce::ShaderConstantInt1*      MSAA_SAMPLECOUNT;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void init() /*override*/;

    virtual ~ShaderConstants() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ShaderConstants();
#endif

    MCNAPI void getConstants();

#if defined(LL_PLAT_A)
    MCNAPI float const& getHUDOpacity() const;

    MCNAPI void setHUDOpacity(::mce::RenderContext& renderContext, float hudOpacity);

    MCNAPI void setMSAASampleCount(::mce::RenderContext& renderContext, int const& value);

    MCNAPI void setTextureDimensions(::mce::RenderContext& renderContext, ::glm::vec3 const& textureSize);
#endif

    MCNAPI void setUVTransform(::mce::RenderContext& renderContext, ::glm::mat2x3 const& transform);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ShaderConstants() = default;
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
