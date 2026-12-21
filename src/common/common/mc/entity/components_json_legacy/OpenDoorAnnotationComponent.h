#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class Block;
class EntityContext;
class Mob;
// clang-format on

class OpenDoorAnnotationComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::queue<::BlockPos, ::std::deque<::BlockPos>> mPassedDoorPositions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OpenDoorAnnotationComponent();
#endif

    MCNAPI void _cleanUp(::Mob& mob);

    MCNAPI void checkPath(::Mob& mob);

#if defined(LL_PLAT_A)
    MCNAPI void initFromDefinition(::Actor& owner);
#endif

    MCNAPI void onComponentRemoved(::EntityContext& entity);

#if defined(LL_PLAT_A)
    MCNAPI void _tryToggleDoorState(::Block const& block, ::Mob& mob, ::BlockPos const doorPos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OpenDoorAnnotationComponent() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _tryToggleDoorState(::Block const& block, ::Mob& mob, ::BlockPos doorPos);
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
