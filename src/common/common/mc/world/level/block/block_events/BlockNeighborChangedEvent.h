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
namespace Bedrock { template <typename T0> class small_vector_base; }
struct NeighborChange;
// clang-format on

namespace BlockEvents {

class BlockNeighborChangedEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::small_vector_base<::NeighborChange> const& mChanges;
    ::BlockSource&                                        mRegion;
    ::Block const&                                        mListenerPermutation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Block const& getBlock() const /*override*/;

    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockNeighborChangedEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockNeighborChangedEvent(
        ::BlockSource&                                        region,
        ::BlockPos const&                                     notifiedPos,
        ::Bedrock::small_vector_base<::NeighborChange> const& changes,
        ::Block const&                                        listenerPermutation
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockNeighborChangedEvent(
        ::BlockSource&                                        region,
        ::BlockPos const&                                     notifiedPos,
        ::Bedrock::small_vector_base<::NeighborChange> const& changes,
        ::Block const&                                        listenerPermutation
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockNeighborChangedEvent& operator=(BlockNeighborChangedEvent const&);
    BlockNeighborChangedEvent();
    BlockNeighborChangedEvent(BlockNeighborChangedEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockSource&                                        region,
        ::BlockPos const&                                     notifiedPos,
        ::Bedrock::small_vector_base<::NeighborChange> const& changes,
        ::Block const&                                        listenerPermutation
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Block const& $getBlock() const;

    MCNAPI ::BlockSource const& $getBlockSource() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents
