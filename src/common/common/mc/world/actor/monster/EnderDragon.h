#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/monster/Monster.h"
#include "mc/world/level/pathfinder/BinaryHeap.h"
#include "mc/world/level/pathfinder/PathCompletionType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class BlockPos;
class EnderCrystal;
class EntityContext;
class Path;
class PathfinderNode;
struct ActorDefinitionIdentifier;
struct HurtParameters;
struct VariantParameterList;
// clang-format on

class EnderDragon : public ::Monster {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Path>                mPath;
    ::std::array<::std::array<float, 3>, 64> mPositions;
    int                                      mPosPointer;
    ::AABB*                                  mHead;
    ::AABB*                                  mNeck;
    ::AABB*                                  mBody;
    ::AABB*                                  mTail1;
    ::AABB*                                  mTail2;
    ::AABB*                                  mTail3;
    ::AABB*                                  mWing1;
    ::AABB*                                  mWing2;
    bool                                     mInWall;
    int                                      mGrowlTime;
    int                                      mSittingDamageReceived;
    float                                    mTurnSpeed;
    ::Vec3                                   mTargetPos;
    int                                      mFlameAttackCount;
    bool                                     mNodesFinalized;
    ::std::vector<::PathfinderNode>          mNodes;
    ::std::vector<int>                       mNodeAdjacency;
    ::BinaryHeap                             mOpenSet;
    ::ActorUniqueID                          mNearestCrystal;
    int                                      mEnderCrystalsAlive;
    bool                                     mDragonKilledPreviously;
    ::std::function<void(::EnderDragon&)>    mDragonKilledCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EnderDragon() /*override*/;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void remove() /*override*/;

    virtual void setSitting(bool value) /*override*/;

    virtual bool canBeAffected(uint id) const /*override*/;

    virtual bool isImmobile() const /*override*/;

    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual ::Vec3 getHeadLookVector(float a) const /*override*/;

    virtual void die(::ActorDamageSource const& source) /*override*/;

    virtual float getShadowRadius() const /*override*/;

    virtual bool isInvulnerableTo(::ActorDamageSource const& source) const /*override*/;

    virtual bool canBePulledIntoVehicle() const /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EnderDragon(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _checkWalls(::AABB bb);

    MCNAPI ::ActorHurtResult _hurt(::AABB* part, ::ActorDamageSource const& source, float damage);

#if !defined(LL_PLAT_A)
    MCNAPI void _hurtEntities(::gsl::span<::gsl::not_null<::Actor*>> actors) const;

    MCNAPI void _knockBack(::gsl::span<::gsl::not_null<::Actor*>> actors) const;

    MCNAPI ::std::unique_ptr<::Path> _reconstructPath(::PathfinderNode& to, ::PathCompletionType completionType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void dieNaturally();
#endif

    MCNAPI int findClosestNode();

#if defined(LL_PLAT_A)
    MCNAPI int findClosestNode(::Vec3 const& pos);
#endif

    MCNAPI ::std::unique_ptr<::Path> findPath(int startIndex, int endIndex, ::PathfinderNode* finalNode);

#if defined(LL_PLAT_A)
    MCNAPI bool getDragonKilledPreviously() const;

    MCNAPI int getFlameCount() const;

    MCNAPI ::BlockPos getHeadPos() const;
#endif

    MCNAPI ::std::vector<float> const getLatencyPos(int step, float a) const;

#if defined(LL_PLAT_A)
    MCNAPI ::EnderCrystal const* getNearestCrystal() const;

    MCNAPI int getNumCrystalsAlive();

    MCNAPI ::Vec3 getTargetPos() const;

    MCNAPI void incrementFlameCount();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void onCrystalDestroyed(::EnderCrystal const& crystal, ::BlockPos pos, ::ActorDamageSource const& source);

    MCNAPI void postAiStep();

#if defined(LL_PLAT_A)
    MCNAPI void resetFlameCount();
#endif

    MCNAPI void setDragonKilledCallback(::std::function<void(::EnderDragon&)> onKilled);

#if defined(LL_PLAT_A)
    MCNAPI void setHasDragonPreviouslyBeenKilled(bool beenKilled);

    MCNAPI void setNumCrystalsAlive(int crystalCount);

    MCNAPI void setTargetPos(::Vec3 pos);

    MCNAPI void setTurnSpeed(float speed);

    MCNAPI void _hurtEntities(::gsl::span<::gsl::not_null<::Actor*>> actors) const;

    MCNAPI void _knockBack(::gsl::span<::gsl::not_null<::Actor*>> actors) const;

    MCNAPI ::std::unique_ptr<::Path>
    _reconstructPath(::PathfinderNode& from, ::PathfinderNode& to, ::PathCompletionType const completionType);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnderDragon();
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

    MCNAPI void $remove();

    MCNAPI void $setSitting(bool value);

    MCNAPI bool $canBeAffected(uint id) const;

    MCNAPI bool $isImmobile() const;

    MCNAPI void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI ::Vec3 $getHeadLookVector(float a) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $die(::ActorDamageSource const& source);

    MCNAPI float $getShadowRadius() const;

    MCNAPI bool $isInvulnerableTo(::ActorDamageSource const& source) const;

    MCNAPI bool $canBePulledIntoVehicle() const;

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
