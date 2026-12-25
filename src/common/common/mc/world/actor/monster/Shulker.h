#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/Mob.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class BlockPos;
class BodyControl;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class SynchedActorDataWriter;
#if defined(LL_PLAT_A)
class Vec3;
#endif
struct ActorDefinitionIdentifier;
struct HurtParameters;
struct VariantParameterList;
// clang-format on

class Shulker : public ::Mob {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool isInvulnerableTo(::ActorDamageSource const& source) const /*override*/;

    virtual bool checkSpawnRules(bool) /*override*/;

    virtual int getArmorValue() const /*override*/;

    virtual void _doInitialMove() /*override*/;

    virtual ::std::unique_ptr<::BodyControl> initBodyControl() /*override*/;

    virtual float getShadowRadius() const /*override*/;

    virtual float getMaxHeadXRot() /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual ~Shulker() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Shulker(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI void _calculateBB();

    MCNAPI bool _isPosOccupiedByOtherShulker(::BlockPos blockPos) const;

    MCNAPI bool _isValidAttach(::BlockPos attachPos, uchar direction);

    MCNAPI void _peekAmountTick();

    MCNAPI bool _tryAttachingToNeighbouringFaces(::BlockPos currentPos);

    MCNAPI bool _trySetNewAttachPosition(::BlockPos pos);

    MCNAPI bool _tryTeleportSomewhere();

    MCNAPI void postNormalTick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Shulker();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    postSetPosSetShulkerAttachPosAndPeekAmount(::SynchedActorDataWriter data, ::BlockPos const& newAttachPos);

    MCNAPI static void setShulkerAttachPos(::SynchedActorDataWriter data, ::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI static void syncAttachPosFromWorldPosition(::SynchedActorDataWriter data, ::Vec3 const& worldPosition);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $isInvulnerableTo(::ActorDamageSource const& source) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkSpawnRules(bool);

    MCNAPI int $getArmorValue() const;

    MCNAPI void $_doInitialMove();

    MCNAPI ::std::unique_ptr<::BodyControl> $initBodyControl();

    MCNAPI float $getShadowRadius() const;

    MCNAPI float $getMaxHeadXRot();

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
