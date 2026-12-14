#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/MovementType.h"
#include "mc/world/level/block/components/StickyType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
struct BlockMovableDescription;
// clang-format on

struct BlockMovableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::MovementType mMovementType;
    ::StickyType   mStickyType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockMovableComponent() = default;

    explicit BlockMovableComponent(::BlockMovableDescription const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::MovementType getMovementType(::Block const& block);

    MCNAPI static ::StickyType getStickyType(::Block const& block);
#endif
    // NOLINTEND
};
