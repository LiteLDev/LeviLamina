#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/ResourceBase.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class RenderContext; }
#endif
namespace mce { class TextureNull; }
#if defined(LL_PLAT_A)
namespace mce { struct TextureDescription; }
#endif
// clang-format on

namespace mce {

class Texture : public ::mce::ResourceBase<::mce::TextureNull> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk1faa38;
    ::ll::UntypedStorage<8, 16> mUnk827e29;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Texture();

    MCNAPI Texture(::mce::Texture&& other);
#endif

    MCNAPI ~Texture();

#if defined(LL_PLAT_A)
    MCNAPI void
    bindTexture(::mce::RenderContext& renderContext, uint const textureUnit, uint const shaderStagesBits) const;

    MCNAPI void createTexture(::mce::RenderContext& renderContext, ::mce::TextureDescription const& textureDescription);

    MCNAPI void deleteTexture();

    MCNAPI ::mce::TextureDescription const& getDescription() const;

    MCNAPI bool isCreated() const;
#endif

    MCNAPI ::mce::Texture& operator=(::mce::Texture&& texture);

#if defined(LL_PLAT_A)
    MCNAPI void resolveTexture(::mce::RenderContext& renderContext, ::mce::Texture* src);

    MCNAPI void safelyDeleteTexture();

    MCNAPI void transitionToNonPixelShaderResourceState() const;

    MCNAPI void transitionToPixelShaderResourceState() const;

    MCNAPI void unbindTexture(::mce::RenderContext& renderContext, uint const shaderStagesBits) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Texture() = default;

    Texture(::mce::Texture&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Texture& operator=(Texture const&);
    Texture(Texture const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::mce::Texture&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce
