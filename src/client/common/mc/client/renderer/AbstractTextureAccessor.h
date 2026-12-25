#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace cg { class ImageBuffer; }
namespace mce { struct TextureDescription; }
struct BedrockTextureData;
// clang-format on

class AbstractTextureAccessor {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AbstractTextureAccessor() = default;

    virtual ::cg::ImageBuffer*
    insertImageIntoCache(::ResourceLocation const& resourceLocation, ::cg::ImageBuffer&& imageBuffer) = 0;

#if defined(LL_PLAT_C)
    virtual ::cg::ImageBuffer*
    getCachedImageOrLoadSync(::ResourceLocation const& resourceLocation, bool forceReload) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::cg::ImageBuffer*
    getCachedImageOrLoadSync(::ResourceLocation const& resourceLocation, bool const forceReload) = 0;
#endif

    virtual ::cg::ImageBuffer* getCachedImage(::ResourceLocation const& resourceLocation) const = 0;

    virtual void setTextureMetadata(
        ::ResourceLocation const&        resourceLocation,
        ::mce::TextureDescription const& textureDescription
    ) = 0;

    virtual ::BedrockTextureData const* getBedrockTextureData(::ResourceLocation const& resourceLocation) const = 0;

#if defined(LL_PLAT_C)
    virtual bool isLoaded(
        ::ResourceLocation const& resourceLocation,
        bool                      ignoreCreation,
        ::cg::TextureSetLayerType textureType
    ) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool isLoaded(
        ::ResourceLocation const&       resourceLocation,
        bool                            ignoreCreation,
        ::cg::TextureSetLayerType const textureType
    ) const = 0;
#endif

    virtual ::cg::ImageBuffer const& getMissingImageBuffer() const = 0;
    // NOLINTEND
};
