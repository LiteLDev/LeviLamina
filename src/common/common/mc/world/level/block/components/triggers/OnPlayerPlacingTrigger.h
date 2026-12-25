#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/level/block/components/IBlockComponent.h"

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockPlayerPlacingEvent; }
// clang-format on

class OnPlayerPlacingTrigger : public LL_PLATVAL_CA(::DefinitionTrigger, ::IBlockComponent),
                               public LL_PLATVAL_CA(::IBlockComponent, ::DefinitionTrigger) {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OnPlayerPlacingTrigger();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void onEvent(::BlockEvents::BlockPlayerPlacingEvent& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnPlayerPlacingTrigger() = default;

    OnPlayerPlacingTrigger(::OnPlayerPlacingTrigger&&) = default;

    ::OnPlayerPlacingTrigger& operator=(::OnPlayerPlacingTrigger&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnPlayerPlacingTrigger& operator=(OnPlayerPlacingTrigger const&);
    OnPlayerPlacingTrigger(OnPlayerPlacingTrigger const&);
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
