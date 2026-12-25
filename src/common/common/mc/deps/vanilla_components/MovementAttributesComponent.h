#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MovementAttributesComponent {
public:
    // MovementAttributesComponent inner types define
    using MemberPtr = ::std::optional<float> MovementAttributesComponent::*;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<float> mMovementSpeed;
    ::std::optional<float> mUnderwaterMovementSpeed;
    ::std::optional<float> mLavaMovementSpeed;
    ::std::optional<float> mJumpStrength;
    ::std::optional<float> mHealth;
    ::std::optional<float> mHunger;
    ::std::optional<float> mFrictionModifier;
    ::std::optional<float> mBounciness;
    ::std::optional<float> mAirDragModifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float getAirDragModifier() const;

    MCNAPI float getBounciness() const;

    MCNAPI float getFrictionModifier() const;

    MCNAPI float getHealth() const;

    MCNAPI float getHunger() const;

    MCNAPI float getJumpStrength() const;

    MCNAPI float getLavaMovementSpeed() const;

    MCNAPI float getMovementSpeed() const;

    MCNAPI float getUnderwaterMovementSpeed() const;
#endif

    MCNAPI bool operator==(::MovementAttributesComponent const& other) const;
    // NOLINTEND
};
