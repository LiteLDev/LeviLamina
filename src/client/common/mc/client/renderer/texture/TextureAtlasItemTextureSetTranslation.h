#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TextureAtlasItemTextureSetTranslation {
public:
    // TextureAtlasItemTextureSetTranslation inner types declare
    // clang-format off
    struct LayerType;
    struct MERSInfo;
    struct NormalInfo;
    struct SingleChannelInfo;
    struct TranslationScale;
    struct MERSTranslation;
    struct NormalTranslation;
    struct SingleChannelTranslation;
    struct Translation;
    struct UniformFloat;
    struct Uniform;
    struct UniformVec3;
    struct MERSUniform;
    struct UniformVec4;
    struct ColorUniform;
    // clang-format on

    // TextureAtlasItemTextureSetTranslation inner types define
    enum class Channel : uchar {
        Red   = 0,
        Green = 1,
        Blue  = 2,
        Alpha = 3,
        X     = 0,
        Y     = 1,
        Z     = 2,
        W     = 3,
    };

#if defined(LL_PLAT_C)
    using AtlasItemData = ::std::variant<
        ::TextureAtlasItemTextureSetTranslation::Translation,
        ::TextureAtlasItemTextureSetTranslation::ColorUniform,
        ::TextureAtlasItemTextureSetTranslation::NormalTranslation,
        ::TextureAtlasItemTextureSetTranslation::MERSTranslation,
        ::TextureAtlasItemTextureSetTranslation::MERSUniform,
        ::TextureAtlasItemTextureSetTranslation::Uniform,
        ::TextureAtlasItemTextureSetTranslation::SingleChannelTranslation>;
#endif

    struct LayerType {};

    struct MERSInfo {};

    struct NormalInfo {};

    struct SingleChannelInfo {};

    struct TranslationScale {};

    struct MERSTranslation : public ::ll::UntypedStorage<4, 24> {};

    struct NormalTranslation : public ::ll::UntypedStorage<4, 24> {};

    struct SingleChannelTranslation : public ::ll::UntypedStorage<4, 24> {};

    struct Translation : public ::ll::UntypedStorage<4, 24> {};

    struct UniformFloat {};

    struct Uniform : public ::ll::UntypedStorage<4, 8> {};

    struct UniformVec3 {};

    struct MERSUniform : public ::ll::UntypedStorage<4, 20> {};

    struct UniformVec4 {};

    struct ColorUniform : public ::ll::UntypedStorage<4, 20> {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkadbbc2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~TextureAtlasItemTextureSetTranslation();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureAtlasItemTextureSetTranslation& operator=(TextureAtlasItemTextureSetTranslation const&);
    TextureAtlasItemTextureSetTranslation();
    TextureAtlasItemTextureSetTranslation(TextureAtlasItemTextureSetTranslation const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
