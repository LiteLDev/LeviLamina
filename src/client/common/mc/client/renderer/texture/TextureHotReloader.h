#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/texture/TextureAtlasStatus.h"
#include "mc/client/renderer/texture/TextureHotReloaderMode.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core_graphics/MipMapSupport.h"

// auto generated forward declare list
// clang-format off
class IResourceLocationExpander;
class TextureAtlas;
namespace cg { class ImageBuffer; }
namespace cg { class TextureSetImageContainer; }
namespace cg { template <typename T0, typename T1, typename T2, typename T3, typename T4> class ResourceLoader; }
namespace mce { class FileWatcherHandle; }
namespace mce { class TextureGroup; }
namespace mce { struct Image; }
namespace mce { template <typename T0, typename T1> class IResourceWatcher; }
struct ImageResourceManager;
struct StbImageLoadPolicy;
struct StdIoStreamPolicy;
struct TextureAtlasResourceCallbacks;
// clang-format on

struct TextureHotReloader : public ::Bedrock::EnableNonOwnerReferences {
public:
    // TextureHotReloader inner types define
#if defined(LL_PLAT_C)
    using ReloadCallbackType = void(::ResourceLocation const&);

    using StatusCallbackType = void(::TextureAtlasStatus const&);

    using TextureAtlasReloadCallbackType = void(
        ::ResourceLocation const&,
        ::std::shared_ptr<::cg::ImageBuffer>,
        ::std::shared_ptr<::std::unordered_map<::ResourceLocation, ::cg::TextureSetImageContainer>>
    );

    using TextureAtlasTaskEnqueueType = void(::TextureAtlasResourceCallbacks);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::std::map<::ResourceLocation, ::cg::ImageBuffer>> mCachedTextures;
    ::std::unique_ptr<::mce::IResourceWatcher<
        ::cg::ResourceLoader<
            ::std::shared_ptr<::mce::Image>,
            ::ResourceLocation,
            ::StdIoStreamPolicy,
            ::StbImageLoadPolicy,
            ::std::vector<uchar>>,
        ::ImageResourceManager>>
                                                                       mImageWatcher;
    ::std::unique_ptr<::ImageResourceManager>                          mImageResourceManager;
    ::std::unordered_map<::ResourceLocation, ::mce::FileWatcherHandle> mFileWatcherHandles;
    ::TextureHotReloaderMode const                                     mMode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~TextureHotReloader() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~TextureHotReloader() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TextureHotReloader(
        ::std::unique_ptr<::mce::IResourceWatcher<
            ::cg::ResourceLoader<
                ::std::shared_ptr<::mce::Image>,
                ::ResourceLocation,
                ::StdIoStreamPolicy,
                ::StbImageLoadPolicy,
                ::std::vector<uchar>>,
            ::ImageResourceManager>> imageWatcher,
        ::TextureHotReloaderMode     mode
    );

    MCNAPI void cacheTextures(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI bool
    isFileWatched(::ResourceLocation const& resloc, ::IResourceLocationExpander const& resourceLocationExpander);

    MCNAPI void loadCachedTextureData(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void registerAtlas(
        ::TextureAtlas&                                        textureAtlas,
        ::std::shared_ptr<::mce::TextureGroup>                 textureGroup,
        ::IResourceLocationExpander const&                     resourceLocationExpander,
        ::cg::MipMapSupport const&                             mipMapSupport,
        ::std::function<void(::TextureAtlasResourceCallbacks)> textureAtlasTaskEnqueueCallback,
        ::std::function<void(::TextureAtlasStatus const&)>     textureAtlasStatusCallback,
        ::std::function<void(
            ::ResourceLocation const&,
            ::std::shared_ptr<::cg::ImageBuffer>,
            ::std::shared_ptr<::std::unordered_map<::ResourceLocation, ::cg::TextureSetImageContainer>>
        )>                                                     textureAtlasReloadCallback
    );

    MCNAPI void registerTexture(
        ::ResourceLocation const&                        resLoc,
        ::std::shared_ptr<::mce::TextureGroup>           textureGroup,
        ::IResourceLocationExpander const&               resourceLocationExpander,
        ::std::function<void(::ResourceLocation const&)> textureReloadCallback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureHotReloader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::mce::IResourceWatcher<
            ::cg::ResourceLoader<
                ::std::shared_ptr<::mce::Image>,
                ::ResourceLocation,
                ::StdIoStreamPolicy,
                ::StbImageLoadPolicy,
                ::std::vector<uchar>>,
            ::ImageResourceManager>> imageWatcher,
        ::TextureHotReloaderMode     mode
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
