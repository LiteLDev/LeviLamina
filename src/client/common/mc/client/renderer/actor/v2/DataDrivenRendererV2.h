#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/ActorShaderManager.h"
#include "mc/client/renderer/actor/v2/ActorAttachableDerivitiveData.h"
#include "mc/client/renderer/actor/v2/ActorDerivitiveData.h"
#include "mc/client/renderer/actor/v2/AnimationData.h"
#include "mc/client/renderer/actor/v2/DataDrivenRendererDerivitiveData.h"
#include "mc/client/renderer/actor/v2/EntityStreamScratch.h"
#include "mc/client/renderer/actor/v2/PreviousTransformationData.h"
#include "mc/client/renderer/actor/v2/RequestedRenderEntries.h"
#include "mc/client/renderer/actor/v2/SharedUniformPhase.h"
#include "mc/deps/minecraft_renderer/game/ShadowContext.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorRenderer;
class DataDrivenRendererRegistry;
class Matrix;
struct GameplayRelatedRenderData;
struct RequestedDataDrivenRender;
// clang-format on

class DataDrivenRendererV2 {
public:
    // DataDrivenRendererV2 inner types declare
    // clang-format off
    struct FrameScratch;
    // clang-format on

    // DataDrivenRendererV2 inner types define
    struct FrameScratch {
    public:
        // member variables
        // NOLINTBEGIN
        ::RequestedRenderEntries                                   mRenderEntries;
        ::AnimationData                                            mAnimationData;
        ::ll::UntypedStorage<8, 336>                               mFinalRenderingData;
        ::SharedUniformPhase                                       mUniformData;
        ::DataDrivenRendererDerivitiveData                         mDataDrivenRendererData;
        ::ActorDerivitiveData                                      mActorDerivitiveData;
        ::ActorAttachableDerivitiveData                            mActorAttachableDerivitiveData;
        ::EntityStreamScratch                                      mEntityStreams;
        ::std::vector<::Matrix>                                    mBoneScratchData;
        ::PreviousTransformationData                               mNextFrameData;
        ::std::vector<uint64>                                      mActorIdentities;
        ::std::vector<::PreviousTransformationData::BoneRemapping> mBoneValidation;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~FrameScratch();

#if defined(LL_PLAT_C)
        MCNAPI void clear();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::DataDrivenRendererV2::FrameScratch> mFrameScratch;
    ::DataDrivenRendererRegistry const*                     mV2BakedRenderers;
    bool                                                    mRenderActorsWithAttachables;
    bool                                                    mVersionLessThanOrEqualToVersion_1_16_210;
    ::std::vector<::RequestedDataDrivenRender>              mRequestedActors;
    ::std::vector<::Actor*>                                 mOnFireActors;
    ::std::vector<::Actor*>                                 mLeashedActors;
    ::ActorShaderManager                                    mActorShaderManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DataDrivenRendererV2(::DataDrivenRendererRegistry const* v2BakedRenderers, bool renderActorsWithAttachables);
#endif

    MCNAPI ~DataDrivenRendererV2();

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint generateFrame(::GameplayRelatedRenderData const& renderData);

#if defined(LL_PLAT_A)
    MCNAPI void reserveActors(uint64 size);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool tryAddActor(::Actor& actor, ::std::shared_ptr<::ActorRenderer> const& renderer, ::ShadowContext shadowContext);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DataDrivenRendererV2(::DataDrivenRendererRegistry const* v2BakedRenderers, bool renderActorsWithAttachables);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenRendererV2();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DataDrivenRendererRegistry const* v2BakedRenderers, bool renderActorsWithAttachables);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
