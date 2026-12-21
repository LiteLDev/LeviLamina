#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/models/AsyncCachedTextureLoader.h"
#include "mc/client/renderer/ImageBufferResourceManager.h"
#include "mc/client/renderer/ImageCacheMode.h"
#include "mc/client/renderer/TextureLoadMode.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/threading/CountTracker.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core_graphics/ImageBuffer.h"
#include "mc/deps/core_graphics/TextureSetLayerType.h"
#if defined(LL_PLAT_A)
#include "mc/deps/minecraft_renderer/renderer/IsMissingTexture.h"
#endif
#include "mc/deps/minecraft_renderer/renderer/TextureGroupBase.h"
#include "mc/resources/ResourceLoadType.h"
#include "mc/util/texture_set_helpers/TextureSetDefinitionLoader.h"

// auto generated forward declare list
// clang-format off
class BedrockTexture;
class IAdvancedGraphicsOptions;
class ResourceLoadManager;
class ResourceLocationPair;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
namespace cg { class TextureSetDefinition; }
#if defined(LL_PLAT_A)
namespace cg { class TextureSetImageDescription; }
#endif
namespace mce { class ImageResourceLoader; }
namespace mce { class LRUCache; }
namespace mce { class TextureContainer; }
namespace mce { class TexturePtr; }
#if defined(LL_PLAT_A)
namespace mce { struct TextureDescription; }
#endif
namespace mce { struct TextureResourceService; }
#if defined(LL_PLAT_A)
struct BedrockTextureData;
#endif
// clang-format on

namespace mce {

class TextureGroup : public ::Bedrock::EnableNonOwnerReferences, public ::mce::TextureGroupBase {
public:
    // TextureGroup inner types define
    using LoadResult = ::Bedrock::Threading::Async<void>;

    using TextureLoadKey = ::std::pair<::ResourceLocation, ::TextureLoadMode>;

    using TextureMap = ::std::map<::ResourceLocation, ::BedrockTexture>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions>                          mAdvancedGraphicsOptions;
    ::AsyncCachedTextureLoader                                                         mAsyncTextureLoader;
    ::std::map<::ResourceLocation, ::BedrockTexture>                                   mLoadedTextures;
    ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>                               mResourceLoadManager;
    ::mce::TextureResourceService&                                                     mResourceService;
    ::cg::ImageBuffer const                                                            mMissingTexture;
    ::std::shared_ptr<::mce::ImageResourceLoader>                                      mImageResourceLoader;
    ::std::unique_ptr<::TextureSetHelpers::TextureSetDefinitionLoader::ResourceHelper> mTextureSetResourceHelper;
    ::std::map<::ResourceLocation, ::std::optional<uint>>                              mTouchedTextures;
    ::ImageBufferResourceManager                                                       mImageBufferCache;
    ::std::unique_ptr<::mce::LRUCache>                                                 mLRUCache;
    ::std::map<::std::pair<::ResourceLocation, ::TextureLoadMode>, ::Bedrock::Threading::SharedAsync<void>>
                                       mLoadQueueResults;
    ::ll::UntypedStorage<8, 16>        mQueueLoadResultCoroutine;
    ::Bedrock::Threading::CountTracker mPendingLoadTaskCounter;
    ::std::atomic<uint64>              mOutstandingTaskMemory;
    ::std::atomic<uint64>              mOutstandingTaskCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextureGroup() /*override*/;

#if defined(LL_PLAT_C)
    virtual ::mce::TexturePtr getTexture(
        ::ResourceLocation const& resourceLocation,
        bool                      forceReload,
        ::std::optional<uint>     optLoadOrder,
        ::cg::TextureSetLayerType textureType
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::mce::TexturePtr getTexture(
        ::ResourceLocation const&       resourceLocation,
        bool const                      forceReload,
        ::std::optional<uint>           optLoadOrder,
        ::cg::TextureSetLayerType const textureType
    );
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TextureGroup(
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> advancedGraphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>      resourceLoadManager,
        ::mce::TextureResourceService&                            textureResourceService
    );

    MCNAPI TextureGroup(
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> advancedGraphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>      resourceLoadManager,
        ::mce::TextureResourceService&                            textureResourceService,
        ::std::shared_ptr<::mce::ImageResourceLoader>             imageResourceLoader
    );

#if defined(LL_PLAT_C)
    MCNAPI void _loadTextureAsyncUrgentlyIfTouched(
        ::std::pair<::ResourceLocation, ::TextureLoadMode> const& textureLoadKey,
        ::std::optional<::ResourceLoadType>                       optionalLoadType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _loadTextureAsyncUrgentlyIfTouched(
        ::std::pair<::ResourceLocation, ::TextureLoadMode> const& textureLoadKey,
        ::std::optional<::ResourceLoadType> const                 optionalLoadType
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _loadTexturesAsync(
        ::gsl::span<::ResourceLocationPair> locationPairs,
        ::std::optional<::ResourceLoadType> resourceLoadType
    );

    MCNAPI void addEmptyTexture(::ResourceLocation const& resourceLocation, int width, int height);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addEmptyTexture(::ResourceLocation const& resourceLocation, int const width, int const height);

    MCNAPI void clearCPUStorage();
#endif

    MCNAPI void enableLRUCache(uint64 cacheSize);

    MCNAPI uint64 estimateMemoryUsage() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BedrockTextureData const* getBedrockTextureData(::ResourceLocation const& resourceLocation) const;

    MCNAPI ::cg::ImageBuffer* getCachedImage(::ResourceLocation const& resourceLocation) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::cg::ImageBuffer* getCachedImageOrLoadAsync(::ResourceLocation const& imageToLoad);

#if defined(LL_PLAT_C)
    MCAPI ::cg::ImageBuffer* getCachedImageOrLoadSync(::ResourceLocation const& resourceLocation, bool forceReload);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::cg::ImageBuffer*
    getCachedImageOrLoadSync(::ResourceLocation const& resourceLocation, bool const forceReload);

    MCNAPI ::ImageBufferResourceManager getImageBufferResourceManagerCopy() const;

    MCNAPI ::cg::ImageBuffer const& getMissingImageBuffer() const;

    MCNAPI ::cg::ImageBuffer*
    insertImageIntoCache(::ResourceLocation const& resourceLocation, ::cg::ImageBuffer&& imageBuffer);
#endif

#if defined(LL_PLAT_C)
    MCAPI bool isLoaded(
        ::ResourceLocation const& resourceLocation,
        bool                      ignoreCreation,
        ::cg::TextureSetLayerType textureType
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isLoaded(
        ::ResourceLocation const&       resourceLocation,
        bool                            ignoreCreation,
        ::cg::TextureSetLayerType const textureType
    ) const;

    MCNAPI ::IsMissingTexture isMissingTexture(::ResourceLocation const& resourceLocation) const;

    MCNAPI bool isReloading() const;
#endif

    MCNAPI ::nonstd::expected<void, ::std::error_condition>
    loadImageSyncAndInsertIntoCache(::ResourceLocation const& resourceLocation, bool splitAsArray);

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::Threading::Async<void> loadTextureAsync(
        ::ResourceLocation const&           resourceLocation,
        ::TextureLoadMode                   textureLoadMode,
        ::std::optional<::ResourceLoadType> resourceLoadType,
        ::std::optional<uint>               optLoadOrder
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<void> loadTextureAsync(
        ::ResourceLocation const&                 resourceLocation,
        ::TextureLoadMode const                   textureLoadMode,
        ::std::optional<::ResourceLoadType> const resourceLoadType,
        ::std::optional<uint> const               optLoadOrder
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI void
    loadTexturesAsync(::gsl::span<::ResourceLocation> locations, ::std::optional<::ResourceLoadType> resourceLoadType);
#endif

    MCNAPI void reloadAllTextures();

#if defined(LL_PLAT_C)
    MCNAPI void reloadImages(
        ::gsl::span<::ResourceLocationPair> imagesToLoadAsync,
        ::gsl::span<::ResourceLocation>     imagesToImmediatelyLoad,
        ::std::vector<::ResourceLocation>   texturesToKeep,
        ::ImageCacheMode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setTextureMetadata(
        ::ResourceLocation const&               resourceLocation,
        ::cg::TextureSetImageDescription const& textureSetImageDescription
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setTextureMetadata(
        ::ResourceLocation const&                                      resourceLocation,
        ::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> textureSetDefinition
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setTextureMetadata(
        ::ResourceLocation const&                                            resourceLocation,
        ::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> const textureSetDefinition
    );

    MCNAPI void
    setTextureMetadata(::ResourceLocation const& resourceLocation, ::mce::TextureDescription const& textureDescription);

    MCNAPI bool shouldLoadPBRResources() const;

    MCNAPI void touchTextureInLRUCache(::ResourceLocation const& resourceLocation);

    MCNAPI void trimLRUCache();
#endif

    MCNAPI void unloadAllTextures();

#if defined(LL_PLAT_C)
    MCAPI bool unloadTexture(::ResourceLocation const& resourceLocation, bool assertOnFailure);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool unloadTexture(::ResourceLocation const& resourceLocation, bool const assertOnFailure);
#endif

#if defined(LL_PLAT_C)
    MCAPI bool updateTextureInPlace(::ResourceLocation const& resourceLocation, ::cg::ImageBuffer imageBuffer);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::BedrockTexture& uploadTexture(
        ::ResourceLocation const& resourceLocation,
        ::cg::ImageBuffer         imageBuffer
    );

    MCNAPI ::BedrockTexture& uploadTexture(
        ::ResourceLocation const&                                      resourceLocation,
        ::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> textureSetDefinition
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::BedrockTexture& uploadTexture(
        ::ResourceLocation const& resourceLocation,
        ::mce::TextureContainer&& textureContainer,
        ::std::string_view        optionalIdentifier
    );

#if defined(LL_PLAT_A)
    MCNAPI void _loadTexturesAsync(
        ::gsl::span<::ResourceLocationPair> const locationPairs,
        ::std::optional<::ResourceLoadType> const resourceLoadType
    );

    MCNAPI void loadTexturesAsync(
        ::gsl::span<::ResourceLocation> const     locations,
        ::std::optional<::ResourceLoadType> const resourceLoadType
    );

    MCNAPI void reloadImages(
        ::gsl::span<::ResourceLocationPair> const imagesToLoadAsync,
        ::gsl::span<::ResourceLocation> const     imagesToImmediatelyLoad,
        ::std::vector<::ResourceLocation>         texturesToKeep,
        ::ImageCacheMode const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureGroup& operator=(TextureGroup const&);
    TextureGroup();
    TextureGroup(TextureGroup const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> advancedGraphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>      resourceLoadManager,
        ::mce::TextureResourceService&                            textureResourceService
    );

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> advancedGraphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>      resourceLoadManager,
        ::mce::TextureResourceService&                            textureResourceService,
        ::std::shared_ptr<::mce::ImageResourceLoader>             imageResourceLoader
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::mce::TexturePtr $getTexture(
        ::ResourceLocation const& resourceLocation,
        bool                      forceReload,
        ::std::optional<uint>     optLoadOrder,
        ::cg::TextureSetLayerType textureType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::TexturePtr $getTexture(
        ::ResourceLocation const&       resourceLocation,
        bool const                      forceReload,
        ::std::optional<uint>           optLoadOrder,
        ::cg::TextureSetLayerType const textureType
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForTextureGroupBase();
#endif
    // NOLINTEND
};

} // namespace mce
