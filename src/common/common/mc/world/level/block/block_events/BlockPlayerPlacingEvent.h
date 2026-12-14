#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/block/block_events/BlockCancellableEventBase.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/block_events/BlockEventBase.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
class Item;
#if defined(LL_PLAT_A)
class RenderParams;
#endif
// clang-format on

namespace BlockEvents {

class BlockPlayerPlacingEvent : public ::BlockEvents::BlockCancellableEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource&                  mRegion;
    ::Actor&                        mActor;
    ::gsl::not_null<::Block const*> mPermutationToPlace;
    ::Item const&                   mItem;
    uchar const                     mFace;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockPlayerPlacingEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockPlayerPlacingEvent(
        ::BlockSource&                  region,
        ::BlockPos const                pos,
        ::Actor&                        actor,
        uchar const                     face,
        ::gsl::not_null<::Block const*> permutationToPlace,
        ::Item const&                   item
    );

    MCNAPI void configureRenderParamsForTrigger(::RenderParams& params);

    MCNAPI ::Actor const& getActor() const;

    MCNAPI ::Item const& getItemUsed() const;

    MCNAPI ::Block const& getPermutationToPlace() const;

    MCNAPI bool isClientSide() const;

    MCNAPI void setPermutationToPlace(::Block const& perm);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockPlayerPlacingEvent(
        ::BlockSource&                  region,
        ::BlockPos const                pos,
        ::Actor&                        actor,
        uchar const                     face,
        ::gsl::not_null<::Block const*> permutationToPlace,
        ::Item const&                   item
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockPlayerPlacingEvent& operator=(BlockPlayerPlacingEvent const&);
    BlockPlayerPlacingEvent();
    BlockPlayerPlacingEvent(BlockPlayerPlacingEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockSource&                  region,
        ::BlockPos const                pos,
        ::Actor&                        actor,
        uchar const                     face,
        ::gsl::not_null<::Block const*> permutationToPlace,
        ::Item const&                   item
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
