#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class AbstractTextureAccessor;
#endif
class ResourceLocation;
class TintMapColor;
#if defined(LL_PLAT_C)
namespace cg { struct ImageDescription; }
#endif
namespace mce { class Color; }
// clang-format on

class TextureAtlasTile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk23d3d6;
    ::ll::UntypedStorage<8, 24> mUnka198a0;
    ::ll::UntypedStorage<4, 16> mUnk7ba432;
    ::ll::UntypedStorage<1, 1>  mUnkd942a3;
    ::ll::UntypedStorage<4, 4>  mUnkc8b4f8;
    ::ll::UntypedStorage<4, 16> mUnk12b304;
    ::ll::UntypedStorage<1, 1>  mUnkd721bd;
    ::ll::UntypedStorage<1, 1>  mUnkdbba8e;
    ::ll::UntypedStorage<1, 1>  mUnk85165e;
    ::ll::UntypedStorage<4, 4>  mUnk65b56e;
    ::ll::UntypedStorage<4, 4>  mUnk16b214;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextureAtlasTile(::TextureAtlasTile&& rhs);
#endif

    MCNAPI ~TextureAtlasTile();

#if defined(LL_PLAT_C)
    MCNAPI void _calculateTileDimensions(
        ::AbstractTextureAccessor const&         textureAccessor,
        ::ResourceLocation const&                resourceLocation,
        ::std::optional<::cg::ImageDescription>& optImageDescription,
        ::cg::TextureSetLayerType                textureSetLayerType
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureAtlasTile(::TextureAtlasTile const&) = default;

#if defined(LL_PLAT_C)
    TextureAtlasTile(::TextureAtlasTile&& rhs) = default;

    TextureAtlasTile(
        ::mce::Color,
        bool,
        ::ResourceLocation const&,
        ::ResourceLocation,
        ::mce::Color const&,
        ::TintMapColor const&,
        ::TintMapColor const&,
        bool,
        ::cg::TextureSetLayerType
    );
#endif

#if defined(LL_PLAT_A)
    TextureAtlasTile(
        ::mce::Color,
        bool,
        ::ResourceLocation const&,
        ::ResourceLocation,
        ::mce::Color const&,
        ::TintMapColor const&,
        ::TintMapColor const&,
        bool,
        ::cg::TextureSetLayerType const
    );
#endif

    ::TextureAtlasTile& operator=(::TextureAtlasTile const&) = default;

    ::TextureAtlasTile& operator=(::TextureAtlasTile&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureAtlasTile();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::TextureAtlasTile&& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
