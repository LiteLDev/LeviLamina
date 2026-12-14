#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/CopperBehavior.h"
#include "mc/world/level/block/CopperBlock.h"
#include "mc/world/level/block/CopperType.h"
#include "mc/world/level/block/DoorBlock.h"

// auto generated forward declare list
// clang-format off
class Material;
namespace BlockEvents { class BlockPlayerInteractEvent; }
struct CopperBlockSet;
// clang-format on

class CopperDoorBlock : public ::CopperBlock<::DoorBlock> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _useDoor(::BlockEvents::BlockPlayerInteractEvent& eventData) const /*override*/;

    virtual ~CopperDoorBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CopperDoorBlock(
        ::std::string const&    nameId,
        int                     id,
        ::CopperBlockSet const& copperSet,
        ::Material const&       material,
        ::DoorBlock::DoorType   doorType
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CopperDoorBlock(
        ::std::string const&    nameId,
        int                     id,
        ::CopperBlockSet const& copperSet,
        ::Material const&       material,
        ::DoorBlock::DoorType   doorType
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CopperDoorBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&    nameId,
        int                     id,
        ::CopperBlockSet const& copperSet,
        ::Material const&       material,
        ::DoorBlock::DoorType   doorType
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_useDoor(::BlockEvents::BlockPlayerInteractEvent& eventData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
