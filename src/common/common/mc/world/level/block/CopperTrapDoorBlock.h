#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/CopperBehavior.h"
#include "mc/world/level/block/CopperBlock.h"
#include "mc/world/level/block/CopperType.h"
#include "mc/world/level/block/TrapDoorBlock.h"

// auto generated forward declare list
// clang-format off
class Experiments;
class Material;
namespace BlockEvents { class BlockPlayerInteractEvent; }
struct CopperBlockSet;
// clang-format on

class CopperTrapDoorBlock : public ::CopperBlock<::TrapDoorBlock> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _useTrapDoor(::BlockEvents::BlockPlayerInteractEvent& eventData) const /*override*/;

    virtual void _addHardCodedBlockComponents(::Experiments const& experiments) /*override*/;

    virtual ~CopperTrapDoorBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CopperTrapDoorBlock(
        ::std::string const&    nameId,
        int                     id,
        ::CopperBlockSet const& copperSet,
        ::Material const&       material
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CopperTrapDoorBlock(
        ::std::string const&    nameId,
        int                     id,
        ::CopperBlockSet const& copperSet,
        ::Material const&       material
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CopperTrapDoorBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::string const& nameId, int id, ::CopperBlockSet const& copperSet, ::Material const& material);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_useTrapDoor(::BlockEvents::BlockPlayerInteractEvent& eventData) const;

    MCNAPI void $_addHardCodedBlockComponents(::Experiments const& experiments);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
