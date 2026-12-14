#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/block/BlockSupportType.h"
#endif
#include "mc/world/level/block/components/SupportShape.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct BlockSupportComponent : public ::ll::IndirectReturn<BlockSupportComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::SupportShape mShape;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BlockSupportComponent(::SupportShape);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockSupportComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _stairSupportCheck(::Block const& block, uchar face);

#if defined(LL_PLAT_A)
    MCNAPI static bool canProvideFullSupport(::Block const& block, uchar face, bool multifaceCheck);

    MCNAPI static bool canProvideSupport(::Block const& block, uchar face, ::BlockSupportType supportType);
#endif
    // NOLINTEND
};
