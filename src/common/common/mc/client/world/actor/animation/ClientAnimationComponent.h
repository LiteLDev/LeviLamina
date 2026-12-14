#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/actor/SkeletalHierarchyIndex.h"
#endif
#include "mc/world/actor/animation/AnimationComponent.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ActorAnimationPlayer;
class ActorRenderData;
class ApplyAnimationContext;
class BaseActorRenderContext;
class BoneOrientation;
class DataDrivenGeometry;
class DataDrivenModel;
class Matrix;
class RenderParams;
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct RenderControllerToProcess;
#endif
// clang-format on

class ClientAnimationComponent : public ::AnimationComponent {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::vector<::RenderControllerToProcess> mRenderControllersToProcess;
    ::std::vector<::SkeletalHierarchyIndex>    mSkeletalHierarchiesToProcess;
    ::std::vector<::Matrix>                    mQueryableBoneOrientations;
    void const*                                mLastModelInitializedWith;
    bool                                       mAreRenderControllersConstant;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ClientAnimationComponent() /*override*/;

    virtual ::ClientAnimationComponent* tryGetClient() /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void visitApplyContext(
        ::brstd::function_ref<void(::ApplyAnimationContext const&) const, void(::ApplyAnimationContext const&)> visitor
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void visitApplyContext(
        ::brstd::function_ref<void(::ApplyAnimationContext const&) const, void(::ApplyAnimationContext const&)> visitor
    ) const /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual void updateQueryableGeometryBoneOrientations() /*override*/;

    virtual ::gsl::span<::SkeletalHierarchyIndex const> getSkeletalHierarchiesToProcess() const /*override*/;

    virtual void setDirty() /*override*/;

    virtual void initializeClientAnimationComponent(
        ::std::function<void(::ActorAnimationPlayer&)> animationComponentInitFunction
    ) /*override*/;

    virtual void ensureClientAnimationComponentIsInitialized() /*override*/;

    virtual float _getActorRenderDeltaTime(::ActorRenderData const& data) const /*override*/;

    virtual ::Matrix const* getQueryableBoneOrientation(uint64 boneNameHash) const /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool attemptToSetParentBoneMapping(
        ::ClientAnimationComponent& parentAnimationComponent,
        ::BoneOrientation&          childBoneOrientation
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::BoneOrientation>& getBoneOrientationsFromGeometry(
        ::DataDrivenGeometry const& sourceGeo
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::RenderControllerToProcess>& getRenderControllersToProcess();

    MCNAPI ::std::vector<::SkeletalHierarchyIndex>& getSkeletalHierarchiesToProcess();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::RenderParams& prepRenderParamsForActorRendering(
        ::ActorRenderData&                   actorRenderData,
        ::BaseActorRenderContext*            baseActorRenderContext,
        ::std::shared_ptr<::DataDrivenModel> model,
        float                                frameAlpha
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void updateRenderControllersToProcess(
        ::std::shared_ptr<::DataDrivenModel> itemModel,
        ::RenderParams&                      renderParamsToUseForRenderControllerEvalulation
    );
#endif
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
    MCNAPI ::ClientAnimationComponent* $tryGetClient();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $visitApplyContext(
        ::brstd::function_ref<void(::ApplyAnimationContext const&) const, void(::ApplyAnimationContext const&)> visitor
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $visitApplyContext(
        ::brstd::function_ref<void(::ApplyAnimationContext const&) const, void(::ApplyAnimationContext const&)> visitor
    ) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $updateQueryableGeometryBoneOrientations();

    MCNAPI ::gsl::span<::SkeletalHierarchyIndex const> $getSkeletalHierarchiesToProcess() const;

    MCNAPI void $setDirty();

    MCNAPI void
    $initializeClientAnimationComponent(::std::function<void(::ActorAnimationPlayer&)> animationComponentInitFunction);

    MCNAPI void $ensureClientAnimationComponentIsInitialized();

    MCNAPI float $_getActorRenderDeltaTime(::ActorRenderData const& data) const;

    MCNAPI ::Matrix const* $getQueryableBoneOrientation(uint64 boneNameHash) const;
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
