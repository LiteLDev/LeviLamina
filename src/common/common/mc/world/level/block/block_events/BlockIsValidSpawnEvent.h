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
namespace br::spawn { struct EntityType; }
// clang-format on

namespace BlockEvents {

class BlockIsValidSpawnEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    bool                           canSpawn;
    ::BlockSource&                 mRegion;
    ::Block const&                 mState;
    ::br::spawn::EntityType const& mEntityType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Block const& getBlock() const /*override*/;

    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockIsValidSpawnEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockIsValidSpawnEvent(
        ::BlockSource&                 region,
        ::Block const&                 state,
        ::BlockPos                     pos,
        ::br::spawn::EntityType const& entityType
    );

    MCNAPI ::br::spawn::EntityType const& entityType() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockIsValidSpawnEvent(
        ::BlockSource&                 region,
        ::Block const&                 state,
        ::BlockPos                     pos,
        ::br::spawn::EntityType const& entityType
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockIsValidSpawnEvent& operator=(BlockIsValidSpawnEvent const&);
    BlockIsValidSpawnEvent();
    BlockIsValidSpawnEvent(BlockIsValidSpawnEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockSource&                 region,
        ::Block const&                 state,
        ::BlockPos                     pos,
        ::br::spawn::EntityType const& entityType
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
