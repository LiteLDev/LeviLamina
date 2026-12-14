#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/base/TextureBase.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class RenderContext; }
#endif
namespace mce { struct TextureDescription; }
// clang-format on

namespace mce {

class TextureNull : public ::mce::TextureBase {
public:
    // TextureNull inner types define
    using resourceType = int;

#if defined(LL_PLAT_C)
    using shaderResourceType = int;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void createTexture(::mce::RenderContext& renderContext, ::mce::TextureDescription const& textureDescription);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureNull() = default;

    TextureNull(::mce::TextureNull const&) = default;

    TextureNull(::mce::TextureNull&&) = default;

    explicit TextureNull(int);

    TextureNull(int, ::mce::TextureDescription const&);

    ::mce::TextureNull& operator=(::mce::TextureNull const&) = default;

    ::mce::TextureNull& operator=(::mce::TextureNull&&) = default;
    // NOLINTEND
};

} // namespace mce
