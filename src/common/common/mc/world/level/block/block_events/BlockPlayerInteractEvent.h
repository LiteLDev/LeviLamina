#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/item/HandSlot.h"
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
class Player;
#if defined(LL_PLAT_A)
class RenderParams;
#endif
// clang-format on

namespace BlockEvents {

class BlockPlayerInteractEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Player&                     mPlayer;
    ::std::optional<bool>         mSuccessful;
    ::std::optional<::Vec3> const mHit;
    uchar const                   mFace;
    ::HandSlot const              mHandSlot;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockPlayerInteractEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockPlayerInteractEvent(
        ::Player&                     player,
        ::BlockPos const              pos,
        uchar const                   face,
        ::HandSlot                    handSlot,
        ::std::optional<::Vec3> const hit
    );

    MCNAPI void configureRenderParamsForTrigger(::RenderParams& params);

    MCNAPI ::Player const& getPlayer() const;

    MCNAPI ::Player& getPlayerNonConst();

    MCNAPI bool isClientSide() const;

    MCNAPI bool isInteractionFailure() const;

    MCNAPI bool isInteractionSuccessful() const;

    MCNAPI void setInteractionFailure();

    MCNAPI void setInteractionResult(bool isSuccessful);

    MCNAPI void setInteractionSuccessful();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockPlayerInteractEvent(
        ::Player&                     player,
        ::BlockPos const              pos,
        uchar const                   face,
        ::HandSlot                    handSlot,
        ::std::optional<::Vec3> const hit
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockPlayerInteractEvent& operator=(BlockPlayerInteractEvent const&);
    BlockPlayerInteractEvent();
    BlockPlayerInteractEvent(BlockPlayerInteractEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Player&                     player,
        ::BlockPos const              pos,
        uchar const                   face,
        ::HandSlot                    handSlot,
        ::std::optional<::Vec3> const hit
    );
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
