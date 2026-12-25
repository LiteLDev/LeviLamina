#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#if defined(LL_PLAT_A)
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/util/NewType.h"
#include "mc/world/actor/Actor.h"
#endif
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/projectile/PredictableProjectile.h"
#include "mc/world/level/block/NewBlockID.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class Block;
class BlockPos;
class BlockSource;
#if !defined(LL_PLAT_A)
class CompoundTag;
#endif
class DataLoadHelper;
class EntityContext;
class ITickDelegate;
struct ActorDefinitionIdentifier;
struct HurtParameters;
struct VariantParameterList;
// clang-format on

class FallingBlockActor : public ::PredictableProjectile {
public:
    // FallingBlockActor inner types define
    enum class State : int {
        Falling     = 0,
        WaitRemoval = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                             mCreative;
    ::FallingBlockActor::State       mState;
    int                              mWaitTicks;
    int                              mTime;
    bool                             mCancelDrop;
    bool                             mHurtEntities;
    int                              mFallDamageMax;
    float                            mFallDamageAmount;
    ::Vec3                           mRenderOffset;
    ::std::unique_ptr<::CompoundTag> mFallingBlockSerId;
    ::NewBlockID                     mFallingBlockId;
    ushort                           mFallingBlockData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void normalTick() /*override*/;

    virtual float getShadowRadius() const /*override*/;

    virtual float causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source) /*override*/;

    virtual void teleportTo(
        ::Vec3 const& pos,
        bool          shouldStopRiding,
        int           cause,
        int           sourceEntityType,
        bool          keepVelocity
    ) /*override*/;

    virtual bool canChangeDimensionsUsingPortal() const /*override*/;

    virtual void onSynchedDataUpdate(int dataId) /*override*/;

    virtual ::ActorHurtResult _hurt(::ActorDamageSource const&, float, ::HurtParameters const&) /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual ~FallingBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FallingBlockActor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void breakBlock();

    MCNAPI void doNormalTick(::ITickDelegate& tickDelegate);

#if defined(LL_PLAT_A)
    MCNAPI ::Block const& getFallingBlock() const;

    MCNAPI void setFallDamageAmount(float amount);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setFallingBlock(::Block const& block, bool creative);

#if defined(LL_PLAT_A)
    MCNAPI bool _isBeingPushedUp(::Block const& pushingBlock, ::BlockSource& region, ::BlockPos const blockPos) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FallingBlockActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _isBeingPushedUp(::Block const& pushingBlock, ::BlockSource& region, ::BlockPos blockPos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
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
    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $normalTick();

    MCNAPI float $getShadowRadius() const;

    MCNAPI float $causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int sourceEntityType, bool keepVelocity);

    MCNAPI bool $canChangeDimensionsUsingPortal() const;

    MCNAPI void $onSynchedDataUpdate(int dataId);

    MCNAPI ::ActorHurtResult $_hurt(::ActorDamageSource const&, float, ::HurtParameters const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addAdditionalSaveData(::CompoundTag& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
