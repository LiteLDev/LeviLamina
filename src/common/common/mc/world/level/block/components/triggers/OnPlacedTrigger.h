#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/level/block/components/IBlockComponent.h"

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockPlaceEvent; }
// clang-format on

class OnPlacedTrigger : public LL_PLATVAL_CA(::DefinitionTrigger, ::IBlockComponent),
                        public LL_PLATVAL_CA(::IBlockComponent, ::DefinitionTrigger) {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OnPlacedTrigger();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void onEvent(::BlockEvents::BlockPlaceEvent const& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnPlacedTrigger() = default;

    OnPlacedTrigger(::OnPlacedTrigger&&) = default;

    ::OnPlacedTrigger& operator=(::OnPlacedTrigger&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnPlacedTrigger& operator=(OnPlacedTrigger const&);
    OnPlacedTrigger(OnPlacedTrigger const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
