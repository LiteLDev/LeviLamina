#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/control/MoveControl.h"

// auto generated forward declare list
// clang-format off
class Mob;
class MoveControlComponent;
namespace SharedTypes::v1_26_60 { struct MoveControlComponentDefinition; }
// clang-format on

class SwimMoveControl : public ::MoveControl {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeInternal(
        ::Mob&                                                         mob,
        ::SharedTypes::v1_26_60::MoveControlComponentDefinition const* description
    ) /*override*/;

    virtual void tick(::MoveControlComponent& parent, ::Mob& mob) /*override*/;

    virtual ~SwimMoveControl() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void
    $initializeInternal(::Mob& mob, ::SharedTypes::v1_26_60::MoveControlComponentDefinition const* description);

    MCNAPI void $tick(::MoveControlComponent& parent, ::Mob& mob);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
