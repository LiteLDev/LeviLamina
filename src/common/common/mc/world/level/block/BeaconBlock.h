#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/ActorBlockBase.h"

// auto generated forward declare list
// clang-format off
class BlockType;
namespace BlockEvents { class BlockPlayerInteractEvent; }
// clang-format on

class BeaconBlock : public ::ActorBlock {
public:
    // member variables
    // NOLINTBEGIN
    bool mPermanentlyRendered;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BeaconBlock() /*override*/;

    virtual bool isInteractiveBlock() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BeaconBlock(::std::string const& nameId, int id, bool permanentlyRendered);

    MCNAPI bool isPermanentlyRendered() const;
#endif

    MCNAPI void use(::BlockEvents::BlockPlayerInteractEvent& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BeaconBlock(::std::string const& nameId, int id, bool permanentlyRendered);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BeaconBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, bool permanentlyRendered);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isInteractiveBlock() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void** $vftable();
    // NOLINTEND
};
