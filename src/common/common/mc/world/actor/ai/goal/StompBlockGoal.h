#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToBlockGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
class Level;
class Mob;
struct GoalId;
// clang-format on

class StompBlockGoal : public ::BaseMoveToBlockGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* mBlockToRemove;
    int            mTicksSinceReachedGoal;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool findTargetBlock() /*override*/;

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual bool isValidTarget(::BlockSource& region, ::BlockPos const& pos) /*override*/;

    virtual void _moveToBlock() /*override*/;

    virtual bool _canReach(::BlockPos const& pos) /*override*/;

    virtual void _createBreakProgressParticles(::Level& level, ::BlockSource& region, ::BlockPos pos);

    virtual void _createDestroyParticles(::Level& level, ::BlockSource& region, ::BlockPos pos);

    virtual void _playBreakProgressSound(::Level& level, ::BlockSource& region, ::BlockPos pos);

    virtual void _playDestroySound(::Level& level, ::BlockSource& region, ::BlockPos pos);

    virtual ~StompBlockGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI StompBlockGoal(
        ::Block const*  block,
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speedModifier,
        int             horizontalSearchRange,
        int             verticalSearchRange,
        float           goalRadius,
        int             interval
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StompBlockGoal(
        ::Block const*  block,
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speedModifier,
        int             horizontalSearchRange,
        int             verticalSearchRange,
        float           goalRadius,
        int             interval
    );
#endif

    StompBlockGoal(::Block const*, ::Mob&, float, int, int, float, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StompBlockGoal();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Block const*  block,
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speedModifier,
        int             horizontalSearchRange,
        int             verticalSearchRange,
        float           goalRadius,
        int             interval
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $findTargetBlock();

    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

#if !defined(LL_PLAT_A)
    MCNAPI void $appendDebugInfo(::std::string& str) const;
#endif

    MCNAPI bool $isValidTarget(::BlockSource& region, ::BlockPos const& pos);

    MCNAPI void $_moveToBlock();

    MCNAPI bool $_canReach(::BlockPos const& pos);

#if !defined(LL_PLAT_A)
    MCNAPI void $_createBreakProgressParticles(::Level& level, ::BlockSource& region, ::BlockPos pos);

    MCNAPI void $_createDestroyParticles(::Level& level, ::BlockSource& region, ::BlockPos pos);

    MCNAPI void $_playBreakProgressSound(::Level& level, ::BlockSource& region, ::BlockPos pos);

    MCNAPI void $_playDestroySound(::Level& level, ::BlockSource& region, ::BlockPos pos);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
