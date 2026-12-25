#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
class VillagerBase;
struct GoalId;
// clang-format on

class MakeLoveGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::VillagerBase& mVillager;
    int             mLoveMakingTime;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~MakeLoveGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::VillagerBase* _findMate() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MakeLoveGoal(::Mob&);

    MakeLoveGoal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MakeLoveGoal& operator=(MakeLoveGoal const&);
    MakeLoveGoal();
    MakeLoveGoal(MakeLoveGoal const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
