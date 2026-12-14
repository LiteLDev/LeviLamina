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
class Random;
#if defined(LL_PLAT_A)
class RenderParams;
#endif
// clang-format on

namespace BlockEvents {

class BlockRandomTickLegacyEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource& mRegion;
    ::Random&      mRandom;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockRandomTickLegacyEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockRandomTickLegacyEvent(::BlockSource& region, ::BlockPos const pos, ::Random& random);

    MCNAPI void configureRenderParamsForTrigger(::RenderParams& params) const;

    MCNAPI bool isClientSide() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockRandomTickLegacyEvent(::BlockSource& region, ::BlockPos const pos, ::Random& random);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockRandomTickLegacyEvent& operator=(BlockRandomTickLegacyEvent const&);
    BlockRandomTickLegacyEvent();
    BlockRandomTickLegacyEvent(BlockRandomTickLegacyEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockSource& region, ::BlockPos const pos, ::Random& random);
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
