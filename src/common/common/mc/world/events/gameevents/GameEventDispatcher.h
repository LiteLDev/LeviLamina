#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
class GameEvent;
class Vec3;
// clang-format on

class GameEventDispatcher {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void post(
        ::BlockSource&     region,
        ::Actor*           source,
        ::GameEvent const& gameEvent,
        ::BlockPos const&  originPos,
        ::Block const*     affectedBlock
    );
#endif

    MCNAPI void post(
        ::BlockSource&     region,
        ::Actor*           source,
        ::GameEvent const& gameEvent,
        ::Vec3 const&      originPos,
        ::Block const*     affectedBlock
    );
    // NOLINTEND
};
