#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/monster/Monster.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class Mob;
struct ActorDefinitionIdentifier;
struct HurtParameters;
struct VariantParameterList;
// clang-format on

class Guardian : public ::Monster {
public:
    // Guardian inner types define
#if !defined(LL_PLAT_A)
    using DataFlagIdType = schar;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::string   ATTACK_SOUND;
    float           ELDER_SIZE_SCALE;
    int             FLAG_MOVING;
    int             FLAG_ELDER;
    ::Vec3          startPos;
    ::Mob*          clientSideCachedAttackTarget;
    int             clientSideAttackTime;
    bool            clientSideTouchedGround;
    ::ActorUniqueID mAttackTargetId;
    bool            mElderGhost;
    uint64          mLaserLoop;
    ::ActorUniqueID mEyeTarget;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Guardian() /*override*/;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void reloadHardcodedClient(::ActorInitializationMethod method) /*override*/;

    virtual bool checkSpawnRules(bool fromSpawner) /*override*/;

    virtual void setTarget(::Actor* target) /*override*/;

    virtual float getMaxHeadXRot() /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool isDarkEnoughToSpawn() const /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Guardian(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

#if defined(LL_PLAT_A)
    MCNAPI float getAttackAnimationScale(float a);

    MCNAPI int getAttackDuration();
#endif

    MCNAPI ::Vec3 getMoveEyeVector();

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getTargetEntity() const;

    MCNAPI bool isElder() const;

    MCNAPI bool isElderGhost() const;
#endif

    MCNAPI void preAiStep();

    MCNAPI void registerLoopingSounds();

#if defined(LL_PLAT_A)
    MCNAPI void setAttackTime(int time);

    MCNAPI void setElder(bool value);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setElderGhost();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Guardian();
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

    MCNAPI void $reloadHardcodedClient(::ActorInitializationMethod method);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkSpawnRules(bool fromSpawner);

    MCNAPI void $setTarget(::Actor* target);

    MCNAPI float $getMaxHeadXRot();

    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $isDarkEnoughToSpawn() const;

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
