#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/CopperBehavior.h"
#include "mc/world/level/block/CopperBlock.h"
#include "mc/world/level/block/CopperType.h"
#include "mc/world/level/block/LightningRodBlock.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
struct CopperBlockSet;
// clang-format on

class CopperLightningRodBlock : public ::CopperBlock<::LightningRodBlock> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onLightningHit(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual ~CopperLightningRodBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CopperLightningRodBlock(::std::string const& nameId, int id, ::CopperBlockSet const& copperSet);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CopperLightningRodBlock(::std::string const& nameId, int id, ::CopperBlockSet const& copperSet);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CopperLightningRodBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, ::CopperBlockSet const& copperSet);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onLightningHit(::BlockSource& region, ::BlockPos const& pos) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
