#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Direction.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class DoorBlock;
class Mob;
class Path;
struct GoalId;
// clang-format on

class DoorInteractGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos         mDoorPos;
    ::DoorBlock const* mDoorBlock;
    bool               mInitialToggledState;
    bool               mMobOversized;
    bool               mExited;
    float              mDoorOpenDirX;
    float              mDoorOpenDirZ;
    ::Direction::Type  mEnterDirection;
    ::Direction::Type  mExitDirection;
    ::Mob&             mMob;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DoorInteractGoal() /*override*/;

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DoorInteractGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI bool _doorBlocksPath() const;

#if defined(LL_PLAT_A)
    MCNAPI bool _mobHasExited();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DoorInteractGoal(::Mob&);

#if !defined(LL_PLAT_A)
    DoorInteractGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DoorInteractGoal& operator=(DoorInteractGoal const&);
    DoorInteractGoal();
    DoorInteractGoal(DoorInteractGoal const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::DoorBlock const* _findBlockingDoorAtPos(
        ::BlockPos const&  bpos,
        ::Mob const&       mob,
        ::Path*            path,
        ::Direction::Type& dirIn,
        ::Direction::Type& dirOut
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
