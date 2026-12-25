#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"

// auto generated forward declare list
// clang-format off
class ActorResourceDefinitionGroup;
class BaseActorRenderContext;
class BaseGameVersion;
class Block;
class BlockActorRenderer;
class BlockPos;
class BlockSource;
class BlockTessellator;
class Experiments;
class Font;
class GeometryGroup;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class IVanillaRenderBlockActorComponent;
#if defined(LL_PLAT_A)
class ItemStack;
#endif
class ResourceLoadManager;
class ResourcePackManager;
class Tessellator;
class Vec3;
namespace Bedrock { template <typename T0, typename T1, T0 T2> requires std::is_enum_v<T0> class DenseEnumMap; }
namespace dragon { struct RenderMetadata; }
namespace mce { class MaterialPtr; }
namespace mce { class TextureGroup; }
namespace mce { struct ClientTexture; }
struct NameTagRenderObject;
// clang-format on

class BlockActorRenderDispatcher {
public:
    // BlockActorRenderDispatcher inner types define
    using RendererMap = ::Bedrock::
        DenseEnumMap<::BlockActorRendererId, ::std::unique_ptr<::BlockActorRenderer>, (::BlockActorRendererId)28>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 224> mRenderers;
    ::std::vector<::std::function<void(
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup const> const&,
        ::std::shared_ptr<::mce::TextureGroup>
    )>>
        mGameSpecificRegistrationCallbacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockActorRenderDispatcher();

    MCNAPI void clearEntityRenderers();
#endif

    MCNAPI ::std::vector<::NameTagRenderObject> extractRenderTextObjects(
        ::Font&                              font,
        ::Tessellator&                       tessellator,
        ::IVanillaRenderBlockActorComponent& renderComponent,
        ::std::string const&                 str,
        ::Vec3                               camTargetPos
    );

#if defined(LL_PLAT_A)
    MCNAPI ::BlockActorRenderer* getRenderer(::IVanillaRenderBlockActorComponent& renderComponent);

    MCNAPI ::BlockActorRenderer* getRenderer(::BlockActorRendererId rendererId);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void initializeBlockEntityRenderers(
        ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> const&                      geometryGroup,
        ::std::shared_ptr<::mce::TextureGroup>                                     textureGroup,
        ::BlockTessellator&                                                        blockTessellator,
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup const> const& actorResourceDefinitionGroup,
        ::ResourcePackManager&                                                     resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>                       resourceLoadManager,
        ::BaseGameVersion const&                                                   baseGameVersion,
        ::Experiments const&                                                       experiments
    );

#if defined(LL_PLAT_A)
    MCNAPI void registerAdditionalBlockActorRenderers(
        ::BlockActorRendererId const&           id,
        ::std::unique_ptr<::BlockActorRenderer> blockActorRenderer
    );
#endif

    MCNAPI void registerGameSpecificBlockActorRendererCallback(
        ::std::function<void(
            ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup const> const&,
            ::std::shared_ptr<::mce::TextureGroup>
        )> callback
    );

#if defined(LL_PLAT_C)
    MCAPI void render(
        ::BaseActorRenderContext&                 entityRenderContext,
        ::BlockSource&                            renderSource,
        ::IVanillaRenderBlockActorComponent&      renderComponent,
        ::Block const&                            block,
        bool                                      renderAlphaLayer,
        ::mce::MaterialPtr const&                 forcedMat,
        ::mce::ClientTexture const*               forceTex,
        int                                       breakingAmount,
        ::std::optional<::dragon::RenderMetadata> renderMetadata
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void render(
        ::BaseActorRenderContext&                       entityRenderContext,
        ::BlockSource&                                  renderSource,
        ::IVanillaRenderBlockActorComponent&            renderComponent,
        ::Block const&                                  block,
        bool                                            renderAlphaLayer,
        ::mce::MaterialPtr const&                       forcedMat,
        ::mce::ClientTexture const*                     forceTex,
        int                                             breakingAmount,
        ::std::optional<::dragon::RenderMetadata> const renderMetadata
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI void render(
        ::BaseActorRenderContext&                 entityRenderContext,
        ::BlockSource&                            renderSource,
        ::IVanillaRenderBlockActorComponent&      renderComponent,
        ::Block const&                            block,
        ::Vec3 const&                             renderPos,
        ::BlockPos const&                         worldPos,
        bool                                      renderAlphaLayer,
        ::mce::MaterialPtr const&                 forcedMat,
        ::mce::ClientTexture const*               forceTex,
        int                                       breakingAmount,
        ::std::optional<::dragon::RenderMetadata> renderMetadata
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void render(
        ::BaseActorRenderContext&                       entityRenderContext,
        ::BlockSource&                                  renderSource,
        ::IVanillaRenderBlockActorComponent&            renderComponent,
        ::Block const&                                  block,
        ::Vec3 const&                                   renderPos,
        ::BlockPos const&                               worldPos,
        bool                                            renderAlphaLayer,
        ::mce::MaterialPtr const&                       forcedMat,
        ::mce::ClientTexture const*                     forceTex,
        int                                             breakingAmount,
        ::std::optional<::dragon::RenderMetadata> const renderMetadata
    );

    MCNAPI void renderBanner(
        ::BaseActorRenderContext&       entityRenderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              instance,
        bool const                      longPole
    );

    MCNAPI void renderShulkerBox(
        ::BaseActorRenderContext&       entityRenderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              instance
    );

    MCNAPI void renderSkull(
        ::BaseActorRenderContext&       entityRenderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Vec3 const&                   pos,
        int                             face,
        float                           rot,
        ::HashedString const&           hashedString,
        ::mce::MaterialPtr const*       forcedMat,
        ::mce::ClientTexture const*     forceTex,
        int                             breakingAmount,
        float                           animationValue,
        bool                            isGlint
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BlockActorRenderDispatcher() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
