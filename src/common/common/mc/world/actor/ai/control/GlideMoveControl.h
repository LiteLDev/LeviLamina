#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/control/MoveControl.h"

// auto generated forward declare list
// clang-format off
class Mob;
class MoveControlComponent;
namespace SharedTypes::v1_26_60 { struct MoveControlComponentDefinition; }
// clang-format on

class GlideMoveControl : public ::MoveControl {
public:
    // member variables
    // NOLINTBEGIN
    float  mSpeed;
    float  mStartSpeed;
    float  mSpeedWhenTurning;
    ::Vec3 mCurrentWantedPos;
    int    mNumberOfFrontalCollisions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeInternal(
        ::Mob&                                                         mob,
        ::SharedTypes::v1_26_60::MoveControlComponentDefinition const* description
    ) /*override*/;

    virtual void tick(::MoveControlComponent& parent, ::Mob& mob) /*override*/;

    virtual ~GlideMoveControl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GlideMoveControl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GlideMoveControl() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
