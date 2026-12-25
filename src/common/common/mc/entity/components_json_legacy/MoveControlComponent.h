#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionDescriptor;
class Mob;
class MoveControl;
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_60 { struct MoveControlComponentDefinition; }
#endif
// clang-format on

class MoveControlComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                             mHasWanted;
    ::Vec3                           mWantedPosition;
    bool                             mShouldBreach;
    float                            mMaxTurn;
    float                            mSpeedModifier;
    ::std::shared_ptr<::MoveControl> mMoveControl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MoveControlComponent();

    MCNAPI void _setWantedPosition(::Vec3 const& position);

    MCNAPI bool getHasWantedPosition() const;

    MCNAPI float getMaxTurn() const;

    MCNAPI bool getShouldBreach() const;

    MCNAPI float getSpeedModifier() const;

    MCNAPI ::Vec3 const& getWantedPosition() const;
#endif

    MCNAPI void initMultiTypeMovementComponent(::Mob& entity, ::ActorDefinitionDescriptor& initDescription);

#if defined(LL_PLAT_A)
    MCNAPI void
    initializeFromDefinition(::Mob& owner, ::SharedTypes::v1_26_60::MoveControlComponentDefinition const* description);

    MCNAPI void setHasWantedPosition(bool value);
#endif

    MCNAPI void setInternalType(::std::unique_ptr<::MoveControl> type);

#if defined(LL_PLAT_A)
    MCNAPI void setMaxTurn(float angle);

    MCNAPI void setShouldBreach(bool breach);

    MCNAPI void setSpeedModifier(float speedModifier);

    MCNAPI void setWantedPosition(::Mob& owner, ::Vec3 const& position, float speed);

    MCNAPI void update(::Mob& owner);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MoveControlComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
