#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/block/block_events/BlockEventBase.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
#if defined(LL_PLAT_A)
class RenderParams;
#endif
// clang-format on

namespace BlockEvents {

class BlockStepOnEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor& mEntity;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockStepOnEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockStepOnEvent(::BlockPos const pos, ::Actor& entity);

    MCNAPI void configureRenderParamsForTrigger(::RenderParams& params) const;

    MCNAPI ::Actor const& getEntity() const;

    MCNAPI bool isClientSide() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockStepOnEvent(::BlockPos const pos, ::Actor& entity);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockStepOnEvent& operator=(BlockStepOnEvent const&);
    BlockStepOnEvent();
    BlockStepOnEvent(BlockStepOnEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const pos, ::Actor& entity);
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
