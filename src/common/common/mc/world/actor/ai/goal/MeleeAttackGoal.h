#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/MeleeAttackBaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseGameVersion;
class Mob;
class Vec3;
struct GoalId;
// clang-format on

class MeleeAttackGoal : public ::MeleeAttackBaseGoal {
public:
    // MeleeAttackGoal inner types define
#if !defined(LL_PLAT_A)
    using AttackReachEvaluator = bool (*)(::Mob const&, ::Vec3 const&, float, float, float, float, int);
#endif
#if defined(LL_PLAT_A)
    using AttackReachEvaluator =
        bool (*)(::Mob const&, ::Vec3 const&, float const, float const, float const, float const, int const);
#endif

    using LineOfSightEvaluator = bool (*)(::Mob const&, ::Actor const&);

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    bool (*mReachEvaluator)(::Mob const&, ::Vec3 const&, float, float, float, float, int);
#endif
#if defined(LL_PLAT_A)
    bool (*mReachEvaluator)(::Mob const&, ::Vec3 const&, float const, float const, float const, float const, int const);
#endif
    bool (*mLineOfSightEvaluator)(::Mob const&, ::Actor const&);
    float mReachMultiplier;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MeleeAttackGoal() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeleeAttackGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

#if defined(LL_PLAT_A)
    MCNAPI float _getAttackReachSqr(::Actor const& target) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MeleeAttackGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeleeAttackGoal();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _canReachTarget(
        ::Mob const&  mob,
        ::Vec3 const& targetPosition,
        float         attackReachSq,
        float         targetMinY,
        float         targetMaxY,
        float         targetXZDistanceSqr,
        int           attackTicks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool _canReachTarget(
        ::Mob const&  mob,
        ::Vec3 const& targetPosition,
        float const   attackReachSq,
        float const   targetMinY,
        float const   targetMaxY,
        float const   targetXZDistanceSqr,
        int const     attackTicks
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static bool _canReachTargetLegacy(
        ::Mob const& mob,
        ::Vec3 const&,
        float attackReachSq,
        float targetMinY,
        float targetMaxY,
        float targetXZDistanceSqr,
        int   attackTicks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool _canReachTargetLegacy(
        ::Mob const& mob,
        ::Vec3 const&,
        float const attackReachSq,
        float const targetMinY,
        float const targetMaxY,
        float const targetXZDistanceSqr,
        int const   attackTicks
    );
#endif

    MCNAPI static bool _isTargetInLineOfSight(::Mob const& mob, ::Actor const& target);

    MCNAPI static bool _isTargetInLineOfSightLegacy(::Mob const& mob, ::Actor const& target);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BaseGameVersion const& MIN_3D_ATTACK_VERSION();

    MCNAPI static ::BaseGameVersion const& MIN_HIT_THROUGH_WALL_FIX_VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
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
    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
