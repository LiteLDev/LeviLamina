#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/minecraft_renderer/game/ShadowContext.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#endif
#include "mc/util/MolangScriptArg.h"
#include "mc/world/actor/animation/AttachableSlotIndex.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/response/ResponseParameterContext.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorRenderData;
class AnimationComponent;
class BaseActorRenderContext;
class Block;
class BlockSource;
class DataDrivenModel;
class IBlockWorldGenAPI;
class ILevel;
class ItemStackBase;
class MolangVariableMap;
namespace ParticleSystem { class ParticleEmitter; }
// clang-format on

class RenderParams {
public:
    // RenderParams inner types declare
    // clang-format off
    struct Flags;
    // clang-format on

    // RenderParams inner types define
    struct Flags {
    public:
        // member variables
        // NOLINTBEGIN
        uint mIsChild;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BaseActorRenderContext*          mBaseActorRenderContext;
    ::MolangVariableMap*               mVariables;
    ::AnimationComponent*              mAnimationComponent;
    ::AnimationComponent*              mRootAnimationComponent;
    ::std::weak_ptr<::DataDrivenModel> mModel;
    ::ResponseParameterContext         mSourceContext;
    ::Actor*                           mActor;
    ::Actor*                           mOther;
    ::Actor*                           mPlayer;
    ::Actor*                           mTarget;
    ::Actor*                           mParent;
    ::Actor*                           mBaby;
    ::Actor*                           mDamager;
    ::ILevel*                          mLevel;
    ::ItemStackBase*                   mItemStackBasePtr;
    ::Block const*                     mBlock;
    ::BlockPos                         mBlockPos;
    ::BlockSource*                     mBlockSource;
    ::ActorRenderData*                 mActorRenderData;
    ::ParticleSystem::ParticleEmitter* mParticleEmitter;
    ::IBlockWorldGenAPI*               mBlockPlacementTarget;
    ushort                             mSubRenderLayerIndex;
    ::std::function<float()>           mRandomFunction;
    float                              mCameraDistance;
    ::ShadowContext                    mShadowContext;
    float                              mParams[8];
    ::MolangScriptArg                  mThisValue;
    ::MolangScriptArg                  mScratchValue;
    float                              mHeldItemScale;
    ::RenderParams::Flags              mFlags;
    ::Vec3                             mClickPos;
    ::AttachableSlotIndex              mSlotIndex;
    bool                               mIsDitheringEnabled;
    // NOLINTEND

#if defined(LL_PLAT_S)
public:
    RenderParams& operator=(RenderParams const&) = default;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderParams();
#endif

    MCNAPI RenderParams(::RenderParams const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~RenderParams();

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getActorTarget(::SharedTypes::Legacy::FilterSubject const subject) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::RenderParams& init(
        ::BaseActorRenderContext*            baseActorRenderContext,
        ::Actor*                             actor,
        ::AnimationComponent*                animationComponent,
        ::MolangVariableMap*                 variableMap,
        ::std::shared_ptr<::DataDrivenModel> model,
        float                                frameAlpha,
        float                                modelScale,
        bool                                 isDitheringEnabled
    );

#if defined(LL_PLAT_A)
    MCNAPI float& operator[](uint64 i);

    MCNAPI void setDefaultRandomNumberFunction();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::RenderParams& operator=(::RenderParams const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI RenderParams(::RenderParams&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RenderParams() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RenderParams& operator=(RenderParams const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::RenderParams& getRenderParams(::Actor& actor);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::RenderParams const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RenderParams&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
