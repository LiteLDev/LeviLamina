#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
// clang-format on

struct BlockMovementSlowdownImmunityComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockDescriptor> mBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isImmuneTo(::Block const& block) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~BlockMovementSlowdownImmunityComponent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
