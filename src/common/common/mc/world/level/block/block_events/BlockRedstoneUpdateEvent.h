#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/block/block_events/BlockEventBase.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
// clang-format on

namespace BlockEvents {

class BlockRedstoneUpdateEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource& mRegion;
    short          mSignalLevel;
    short          mPreviousSignalLevel;
    bool           mIsFirstTime;
    // NOLINTEND

public:
    BlockRedstoneUpdateEvent(
        BlockPos const& pos,
        BlockSource&    blockSource,
        short           signalLevel,
        short           previousSignalLevel,
        bool            isFirstTime
    )
    : BlockEvents::BlockEventBase(pos),
      mRegion(blockSource),
      mSignalLevel(signalLevel),
      mPreviousSignalLevel(previousSignalLevel),
      mIsFirstTime(isFirstTime) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockRedstoneUpdateEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockRedstoneUpdateEvent(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        short             signalLevel,
        short             previousSignalLevel,
        bool              isFirstTime
    );

    MCNAPI bool isClientSide() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockRedstoneUpdateEvent(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        short             signalLevel,
        short             previousSignalLevel,
        bool              isFirstTime
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockRedstoneUpdateEvent& operator=(BlockRedstoneUpdateEvent const&);
    BlockRedstoneUpdateEvent();
    BlockRedstoneUpdateEvent(BlockRedstoneUpdateEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        short             signalLevel,
        short             previousSignalLevel,
        bool              isFirstTime
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockSource const& $getBlockSource() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents
