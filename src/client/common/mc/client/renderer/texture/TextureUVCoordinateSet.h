#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/texture/IsotropicFaceData.h"
#include "mc/deps/core/resource/ResourceLocation.h"

struct TextureUVCoordinateSet {
public:
    // member variables
    // NOLINTBEGIN
    float               weight;
    float               _u0;
    float               _v0;
    float               _u1;
    float               _v1;
    ushort              _texSizeW;
    ushort              _texSizeH;
    ushort              _sourceImageWidth;
    ushort              _sourceImageHeight;
    ::ResourceLocation  sourceFileLocation;
    ::IsotropicFaceData mIsotropicFaceData;
    short               textureSetTranslationIndex;
    ushort              mPBRTextureDataHandle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) TextureUVCoordinateSet();

    MCNAPI TextureUVCoordinateSet(
        float              u0,
        float              v0,
        float              u1,
        float              v1,
        ushort             texWidth,
        ushort             texHeight,
        ::ResourceLocation file,
        float              w,
        ushort             pbrTextureDataHandle,
        ushort             sourceImageWidth,
        ushort             sourceImageHeight
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~TextureUVCoordinateSet();

    MCNAPI ::TextureUVCoordinateSet getFlippedHorizontal() const;

    MCNAPI ::TextureUVCoordinateSet getFlippedVertically() const;

#if defined(LL_PLAT_A)
    MCNAPI float offsetHeight(float percent, float startHeight) const;

    MCNAPI float offsetHeightPixel(float pixels, float startHeight) const;

    MCNAPI float offsetWidthPixel(float pixels, float startWidth) const;
#endif

#if defined(LL_PLAT_C)
    MCFOLD ::TextureUVCoordinateSet& operator=(::TextureUVCoordinateSet const&);
#endif

    MCNAPI bool operator==(::TextureUVCoordinateSet const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI void setTextureFrom(::TextureUVCoordinateSet const& source, float u0, float u1, float v0, float v1);
#endif

    MCNAPI ::TextureUVCoordinateSet subTexture(float u0ffset, float v0ffset, int sizeW, int sizeH) const;

#if defined(LL_PLAT_A)
    MCNAPI TextureUVCoordinateSet(::TextureUVCoordinateSet const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureUVCoordinateSet(TextureUVCoordinateSet const&);
#endif

#if defined(LL_PLAT_A)
    TextureUVCoordinateSet& operator=(TextureUVCoordinateSet const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TextureUVCoordinateSet fromOldSystem(int tex);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor();

    MCNAPI void* $constructor(
        float              u0,
        float              v0,
        float              u1,
        float              v1,
        ushort             texWidth,
        ushort             texHeight,
        ::ResourceLocation file,
        float              w,
        ushort             pbrTextureDataHandle,
        ushort             sourceImageWidth,
        ushort             sourceImageHeight
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::TextureUVCoordinateSet const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};
