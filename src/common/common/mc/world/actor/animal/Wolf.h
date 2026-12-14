#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#endif
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/animal/Animal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
struct ActorDefinitionIdentifier;
struct HurtParameters;
// clang-format on

class Wolf : public ::Animal {
public:
    // member variables
    // NOLINTBEGIN
    float mShakeAnim;
    float mShakeAnimO;
    float mInterestedAngle;
    float mInterestedAngleO;
    bool  mIsWet;
    bool  mIsShaking;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void newServerAiStep() /*override*/;

    virtual bool load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void onBorn(::Actor&, ::Actor& parentRight) /*override*/;

    virtual void onSynchedDataUpdate(int dataId) /*override*/;

    virtual void setSitting(bool value) /*override*/;

    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual bool isAlliedTo(::Mob* other) /*override*/;

    virtual ::SharedTypes::Legacy::LevelSoundEvent getAmbientSound() const /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual ~Wolf() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Wolf(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI void _updateTintColor();

#if defined(LL_PLAT_A)
    MCNAPI float getHeadRollAngle(float a);

    MCNAPI float getShakeAnim() const;

    MCNAPI float getTailAngle();

    MCNAPI bool isShaking() const;
#endif

    MCNAPI void postNormalTick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Wolf();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::SharedTypes::Legacy::LevelSoundEvent>
    getCustomHurtSound(::Mob const& mob, ::SharedTypes::Legacy::ActorDamageCause cause);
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
    MCNAPI void $newServerAiStep();

    MCNAPI bool $load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $onBorn(::Actor&, ::Actor& parentRight);

    MCNAPI void $onSynchedDataUpdate(int dataId);

    MCNAPI void $setSitting(bool value);

    MCNAPI void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI bool $isAlliedTo(::Mob* other);

    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent $getAmbientSound() const;

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
