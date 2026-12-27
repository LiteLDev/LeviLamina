#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/renderer/texture/TextureAtlas.h"

// auto generated inclusion list
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class BannerModel;
class BaseActorRenderContext;
class BlockActor;
class ItemStack;
class ResourceLoadManager;
class ResourcePackManager;
class TextureAtlas;
namespace dragon { struct RenderMetadata; }
namespace mce { class Color; }
namespace mce { class TextureGroup; }
struct BlockActorRenderData;
// clang-format on

class BannerRenderer : public ::BlockActorRenderer {
public:
    // member variables
    // NOLINTBEGIN
    bool                              mAtlasLoaded;
    ::std::unique_ptr<::TextureAtlas> mTextureAtlas;
    ::glm::vec2                       mMaxTileSize;
    ::mce::TexturePtr                 mTexture;
    ::std::unique_ptr<::BannerModel>  mBannerModel;
    ::mce::MaterialPtr                mGuiMaterial;
    ::mce::MaterialPtr                mGuiPoleMaterial;
    ::std::shared_ptr<bool>           mExistanceTracker;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;

    virtual ~BannerRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BannerRenderer(
        ::std::shared_ptr<::mce::TextureGroup>               textureGroup,
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager
    );
#endif

    MCNAPI void _setConstants(
        ::BaseActorRenderContext& baseActorRenderContext,
        int                       index,
        ::std::string             filePath,
        ::mce::Color const&       color
    ) const;

    MCNAPI void _setupBannerConstants(::BaseActorRenderContext& baseActorRenderContext, ::BlockActor& entity);

#if defined(LL_PLAT_C)
    MCNAPI void renderByItem(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              item,
        bool                            longPole
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void renderByItem(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              item,
        bool const                      longPole
    );
#endif

    MCNAPI void renderInGui(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::BlockActor&                   entity,
        float                           x,
        float                           y,
        float                           scale,
        bool                            asStanding,
        float                           lightMultiplier
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BannerRenderer(
        ::std::shared_ptr<::mce::TextureGroup>               textureGroup,
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BannerRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::mce::TextureGroup>               textureGroup,
        ::ResourcePackManager&                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager
    );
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
    MCNAPI void $render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
