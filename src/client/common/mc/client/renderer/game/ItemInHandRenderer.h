#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/ActorShaderManager.h"
#include "mc/client/renderer/game/ItemInHandRenderFrameId.h"
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/minecraft_renderer/game/ItemContextFlags.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/renderer/MatrixStack.h"
#if defined(LL_PLAT_A)
#include "mc/world/item/HandSlot.h"
#endif
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/block/BlockShape.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BannerBlockActor;
class BaseActorRenderContext;
class Block;
class BlockTessellator;
class BlockType;
class ConduitBlockActor;
class DecoratedPotBlockActor;
class IClientInstance;
class ItemRenderCall;
class Level;
class Mob;
class Player;
class SerializedActorBlockActor;
class Tessellator;
class TextureTessellator;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace dragon { struct RenderMetadata; }
namespace mce { class Camera; }
namespace mce { class TextureGroup; }
namespace mce { struct ViewportInfo; }
namespace mce::framebuilder { struct FrameLightingModelCapabilities; }
struct Brightness;
// clang-format on

class ItemInHandRenderer : public ::ActorShaderManager {
public:
    // ItemInHandRenderer inner types declare
    // clang-format off
    struct HandAnimationState;
    struct OffsetForLowAspectRatio;
    // clang-format on

    // ItemInHandRenderer inner types define
    using RenderMap = ::std::map<::ItemInHandRenderFrameId, ::ItemRenderCall>;

    struct HandAnimationState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ItemStack mItem;
        int         mSlot;
        float       mHeight;
        float       mPreviousHeight;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~HandAnimationState();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct OffsetForLowAspectRatio {
    public:
        // OffsetForLowAspectRatio inner types declare
        // clang-format off
        struct Scoped;
        // clang-format on

        // OffsetForLowAspectRatio inner types define
        enum class Direction : uchar {
            Left  = 0,
            Right = 1,
        };

        struct Scoped {
        public:
            // member variables
            // NOLINTBEGIN
            ::ItemInHandRenderer::OffsetForLowAspectRatio::Direction mDirection;
            ::MatrixStack::MatrixStackRef&                           mWorldMatrix;
            ::mce::ViewportInfo const&                               mViewportInfo;
            ::mce::Camera const&                                     mCamera;
            bool                                                     mIsFirstPerson;
            float                                                    mXScale;
            bool                                                     mApplied;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI Scoped(
                ::ItemInHandRenderer::OffsetForLowAspectRatio::Direction direction,
                ::MatrixStack::MatrixStackRef&                           worldMatrix,
                ::mce::ViewportInfo const&                               viewportInfo,
                ::mce::Camera const&                                     camera,
                bool                                                     isFirstPerson,
                float                                                    xScale
            );
#endif

            MCNAPI ~Scoped();
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            Scoped(
                ::ItemInHandRenderer::OffsetForLowAspectRatio::Direction direction,
                ::MatrixStack::MatrixStackRef&                           worldMatrix,
                ::mce::ViewportInfo const&                               viewportInfo,
                ::mce::Camera const&                                     camera,
                bool                                                     isFirstPerson,
                float                                                    xScale
            );
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Scoped& operator=(Scoped const&);
            Scoped();
            Scoped(Scoped const&);
            // NOLINTEND

        public:
            // constructor thunks
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI void* $constructor(
                ::ItemInHandRenderer::OffsetForLowAspectRatio::Direction direction,
                ::MatrixStack::MatrixStackRef&                           worldMatrix,
                ::mce::ViewportInfo const&                               viewportInfo,
                ::mce::Camera const&                                     camera,
                bool                                                     isFirstPerson,
                float                                                    xScale
            );
#endif
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
            MCNAPI void $destructor();
            // NOLINTEND
        };
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&                                      mClient;
    ::std::unique_ptr<::TextureTessellator>                 mTextureTessellator;
    ::ll::UntypedStorage<8, 336>                            mHandAnimationState;
    ::BlockTessellator&                                     mBlockTessellator;
    ::mce::MaterialPtr                                      mMatOpaqueBlock;
    ::mce::MaterialPtr                                      mMatOpaqueBlockColor;
    ::mce::MaterialPtr                                      mMatAlphaBlock;
    ::mce::MaterialPtr                                      mMatItem;
    ::mce::MaterialPtr                                      mMatBlendBlock;
    ::mce::MaterialPtr                                      mMatBlendBlockNoColor;
    ::mce::MaterialPtr                                      mMatAlphaColoredBlock;
    ::mce::MaterialPtr                                      mMatItemMultiColorTint;
    ::mce::MaterialPtr                                      mMatAlphaOneSidedBlock;
    ::mce::MaterialPtr                                      mMatAlphaOneSidedColoredBlock;
    ::mce::MaterialPtr                                      mMatOpaqueBlockGlint;
    ::mce::MaterialPtr                                      mMatAlphaBlockGlint;
    ::mce::MaterialPtr                                      mMatItemGlint;
    ::mce::MaterialPtr                                      mMatFishingLine;
    ::std::array<::mce::MaterialPtr const*, 16>             mMaterialMatrix;
    ::mce::TexturePtr                                       mGlintTexture;
    ::std::unique_ptr<::BannerBlockActor>                   mBannerEntity;
    ::std::unique_ptr<::DecoratedPotBlockActor>             mDecoratedPotEntity;
    ::std::unique_ptr<::SerializedActorBlockActor>          mCopperGolemStatueEntity;
    ::std::unique_ptr<::ConduitBlockActor>                  mConduitEntity;
    ::std::map<::ItemInHandRenderFrameId, ::ItemRenderCall> mRenderObjects;
    ::Matrix                                                mTransform;
    ::Matrix                                                mPreFirstPersonItemRenderProj;
    ::Bedrock::PubSub::Subscription                         mPauseStateChange;
    ::std::chrono::duration<double, ::std::ratio<1, 1>>     mTimer;
    ::std::chrono::steady_clock::time_point                 mLastTime;
    bool                                                    mIsDeferredEnabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemInHandRenderer() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemInHandRenderer(
        ::IClientInstance&                     client,
        ::BlockTessellator&                    commonRenderer,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _applyDefaultItemTransforms(
        ::MatrixStack::MatrixStackRef& worldMatrix,
        ::ItemStack const&             item,
        bool                           isInHandItem,
        ::BlockType const*             blockType,
        ::BlockShape                   blockShape,
        ::ItemRenderCall const*        renderObjectCall,
        float                          heldItemScale,
        bool                           posAndRotSetByJSON
    );

    MCNAPI ::ItemRenderCall* _getRenderCall(::Mob* mob, ::ItemStack const& itemInstance, int fallbackFrame);

    MCNAPI void
    _pushSparklerParticles(::BaseActorRenderContext& renderContext, ::ItemStack const& item, ::Level& level);

    MCNAPI ::ItemRenderCall&
    _rebuildItem(::BaseActorRenderContext& renderContext, ::Mob* mob, ::ItemStack const& item, int fallbackFrame);

#if defined(LL_PLAT_C)
    MCNAPI void _renderBannerBlockItem(
        ::BaseActorRenderContext&           renderContext,
        ::dragon::RenderMetadata            renderMetadata,
        ::ItemStack const&                  item,
        ::Actor&                            entity,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor,
        float                               frameAlpha,
        float                               scale
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderBannerBlockItem(
        ::BaseActorRenderContext&           renderContext,
        ::dragon::RenderMetadata const      renderMetadata,
        ::ItemStack const&                  item,
        ::Actor&                            entity,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor,
        float                               frameAlpha,
        float                               scale
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _renderConduitBlockItem(
        ::BaseActorRenderContext&           renderContext,
        ::dragon::RenderMetadata            renderMetadata,
        ::Actor&                            entity,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor,
        float                               frameAlpha
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderConduitBlockItem(
        ::BaseActorRenderContext&           renderContext,
        ::dragon::RenderMetadata const      renderMetadata,
        ::Actor&                            entity,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor,
        float                               frameAlpha
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _renderCopperGolemStatueBlockItem(
        ::BaseActorRenderContext& renderContext,
        ::dragon::RenderMetadata  renderMetadata,
        ::ItemStack const&        item,
        ::Actor&                  entity,
        bool                      isFirstPerson,
        bool                      isInHandItem
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderCopperGolemStatueBlockItem(
        ::BaseActorRenderContext&      renderContext,
        ::dragon::RenderMetadata const renderMetadata,
        ::ItemStack const&             item,
        ::Actor&                       entity,
        bool const                     isFirstPerson,
        bool const                     isInHandItem
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _renderDecoratedPotBlockItem(
        ::BaseActorRenderContext& renderContext,
        ::dragon::RenderMetadata  renderMetadata,
        ::ItemStack const&        item,
        ::Actor&                  entity,
        bool                      isFirstPerson
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderDecoratedPotBlockItem(
        ::BaseActorRenderContext&      renderContext,
        ::dragon::RenderMetadata const renderMetadata,
        ::ItemStack const&             item,
        ::Actor&                       entity,
        bool const                     isFirstPerson
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _renderGlowstickBlockItem(
        ::BaseActorRenderContext&           renderContext,
        ::dragon::RenderMetadata            renderMetadata,
        ::ItemStack const&                  item,
        ::Actor&                            entity,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor,
        float                               frameAlpha,
        ::ItemContextFlags                  itemFlags,
        float                               scale
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderGlowstickBlockItem(
        ::BaseActorRenderContext&           renderContext,
        ::dragon::RenderMetadata const      renderMetadata,
        ::ItemStack const&                  item,
        ::Actor&                            entity,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor,
        float                               frameAlpha,
        ::ItemContextFlags                  itemFlags,
        float                               scale
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _renderMiniMapHand(::BaseActorRenderContext& renderContext, ::Player& player, bool inOffhand);

#if defined(LL_PLAT_C)
    MCAPI void
    _renderPhotoMapItem(::BaseActorRenderContext& renderContext, ::Player& player, float frameAlpha, bool isMainHand);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderPhotoMapItem(
        ::BaseActorRenderContext& renderContext,
        ::Player&                 player,
        float const               frameAlpha,
        bool const                isMainHand
    );
#endif

    MCNAPI void _tessellateBlockItem(
        ::Tessellator&                                             tessellator,
        ::BlockTessellator&                                        t,
        ::Block const&                                             block,
        ::mce::framebuilder::FrameLightingModelCapabilities const& lightingModelCaps
    );

    MCNAPI void clearRenderObjects();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::MaterialPtr const&
    getObjectMaterial(::ItemRenderCall const& renderObject, ::ItemContextFlags itemFlags) const;

    MCNAPI ::mce::TexturePtr const& getObjectTexture(::ItemRenderCall const& renderObject, bool glint) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ItemRenderCall const& getRenderCallAtFrame(
        ::BaseActorRenderContext& renderContext,
        ::ItemStack const&        item,
        int                       frame
    );

#if defined(LL_PLAT_A)
    MCNAPI void onItemUsed(::HandSlot handSlot);
#endif

    MCNAPI void registerPauseManagerCallback(::Bedrock::PubSub::Connector<void(bool)>& connector);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderFirstPerson(
        ::BaseActorRenderContext& renderContext,
        ::Matrix const&           prevProj,
        ::ItemContextFlags        itemFlags
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderItem(
        ::BaseActorRenderContext& renderContext,
        ::Actor&                  entity,
        ::ItemStack const&        item,
        bool                      posAndRotSetByJSON,
        ::ItemContextFlags        itemFlags,
        bool                      useMatrixAsIs,
        bool                      renderingMainHand
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderItemNew(
        ::BaseActorRenderContext& renderContext,
        ::Actor&                  entity,
        ::ItemStack const&        item,
        ::ItemContextFlags        itemFlags,
        ::Brightness              lightEmission
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderObject(
        ::BaseActorRenderContext&       renderContext,
        ::ItemRenderCall const&         renderObject,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemContextFlags              itemFlags
    );

#if defined(LL_PLAT_A)
    MCNAPI void shutdown();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void tessellateAtFrame(::BaseActorRenderContext& renderContext, ::Mob* mob, ::ItemStack const& item, int frame);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemInHandRenderer& operator=(ItemInHandRenderer const&);
    ItemInHandRenderer();
    ItemInHandRenderer(ItemInHandRenderer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _areNotMatchingChemistrySticks(::ItemStack& itemBefore, ::ItemStack const& itemAfter);

#if defined(LL_PLAT_C)
    MCNAPI static ::dragon::RenderMetadata _createRenderMetadata(
        ::BaseActorRenderContext const& renderContext,
        ::Actor const&                  entity,
        ::ItemStack const&              item,
        bool                            isPaperDoll
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::dragon::RenderMetadata _createRenderMetadata(
        ::BaseActorRenderContext const& renderContext,
        ::Actor const&                  entity,
        ::ItemStack const&              item,
        bool const                      isPaperDoll
    );
#endif

    MCNAPI static void _tessellateTextureItem(
        ::BaseActorRenderContext& renderContext,
        ::TextureTessellator&     textureTessellator,
        ::Mob*                    mob,
        ::ItemStack const&        item,
        int                       fallbackFrame,
        ushort&                   heightOut,
        ushort&                   widthOut
    );

#if defined(LL_PLAT_C)
    MCNAPI static void _transformWorldMatrixFromJson(
        ::MatrixStack::MatrixStackRef& worldMatrix,
        ::ItemStack const&             item,
        bool                           isMainHand,
        ::ItemContextFlags             itemFlags,
        float                          textureScale
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _transformWorldMatrixFromJson(
        ::MatrixStack::MatrixStackRef& worldMatrix,
        ::ItemStack const&             item,
        bool const                     isMainHand,
        ::ItemContextFlags             itemFlags,
        float                          textureScale
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) static bool canTessellateAsBlockItem(::ItemStack const& item);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IClientInstance&                     client,
        ::BlockTessellator&                    commonRenderer,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup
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
