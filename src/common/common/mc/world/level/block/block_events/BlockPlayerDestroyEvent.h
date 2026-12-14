#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/block/block_events/BlockEventBase.h"

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
class Player;
#if defined(LL_PLAT_A)
class RenderParams;
#endif
// clang-format on

namespace BlockEvents {

class BlockPlayerDestroyEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Player&      mPlayer;
    ::Block const& mDestroyedBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockPlayerDestroyEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockPlayerDestroyEvent(::Player& player, ::BlockPos const pos, ::Block const& destroyedBlock);

    MCNAPI void configureRenderParamsForTrigger(::RenderParams& params) const;

    MCNAPI ::Player const& getPlayer() const;

    MCNAPI bool isClientSide() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockPlayerDestroyEvent(::Player& player, ::BlockPos const pos, ::Block const& destroyedBlock);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockPlayerDestroyEvent& operator=(BlockPlayerDestroyEvent const&);
    BlockPlayerDestroyEvent();
    BlockPlayerDestroyEvent(BlockPlayerDestroyEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& player, ::BlockPos const pos, ::Block const& destroyedBlock);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BlockSource const& $getBlockSource() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents
