#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/control/JumpControl.h"
#include "mc/world/actor/ai/control/JumpType.h"

// auto generated forward declare list
// clang-format off
class JumpControlComponent;
class Mob;
namespace SharedTypes::v1_26_40 { struct JumpControlComponentDefinition; }
// clang-format on

class DynamicJumpControl : public ::JumpControl {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeInternal(
        ::Mob&                                                         mob,
        ::SharedTypes::v1_26_40::JumpControlComponentDefinition const* description
    ) /*override*/;

    virtual ::std::unique_ptr<::JumpControl> clone() const /*override*/;

    virtual void tick(::JumpControlComponent& parent, ::Mob& mob) /*override*/;

    virtual int getJumpDelay(::JumpControlComponent const& parent) const /*override*/;

    virtual float getJumpPower(::JumpControlComponent const& parent) const /*override*/;

    virtual ::JumpType getJumpType(::JumpControlComponent const& parent) const /*override*/;

    virtual void setJumpType(::JumpControlComponent& parent, ::JumpType type) /*override*/;

    virtual void resetSpeedModifier(::JumpControlComponent const& parent, ::Mob& mob) /*override*/;

    virtual ~DynamicJumpControl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DynamicJumpControl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicJumpControl() = default;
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
    $initializeInternal(::Mob& mob, ::SharedTypes::v1_26_40::JumpControlComponentDefinition const* description);

    MCNAPI ::std::unique_ptr<::JumpControl> $clone() const;

    MCNAPI void $tick(::JumpControlComponent& parent, ::Mob& mob);

    MCNAPI int $getJumpDelay(::JumpControlComponent const& parent) const;

    MCNAPI float $getJumpPower(::JumpControlComponent const& parent) const;

    MCNAPI ::JumpType $getJumpType(::JumpControlComponent const& parent) const;

    MCNAPI void $setJumpType(::JumpControlComponent& parent, ::JumpType type);

    MCNAPI void $resetSpeedModifier(::JumpControlComponent const& parent, ::Mob& mob);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
