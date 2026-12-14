#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/MobDescriptor.h"
#endif
#include "mc/world/actor/ai/goal/target/TargetGoal.h"
#if defined(LL_PLAT_A)
#include "mc/world/filters/FilterGroup.h"
#endif

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class HurtByTargetGoal : public ::TargetGoal {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual void alertOther(::Mob* other, ::Mob* hurtByMob);

    virtual ~HurtByTargetGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI HurtByTargetGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit HurtByTargetGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HurtByTargetGoal();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI void $start();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI void $alertOther(::Mob* other, ::Mob* hurtByMob);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
