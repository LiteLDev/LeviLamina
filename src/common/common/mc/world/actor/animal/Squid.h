#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/Mob.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class EntityContext;
class Vec3;
struct ActorDefinitionIdentifier;
struct HurtParameters;
struct VariantParameterList;
// clang-format on

class Squid : public ::Mob {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color mInkColor;
    float        mSpeed;
    float        mTentacleSpeed;
    float        mRotateSpeed;
    float        mXBodyRot;
    float        mXBodyRotO;
    float        mZBodyRot;
    float        mZBodyRotO;
    float        mTx;
    float        mTy;
    float        mTz;
    float        mTentacleMovement;
    float        mOldTentacleMovement;
    float        mTentacleAngle;
    float        mOldTentacleAngle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual bool checkSpawnObstruction() const /*override*/;

    virtual bool checkSpawnRules(bool fromSpawner) /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual ::SharedTypes::Legacy::LevelSoundEvent _getInkSquirtSoundEvent() const;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual ~Squid() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Squid(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext,
        ::mce::Color const&                inkParticleColor
    );

    MCNAPI ::Vec3 _randomInkDir();

#if defined(LL_PLAT_A)
    MCNAPI float getTentacleAngle() const;

    MCNAPI float getTy();

    MCNAPI float getZBodyRot() const;
#endif

    MCNAPI void postAiStep();

#if defined(LL_PLAT_A)
    MCNAPI void setTx(float val);

    MCNAPI void setTy(float val);

    MCNAPI void setTz(float val);
#endif

    MCNAPI void spawnInkParticles();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Squid();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext,
        ::mce::Color const&                inkParticleColor
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI bool $checkSpawnObstruction() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkSpawnRules(bool fromSpawner);

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent $_getInkSquirtSoundEvent() const;

    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
