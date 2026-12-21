#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/resources/MERSTextureMode.h"
#include "mc/deps/minecraft_renderer/resources/NormalTextureMode.h"

// auto generated forward declare list
// clang-format off
namespace mce { class TexturePtr; }
namespace mce { struct ClientTexture; }
struct PBRTexturePtrs;
// clang-format on

class ClientPBRTextureData {
public:
    // ClientPBRTextureData inner types declare
    // clang-format off
    struct ClientMERSTextureData;
    struct ClientNormalTextureData;
    // clang-format on

    // ClientPBRTextureData inner types define
    struct ClientMERSTextureData {};

    struct ClientNormalTextureData {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk9bf604;
    ::ll::UntypedStorage<8, 16> mUnkbba2ce;
    ::ll::UntypedStorage<8, 16> mUnkb4e855;
    ::ll::UntypedStorage<8, 8>  mUnk71e623;
    ::ll::UntypedStorage<8, 8>  mUnk91e226;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ClientPBRTextureData(
        ::PBRTexturePtrs const&  texturePtrs,
        ::mce::TexturePtr const& extra1,
        ::mce::TexturePtr const& extra2
    );

    MCNAPI ClientPBRTextureData(
        ::mce::ClientTexture const* color,
        ::mce::ClientTexture const* mers,
        ::MERSTextureMode const     mersMode,
        ::mce::ClientTexture const* normal,
        ::NormalTextureMode const   normalMode,
        ::mce::ClientTexture const* extra1,
        ::mce::ClientTexture const* extra2
    );

    MCNAPI ::mce::ClientTexture const* const getColorTexture() const;

    MCNAPI ::mce::ClientTexture const* const getExtra1Texture() const;

    MCNAPI ::mce::ClientTexture const* const getExtra2Texture() const;

    MCNAPI ::mce::ClientTexture const* const getMERSTexture() const;

    MCNAPI ::MERSTextureMode const& getMERSTextureMode() const;

    MCNAPI ::mce::ClientTexture const* const getNormalTexture() const;

    MCNAPI ::NormalTextureMode const& getNormalTextureMode() const;

    MCNAPI bool isColorTextureValid() const;

    MCNAPI bool isExtra1TextureValid() const;

    MCNAPI bool isExtra2TextureValid() const;

    MCNAPI bool isMERSTextureValid() const;

    MCNAPI bool isNormalTextureValid() const;

    MCNAPI void setColorTexture(::mce::ClientTexture const& colorTexture);

    MCNAPI void setExtra2Texture(::mce::ClientTexture const& texture);

    MCNAPI void setGlintTexture(::mce::ClientTexture const& glintTexture);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientPBRTextureData() = default;

#if defined(LL_PLAT_C)
    ClientPBRTextureData(
        ::PBRTexturePtrs const&  texturePtrs,
        ::mce::TexturePtr const& extra1,
        ::mce::TexturePtr const& extra2
    );

    ClientPBRTextureData(
        ::mce::ClientTexture const* color,
        ::mce::ClientTexture const* mers,
        ::MERSTextureMode           mersMode,
        ::mce::ClientTexture const* normal,
        ::NormalTextureMode         normalMode,
        ::mce::ClientTexture const* extra1,
        ::mce::ClientTexture const* extra2
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientPBRTextureData& operator=(ClientPBRTextureData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::PBRTexturePtrs const& texturePtrs, ::mce::TexturePtr const& extra1, ::mce::TexturePtr const& extra2);

    MCNAPI void* $constructor(
        ::mce::ClientTexture const* color,
        ::mce::ClientTexture const* mers,
        ::MERSTextureMode const     mersMode,
        ::mce::ClientTexture const* normal,
        ::NormalTextureMode const   normalMode,
        ::mce::ClientTexture const* extra1,
        ::mce::ClientTexture const* extra2
    );
#endif
    // NOLINTEND
};
