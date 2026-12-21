#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
class TintMapColor;
namespace mce { class Color; }
// clang-format on

class TextureData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mUnk1d4212;
    ::ll::UntypedStorage<4, 24>                    mUnk1c5cb4;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mUnkcfdb0d;
    ::ll::UntypedStorage<4, 24>                    mUnka15f51;
    ::ll::UntypedStorage<4, 16>                    mUnk5ef889;
    ::ll::UntypedStorage<4, 64>                    mUnk7bd572;
    ::ll::UntypedStorage<4, 64>                    mUnkf56939;
    ::ll::UntypedStorage<1, 1>                     mUnkfaf113;
    ::ll::UntypedStorage<1, 1>                     mUnk1cb6fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI TextureData(
        ::ResourceLocation const& location,
        ::ResourceLocation const& tintMapLocation,
        ::mce::Color const&       tintColor,
        ::TintMapColor const&     multiChannelTintBaseColor,
        ::TintMapColor const&     multiChannelTintColor,
        bool                      multiChannelTint,
        ::cg::TextureSetLayerType textureSetLayerType
    );

    MCNAPI TextureData(::TextureData const&);

    MCNAPI TextureData(::TextureData&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TextureData(
        ::ResourceLocation const&       location,
        ::ResourceLocation const&       tintMapLocation,
        ::mce::Color const&             tintColor,
        ::TintMapColor const&           multiChannelTintBaseColor,
        ::TintMapColor const&           multiChannelTintColor,
        bool                            multiChannelTint,
        ::cg::TextureSetLayerType const textureSetLayerType
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureData& operator=(TextureData const&);
    TextureData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::ResourceLocation const& location,
        ::ResourceLocation const& tintMapLocation,
        ::mce::Color const&       tintColor,
        ::TintMapColor const&     multiChannelTintBaseColor,
        ::TintMapColor const&     multiChannelTintColor,
        bool                      multiChannelTint,
        ::cg::TextureSetLayerType textureSetLayerType
    );

    MCNAPI void* $constructor(::TextureData const&);

    MCNAPI void* $constructor(::TextureData&&);
#endif
    // NOLINTEND
};
