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
#if !defined(LL_PLAT_A)
struct MobDescriptor;
#endif
// clang-format on

class VexCopyOwnerTargetGoal : public ::TargetGoal {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual void start() /*override*/;

    virtual ~VexCopyOwnerTargetGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VexCopyOwnerTargetGoal(
        ::Mob&                                mob,
        ::std::string                         name,
        ::GoalId const&                       goalId,
        ::std::vector<::MobDescriptor> const& targetTypes
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VexCopyOwnerTargetGoal(::Mob&, ::std::vector<::MobDescriptor> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VexCopyOwnerTargetGoal();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Mob&                                mob,
        ::std::string                         name,
        ::GoalId const&                       goalId,
        ::std::vector<::MobDescriptor> const& targetTypes
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI void $start();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
