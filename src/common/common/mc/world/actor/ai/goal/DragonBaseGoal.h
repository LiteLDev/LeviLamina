#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class EnderDragon;
class Mob;
struct GoalId;
// clang-format on

class DragonBaseGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::EnderDragon&            mDragon;
    float                     mActiveSpeed;
    float                     mFlightSpeed;
    float                     mTurnSpeed;
    ::SharedTypes::FloatRange mTargetZone;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DragonBaseGoal() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~DragonBaseGoal() /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DragonBaseGoal(::Mob&);

    DragonBaseGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DragonBaseGoal& operator=(DragonBaseGoal const&);
    DragonBaseGoal();
    DragonBaseGoal(DragonBaseGoal const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
