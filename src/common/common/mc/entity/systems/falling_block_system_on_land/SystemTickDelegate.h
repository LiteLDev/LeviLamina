#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/systems/falling_block_system_on_land/DelayDelegateData.h"
#include "mc/world/actor/item/ITickDelegate.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class FallingBlock;
class FallingBlockActor;
class IBlockSource;
// clang-format on

namespace FallingBlockSystemOnLand {

class SystemTickDelegate : public ::ITickDelegate {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::FallingBlockSystemOnLand::DelayDelegateData> mOnLandDataQueue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onLand(::FallingBlock const& block, ::IBlockSource& region, ::BlockPos const& pos) /*override*/;

    virtual void breakBlock(::FallingBlockActor& fallingBlock) /*override*/;

    virtual ~SystemTickDelegate() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onLand(::FallingBlock const& block, ::IBlockSource& region, ::BlockPos const& pos);

    MCNAPI void $breakBlock(::FallingBlockActor& fallingBlock);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace FallingBlockSystemOnLand
