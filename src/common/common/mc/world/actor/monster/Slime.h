#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/monster/Monster.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class BlockPos;
#if defined(LL_PLAT_A)
class BlockSource;
#endif
class CompoundTag;
class DataLoadHelper;
class EntityContext;
#if defined(LL_PLAT_A)
class SpawnConditions;
#endif
struct ActorDefinitionIdentifier;
struct VariantParameterList;
// clang-format on

class Slime : public ::Monster {
public:
    // Slime inner types declare
    // clang-format off
    struct Parameters;
    // clang-format on

    // Slime inner types define
    enum class ClientEvent : char {
        None       = 0,
        JustLanded = 1,
        JustJumped = 2,
    };

    struct Parameters {
    public:
        // member variables
        // NOLINTBEGIN
        int            mBaseChildrenOnDeathCount;
        int            mMaxRandomAdditionalChildren;
        int            mMinSizeToPlayLandSound;
        float          mDecreaseSquishFactor;
        ::ParticleType mLandParticleType;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Slime::Parameters const mParameters;
    float                     mTargetSquish;
    float                     mSquish;
    float                     mOldSquish;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual float getShadowRadius() const /*override*/;

    virtual void onSynchedDataUpdate(int dataId) /*override*/;

    virtual void remove() /*override*/;

    virtual bool checkSpawnRules(bool fromSpawner) /*override*/;

    virtual bool _shouldSquish() const;

    virtual bool _shouldPlayJumpSound() const;

    virtual bool _shouldPlayLandSound() const;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual float _getWalkTargetValue(::BlockPos const& pos) /*override*/;

    virtual ~Slime() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Slime(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext,
        ::Slime::Parameters                parameters
    );

#if !defined(LL_PLAT_A)
    MCNAPI void _emitLandParticles();
#endif

    MCNAPI void _justJumped();

    MCNAPI void _justLanded();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _setSlimeSize(int size);

#if defined(LL_PLAT_A)
    MCNAPI float getOldSquishValue() const;

    MCNAPI float getSquishValue() const;
#endif

    MCNAPI void postNormalTick(bool wasOnGround);

#if defined(LL_PLAT_A)
    MCNAPI void preNormalTick();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Slime();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::function<bool(::SpawnConditions const&, ::BlockSource&)> getSpawnRulesCallback();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext,
        ::Slime::Parameters                parameters
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI float $getShadowRadius() const;

    MCNAPI void $onSynchedDataUpdate(int dataId);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $remove();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkSpawnRules(bool fromSpawner);

    MCNAPI bool $_shouldSquish() const;

    MCNAPI bool $_shouldPlayJumpSound() const;

    MCNAPI bool $_shouldPlayLandSound() const;

    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI float $_getWalkTargetValue(::BlockPos const& pos);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
