#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/client/model/models/SpinAttackModel.h"
#endif
#include "mc/client/renderer/actor/DataDrivenRenderer_tempComponent.h"
#include "mc/client/renderer/actor/V2TempComponentRequirements.h"
#if defined(LL_PLAT_C)
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#endif
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/renderer/MatrixStack.h"
#include "mc/world/actor/player/SkinAdjustments.h"
#include "mc/world/level/block/BlockShape.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorRenderData;
class BaseActorRenderContext;
class Block;
class BlockType;
class BoneOrientation;
class DataDrivenRenderer;
class ItemStack;
class Mob;
#if defined(LL_PLAT_A)
class ModelPart;
#endif
class RenderParams;
#if defined(LL_PLAT_A)
class SpinAttackModel;
#endif
namespace Core { template <typename T0> class PathBuffer; }
namespace dragon { struct RenderMetadata; }
namespace mce { class TextureGroup; }
// clang-format on

class DataDrivenRenderer_tempComponent_HumanoidAdditionalRendering : public ::DataDrivenRenderer_tempComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::SpinAttackModel>   mSpinAttackModel;
    ::std::vector<::mce::TexturePtr>       mArmorTextures;
    ::mce::TexturePtr                      mSpinAttackTex;
    bool                                   mDamageNearbyMobs;
    bool                                   mSneaking;
    float                                  mSwimAmount;
    bool                                   mIsGliding;
    float                                  mGlidingSpeedValue;
    float                                  mUseItemStartupProgress;
    float                                  mUseItemIntervalProgress;
    int                                    mUseItemInvervalAxis;
    ::SkinAdjustments                      mSkinAdjustments;
    ::SkinAdjustments                      mBaseSkinAdjustments;
    float                                  mHoldingHand[2];
    ::ModelPart*                           mHead;
    ::ModelPart*                           mWaist;
    ::ModelPart*                           mBody;
    ::std::vector<::ModelPart*>            mRightArm;
    ::ModelPart*                           mRightSleeve;
    ::ModelPart*                           mLeftArm;
    ::ModelPart*                           mLeftSleeve;
    ::ModelPart*                           mRightLeg;
    ::ModelPart*                           mLeftLeg;
    ::ModelPart*                           mRightItem;
    ::ModelPart*                           mLeftItem;
    ::ModelPart*                           mBodyArmorOffset;
    ::std::weak_ptr<::DataDrivenRenderer>  mRenderer;
    bool                                   mRenderingInventory;
    bool                                   mSetupElytra;
    ::std::shared_ptr<::mce::TextureGroup> mTextureGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void preRender(
        ::BaseActorRenderContext& renderContext,
        ::ActorRenderData&        actorRenderData,
        ::RenderParams&           renderParams
    ) /*override*/;

    virtual void render(
        ::BaseActorRenderContext& renderContext,
        ::ActorRenderData&        actorRenderData,
        ::RenderParams&           renderParams
    ) /*override*/;

    virtual ::V2TempComponentRequirements getV2Requirements() const /*override*/;

    virtual ~DataDrivenRenderer_tempComponent_HumanoidAdditionalRendering() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _renderChestGear(
        ::BaseActorRenderContext&              renderContext,
        ::dragon::RenderMetadata               renderMetadata,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::ItemStack const&                     chestGear,
        ::Mob&                                 mob,
        float                                  actorFrameAlpha
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderChestGear(
        ::BaseActorRenderContext&              renderContext,
        ::dragon::RenderMetadata const         renderMetadata,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::ItemStack const&                     chestGear,
        ::Mob&                                 mob,
        float                                  actorFrameAlpha
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI void _renderHeadGear(
        ::BaseActorRenderContext&         renderContext,
        ::dragon::RenderMetadata          renderMetadata,
        ::ItemStack const&                headGear,
        ::Actor*                          actor,
        ::std::vector<::BoneOrientation>* boneOrientations
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderHeadGear(
        ::BaseActorRenderContext&         renderContext,
        ::dragon::RenderMetadata const    renderMetadata,
        ::ItemStack const&                headGear,
        ::Actor*                          actor,
        ::std::vector<::BoneOrientation>* boneOrientations
    );
#endif

    MCNAPI void _renderMainHandItem(
        ::BaseActorRenderContext&         renderContext,
        ::RenderParams&                   renderParams,
        ::ItemStack const&                ii,
        ::Mob&                            mob,
        ::std::vector<::BoneOrientation>* boneOrientations
    );

    MCNAPI void _renderOffHandItem(
        ::BaseActorRenderContext&         renderContext,
        ::ItemStack const&                offhandItemInstance,
        ::Mob&                            mob,
        ::std::vector<::BoneOrientation>* boneOrientations
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataDrivenRenderer_tempComponent_HumanoidAdditionalRendering(
        ::std::shared_ptr<::DataDrivenRenderer>,
        ::std::shared_ptr<::mce::TextureGroup>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenRenderer_tempComponent_HumanoidAdditionalRendering();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _applyBlockItemTransforms(
        ::MatrixStack::MatrixStackRef& worldMatrix,
        ::BlockType const*             block,
        ::BlockShape                   blockShape,
        bool                           isMainHand
    );

#if defined(LL_PLAT_C)
    MCNAPI static void _applyDataDrivenBlockItemTransforms(
        ::MatrixStack::MatrixStackRef& worldMatrix,
        ::Block const&                 block,
        bool                           isMainHand
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _applyDataDrivenBlockItemTransforms(
        ::MatrixStack::MatrixStackRef& worldMatrix,
        ::Block const&                 block,
        bool const                     isMainHand
    );
#endif

    MCNAPI static bool _shouldRenderOffHandItem(::Mob const& mob, ::ItemStack const& offhandItemInstance);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::std::string> const& ELYTRA_TEXTURE_LOCATION();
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
    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $preRender(
        ::BaseActorRenderContext& renderContext,
        ::ActorRenderData&        actorRenderData,
        ::RenderParams&           renderParams
    );

    MCNAPI void
    $render(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData, ::RenderParams& renderParams);

    MCNAPI ::V2TempComponentRequirements $getV2Requirements() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
