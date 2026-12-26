#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/image/ImageFormat.h"
#include "mc/deps/core/math/AlphaUsage.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
class ResourceLocation;
class ResourceLocationPair;
namespace cg { class CompressedImageBuffer; }
#if !defined(LL_PLAT_S)
namespace cg { class ImageBuffer; }
#endif
namespace cg { class ImageResource; }
#if !defined(LL_PLAT_S)
namespace cg { class TextureSetDefinition; }
namespace cg { class TextureSetLayerDefinition; }
#endif
namespace mce { class ImageResourceLoader; }
// clang-format on

namespace TextureSetHelpers {

class TextureSetDefinitionLoader {
public:
    // TextureSetDefinitionLoader inner types declare
    // clang-format off
    class ResourceHelper;
    // clang-format on

    // TextureSetDefinitionLoader inner types define
    enum class ColorPipeline : int {
        Classic = 0,
        Pbr     = 1,
    };

    enum class LoadImageLayerResult : int {
        Ok           = 0,
        NoFile       = 1,
        NoLayer      = 2,
        ErrorLoading = 3,
    };

    enum class LoadMode : int {
        ExplicitDefinitionOnly = 0,
        ImageDescription       = 1,
        AllLayers              = 2,
    };

    class ResourceHelper {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::mce::ImageResourceLoader> mImageResourceLoader;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        virtual ~ResourceHelper() = default;
#endif

#if !defined(LL_PLAT_S)
        virtual ~ResourceHelper();
#endif

        virtual ::ResourceLocation getBackCompatResourceLocation(::ResourceLocation const& resourceLocation) const;

        virtual ::std::optional<uint>
        getPackStackIndexOfNoExtensionOrImage(::ResourceLocation const& resourceLocation) const;

        virtual ::std::optional<uint> getPackStackIndexOfTextureSet(::ResourceLocation const& resourceLocation) const;

#if !defined(LL_PLAT_A)
        virtual bool loadResourceOfExtensions(
            ::ResourceLocationPair const&    resourceLocationPair,
            ::std::string&                   resourceStream,
            ::gsl::span<::std::string const> extensions
        ) const;
#endif

#if defined(LL_PLAT_A)
        virtual bool loadResourceOfExtensions(
            ::ResourceLocationPair const&    resourceLocationPair,
            ::std::string&                   resourceStream,
            ::gsl::span<::std::string const> extensions
        ) const;
#endif

        virtual bool loadResource(::ResourceLocation const& resourceLocation, ::std::string& resourceStream) const;

#if !defined(LL_PLAT_A)
        virtual bool loadImageResourceFromMemory(
            ::std::shared_ptr<::cg::ImageResource>& out,
            ::std::string const&                    buffer,
            ::ResourceLocationPair const&           resourceLocationPair,
            ::mce::AlphaUsage                       alphaUsage,
            ::mce::ImageFormat const&               desiredImageFormat
        ) const;
#endif

#if defined(LL_PLAT_A)
        virtual bool loadImageResourceFromMemory(
            ::std::shared_ptr<::cg::ImageResource>& out,
            ::std::string const&                    buffer,
            ::ResourceLocationPair const&           resourceLocationPair,
            ::mce::AlphaUsage const                 alphaUsage,
            ::mce::ImageFormat const&               desiredImageFormat
        ) const;
#endif

        virtual bool loadCompressedImageFromMemory(::cg::CompressedImageBuffer& out, ::std::string const& buffer) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ResourceHelper() = default;

        explicit ResourceHelper(::std::shared_ptr<::mce::ImageResourceLoader>);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ::ResourceLocation $getBackCompatResourceLocation(::ResourceLocation const& resourceLocation) const;

        MCNAPI ::std::optional<uint>
        $getPackStackIndexOfNoExtensionOrImage(::ResourceLocation const& resourceLocation) const;

        MCNAPI ::std::optional<uint> $getPackStackIndexOfTextureSet(::ResourceLocation const& resourceLocation) const;
#endif

#if defined(LL_PLAT_C)
        MCNAPI bool $loadResourceOfExtensions(
            ::ResourceLocationPair const&    resourceLocationPair,
            ::std::string&                   resourceStream,
            ::gsl::span<::std::string const> extensions
        ) const;
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool $loadResourceOfExtensions(
            ::ResourceLocationPair const&    resourceLocationPair,
            ::std::string&                   resourceStream,
            ::gsl::span<::std::string const> extensions
        ) const;
#endif

#if !defined(LL_PLAT_S)
        MCNAPI bool $loadResource(::ResourceLocation const& resourceLocation, ::std::string& resourceStream) const;
#endif

#if defined(LL_PLAT_C)
        MCNAPI bool $loadImageResourceFromMemory(
            ::std::shared_ptr<::cg::ImageResource>& out,
            ::std::string const&                    buffer,
            ::ResourceLocationPair const&           resourceLocationPair,
            ::mce::AlphaUsage                       alphaUsage,
            ::mce::ImageFormat const&               desiredImageFormat
        ) const;
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool $loadImageResourceFromMemory(
            ::std::shared_ptr<::cg::ImageResource>& out,
            ::std::string const&                    buffer,
            ::ResourceLocationPair const&           resourceLocationPair,
            ::mce::AlphaUsage const                 alphaUsage,
            ::mce::ImageFormat const&               desiredImageFormat
        ) const;
#endif

#if !defined(LL_PLAT_S)
        MCNAPI bool $loadCompressedImageFromMemory(::cg::CompressedImageBuffer& out, ::std::string const& buffer) const;
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::TextureSetHelpers::TextureSetDefinitionLoader::LoadImageLayerResult _loadImageLayer(
        ::std::shared_ptr<::cg::TextureSetDefinition>                          textureSetDefinition,
        ::Bedrock::NotNullNonOwnerPtr<::cg::TextureSetLayerDefinition const>   layer,
        ::TextureSetHelpers::TextureSetDefinitionLoader::ResourceHelper const& resourceHelper
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool _loadImageLayers(
        ::ResourceLocation const&                                        resourceLocation,
        ::std::shared_ptr<::cg::TextureSetDefinition>                    textureSetDefinition,
        ::TextureSetHelpers::TextureSetDefinitionLoader::LoadMode const& loadMode,
        ::TextureSetHelpers::TextureSetDefinitionLoader::ColorPipeline const&,
        ::TextureSetHelpers::TextureSetDefinitionLoader::ResourceHelper const& resourceHelper
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::shared_ptr<::cg::TextureSetDefinition> loadOrCreateTextureSetDefinition(
        ::ResourceLocation const&                                              resourceLocation,
        ::TextureSetHelpers::TextureSetDefinitionLoader::LoadMode const&       loadMode,
        ::TextureSetHelpers::TextureSetDefinitionLoader::ColorPipeline const&  colorMode,
        ::cg::ImageBuffer const&                                               missingImage,
        ::TextureSetHelpers::TextureSetDefinitionLoader::ResourceHelper const& resourceHelper,
        bool                                                                   needsDecompression
    );

    MCNAPI static ::std::shared_ptr<::cg::TextureSetDefinition> loadOrCreateTextureSetDefinition(
        ::ResourceLocationPair const&                                          resourceLocationPair,
        ::TextureSetHelpers::TextureSetDefinitionLoader::LoadMode const&       loadMode,
        ::TextureSetHelpers::TextureSetDefinitionLoader::ColorPipeline const&  colorMode,
        ::cg::ImageBuffer const*                                               optionalMissingImage,
        ::TextureSetHelpers::TextureSetDefinitionLoader::ResourceHelper const& resourceHelper,
        bool                                                                   needsDecompression
    );

    MCNAPI static ::std::shared_ptr<::cg::TextureSetDefinition> makeDefinitionFromImageBuffer(
        ::ResourceLocationPair const& resourceLocationPair,
        ::cg::ImageBuffer const*      optionalImageBuffer,
        bool                          isMissingTexture,
        bool                          needsDecompression
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI static bool _loadImageLayers(
        ::std::shared_ptr<::cg::TextureSetDefinition>                          textureSetDefinition,
        ::TextureSetHelpers::TextureSetDefinitionLoader::LoadMode const&       loadMode,
        ::TextureSetHelpers::TextureSetDefinitionLoader::ResourceHelper const& resourceHelper
    );
#endif
    // NOLINTEND
};

} // namespace TextureSetHelpers
