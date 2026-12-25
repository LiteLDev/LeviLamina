#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/control/JumpData.h"
#include "mc/world/actor/ai/control/JumpType.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionDescriptor;
class JumpControl;
class Mob;
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct JumpControlComponentDefinition; }
#endif
// clang-format on

class JumpControlComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                             mJumping;
    bool                             mSwimming;
    float                            mJumpPower;
    ::JumpType                       mJumpType;
    ::JumpData                       mJumpData[4];
    ::std::unique_ptr<::JumpControl> mJumpControl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JumpControlComponent();
#endif

    MCNAPI JumpControlComponent(::JumpControlComponent const& other);

#if defined(LL_PLAT_A)
    MCNAPI float _getDelayInternal() const;

    MCNAPI float _getHeightInternal() const;

    MCNAPI int getAnimationDuration() const;

    MCNAPI float getDistanceScale() const;

    MCNAPI int getJumpDelay() const;

    MCNAPI float getJumpPower() const;

    MCNAPI bool getJumping() const;

    MCNAPI bool getSwimming() const;
#endif

    MCNAPI void initMultiTypeJumpComponent(::Mob& entity, ::ActorDefinitionDescriptor& initDescription);

#if defined(LL_PLAT_A)
    MCNAPI void
    initializeFromDefinition(::Mob& owner, ::SharedTypes::v1_26_40::JumpControlComponentDefinition const* description);

    MCNAPI ::JumpControlComponent& operator=(::JumpControlComponent const& other);

    MCNAPI void resetSpeedModifier(::Mob& owner);

    MCNAPI void setInternalType(::std::unique_ptr<::JumpControl> type);

    MCNAPI void setJumpType(::JumpType type);

    MCNAPI void setJumping(bool jumping);

    MCNAPI void setSwimming(bool swimming);

    MCNAPI void update(::Mob& owner);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JumpControlComponent() = default;

    ::JumpControlComponent& operator=(::JumpControlComponent const& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::JumpControlComponent const& other);
    // NOLINTEND
};
