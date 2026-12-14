#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/model/models/Model.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/animation/AttachableSlotIndex.h"
#include "mc/world/phys/AABB.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class ActorRenderData;
class ActorResourceDefinition;
class BaseActorRenderContext;
class DataDrivenRenderer;
class ExpressionNode;
class GameVersion;
class ItemStack;
class RenderParams;
class Vec3;
#endif
// clang-format on

#if defined(LL_PLAT_S)
class DataDrivenModel
#else
class DataDrivenModel : public ::Model
#endif
{
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::weak_ptr<::ActorResourceDefinition>                       mResourceDefinition;
    ::HashedString                                                   mName;
    ::std::unordered_map<int, ::std::weak_ptr<::DataDrivenRenderer>> mItemToRendererMap;
    ::AABB                                                           mDefaultPoseAABB;
    bool                                                             mEnableAttachables;
    bool                                                             mHideArmor;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~DataDrivenModel() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit DataDrivenModel(::std::weak_ptr<::ActorResourceDefinition> definitionWeakPtr);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _setArmorTrim(
        ::ItemStack const&                   itemInstance,
        ::std::shared_ptr<::DataDrivenModel> model,
        ::Actor&                             actor,
        ::RenderParams&                      renderParams,
        ::RenderParams&                      childRenderParams
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::AABB calculateDefaultPoseAABB() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float
    executeScript(::HashedString const& scriptName, ::RenderParams& renderParams, float defaultValueIfNoScript);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ExpressionNode getCopyOfScript_defaultIfNone(::HashedString const& name) const;

    MCNAPI ::std::weak_ptr<::DataDrivenRenderer>
    getDataDrivenRenderer(::RenderParams& renderParams, ::ItemStack const& itemInstance);

    MCNAPI ::AABB getOrCalculateDefaultPoseAABB(::BaseActorRenderContext& renderContext);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getResourceDefinitionName() const;

    MCNAPI bool hasScript(::HashedString const& name) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void render(
        ::std::shared_ptr<::DataDrivenRenderer> renderer,
        ::ActorRenderData&                      actorRenderData,
        ::Vec3 const&                           modelTranslationWithWorldRotation,
        ::Vec3 const&                           cameraTargetPos
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void renderAttachable(
        ::ItemStack const&           itemInstance,
        ::AttachableSlotIndex const& attachableSlotIndex,
        ::RenderParams&              renderParams,
        ::Actor&                     actor
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void renderAttachableNoChecks(
        ::ItemStack const&           itemInstance,
        ::AttachableSlotIndex const& attachableSlotIndex,
        ::RenderParams&              renderParams,
        ::Actor&                     actor
    );

    MCNAPI void resolveHeldItemScaleForRender(::RenderParams& renderParams) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setupAttachable(
        ::ItemStack const&           itemInstance,
        ::AttachableSlotIndex const& attachableSlotIndex,
        ::RenderParams&              renderParams,
        ::Actor&                     actor
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setupAttachableNoChecks(
        ::ItemStack const&           itemInstance,
        ::AttachableSlotIndex const& attachableSlotIndex,
        ::RenderParams&              renderParams,
        ::Actor&                     actor,
        bool                         isFirstPerson,
        bool                         runParentSetup
    );

    MCNAPI bool tryExecuteScript(::HashedString const& scriptName, ::RenderParams& renderParams, float& result);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenModel();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void
    resolveHeldItemScaleForRender(::ExpressionNode const& heldItemScaleExpression, ::RenderParams& renderParams);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static bool shouldRenderAttachableOnActor(
        ::ItemStack const&           itemInstance,
        ::AttachableSlotIndex const& attachableSlotIndex,
        bool                         isSpectator,
        bool                         isFirstPerson,
        bool                         isRenderingOnMap,
        bool                         lessThanOrEqualToVersion_1_16_210,
        bool                         hideArmor
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool shouldResolveHeldItemScaleForRender(::RenderParams const& renderParams);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::GameVersion& Version_1_16_210();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::weak_ptr<::ActorResourceDefinition> definitionWeakPtr);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
