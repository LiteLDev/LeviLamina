#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/AbstractTextureAccessor.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace cg { class ImageBuffer; }
namespace mce { class TextureGroup; }
namespace mce { struct TextureDescription; }
struct BedrockTextureData;
// clang-format on

class TextureAccessor : public ::AbstractTextureAccessor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk806aad;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cg::ImageBuffer*
    insertImageIntoCache(::ResourceLocation const& resourceLocation, ::cg::ImageBuffer&& imageBuffer) /*override*/;

    virtual ::cg::ImageBuffer*
    getCachedImageOrLoadSync(::ResourceLocation const& resourceLocation, bool const forceReload) /*override*/;

    virtual ::cg::ImageBuffer* getCachedImage(::ResourceLocation const& resourceLocation) const /*override*/;

    virtual void setTextureMetadata(
        ::ResourceLocation const&        resourceLocation,
        ::mce::TextureDescription const& textureDescription
    ) /*override*/;

    virtual ::BedrockTextureData const* getBedrockTextureData(::ResourceLocation const& resourceLocation) const
        /*override*/;

    virtual bool isLoaded(
        ::ResourceLocation const&       resourceLocation,
        bool                            ignoreCreation,
        ::cg::TextureSetLayerType const textureType
    ) const /*override*/;

    virtual ::cg::ImageBuffer const& getMissingImageBuffer() const /*override*/;

    virtual ~TextureAccessor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TextureAccessor(::Bedrock::NotNullNonOwnerPtr<::mce::TextureGroup> textureGroup);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureAccessor() = default;

#if defined(LL_PLAT_C)
    explicit TextureAccessor(::Bedrock::NotNullNonOwnerPtr<::mce::TextureGroup> textureGroup);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureAccessor& operator=(TextureAccessor const&);
    TextureAccessor(TextureAccessor const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::mce::TextureGroup> textureGroup);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cg::ImageBuffer*
    $insertImageIntoCache(::ResourceLocation const& resourceLocation, ::cg::ImageBuffer&& imageBuffer);

    MCNAPI ::cg::ImageBuffer*
    $getCachedImageOrLoadSync(::ResourceLocation const& resourceLocation, bool const forceReload);

    MCNAPI ::cg::ImageBuffer* $getCachedImage(::ResourceLocation const& resourceLocation) const;

    MCNAPI void $setTextureMetadata(
        ::ResourceLocation const&        resourceLocation,
        ::mce::TextureDescription const& textureDescription
    );

    MCNAPI ::BedrockTextureData const* $getBedrockTextureData(::ResourceLocation const& resourceLocation) const;

    MCNAPI bool $isLoaded(
        ::ResourceLocation const&       resourceLocation,
        bool                            ignoreCreation,
        ::cg::TextureSetLayerType const textureType
    ) const;

    MCNAPI ::cg::ImageBuffer const& $getMissingImageBuffer() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
