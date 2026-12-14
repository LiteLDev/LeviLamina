#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class EntityContext;
class Mob;
class Path;
// clang-format on

class BreakDoorAnnotationComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                               mBreakTicks;
    ::SharedTypes::Legacy::Difficulty mMinDifficulty;
    ::ActorUniqueID                   mTargetID;
    int                               mBreakingTime;
    ::std::optional<::BlockPos>       mObstructionPos;
    uint64                            mLastPathIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BreakDoorAnnotationComponent();
#endif

    MCNAPI void _cleanUp(::Mob& mob);

    MCNAPI bool canMobBreakDoor(::Mob& mob, ::Path const& path) const;

    MCNAPI void clearProgress(::Mob& mob);

#if defined(LL_PLAT_A)
    MCNAPI void initFromDefinition(::Actor& owner);
#endif

    MCNAPI void obstructionCheck(::Mob& mob);

    MCNAPI void onComponentRemoved(::EntityContext& entity);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BreakDoorAnnotationComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
