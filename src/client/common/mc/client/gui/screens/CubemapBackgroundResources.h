#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/minecraft_renderer/resources/ClientTexture.h"
#include "mc/resources/ResourcePackListener.h"

// auto generated forward declare list
// clang-format off
class FrameUpdateContext;
class IClientInstance;
class ResourcePackManager;
namespace mce { class TextureGroup; }
namespace mce { struct TextureResourceService; }
// clang-format on

class CubemapBackgroundResources : public ::Bedrock::EnableNonOwnerReferences, public ::ResourcePackListener {
public:
    // CubemapBackgroundResources inner types define
    enum class CubemapType : int {
        SDR = 0,
        HDR = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                 mIsVanillaCubemap;
    ::Bedrock::NotNullNonOwnerPtr<::ResourcePackManager> mResourcePackManager;
    ::std::array<::mce::TexturePtr, 6>                   mPanoramaImages;
    ::std::array<::ResourceLocation, 6>                  mPanormaResourceLocations;
    ::std::array<::ResourceLocation, 6>                  mPanoramaHDRResourceLocations;
    ::mce::ClientTexture                                 mCubemapTexture;
    ::ResourceLocation                                   mOverlayLocation;
    ::mce::TexturePtr                                    mOverlayTexture;
    int                                                  mTextureRefCount;
    bool                                                 mPrimaryClientUnloaded;
    bool                                                 mPendingRecreateCubemap;
    ::std::optional<bool>                                mHDRTexturesUnavailable;
    ::CubemapBackgroundResources::CubemapType            mCubemapType;
    ::mce::Color                                         mFadeInColor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CubemapBackgroundResources() /*override*/;

    virtual void onActiveResourcePacksChanged(::ResourcePackManager&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CubemapBackgroundResources(
        ::std::shared_ptr<::mce::TextureGroup>           textureGroup,
        ::ResourcePackManager&                           resourcePackManager,
        ::CubemapBackgroundResources::CubemapType const& cubemapType
    );

    MCNAPI void _checkHDRTexturesAvailableAndFallback(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void _unloadPanoramaTextures(::std::shared_ptr<::mce::TextureGroup> textureGroup);

#if defined(LL_PLAT_A)
    MCNAPI void _updateIsVanillaCubemap();
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool arePanoramaTexturesLoadedInGroup(::std::shared_ptr<::mce::TextureGroup> textures) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool arePanoramaTexturesLoadedInGroup(::std::shared_ptr<::mce::TextureGroup> const textures) const;

    MCNAPI void ensurePanoramaTexturesLoadedInGroup(::std::shared_ptr<::mce::TextureGroup> textures) const;
#endif

    MCNAPI void frameUpdate(::IClientInstance& clientInstance, ::FrameUpdateContext& frameUpdateContext);

#if defined(LL_PLAT_A)
    MCNAPI ::mce::ClientTexture getCubemapTexture() const;

    MCNAPI ::mce::Color const& getFadeInColor() const;

    MCNAPI ::mce::TexturePtr const& getOverlayTexture() const;

    MCNAPI ::gsl::span<::mce::TexturePtr const, 6> getPanoramaImages() const;

    MCNAPI bool isPanoramaLoaded() const;

    MCNAPI bool isVanillaCubemap() const;
#endif

    MCNAPI void loadAssets(
        ::mce::TextureResourceService&         textureResourceService,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup
    );

#if defined(LL_PLAT_A)
    MCNAPI void primaryClientLoadAssets(
        ::mce::TextureResourceService&         textureResourceService,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup
    );

    MCNAPI void primaryClientUnloadAssets(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void setFadeInColor(::mce::Color const& color);
#endif

    MCNAPI void unloadAssets(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void updateAssets(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void updateCubemapType(
        ::CubemapBackgroundResources::CubemapType const& cubemapType,
        ::std::shared_ptr<::mce::TextureGroup>           textureGroup
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CubemapBackgroundResources();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::mce::TextureGroup>           textureGroup,
        ::ResourcePackManager&                           resourcePackManager,
        ::CubemapBackgroundResources::CubemapType const& cubemapType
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onActiveResourcePacksChanged(::ResourcePackManager&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForResourcePackListener();
#endif
    // NOLINTEND
};
