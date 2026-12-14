#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class Actor;
class LookControl;
#if defined(LL_PLAT_A)
class Mob;
#endif
// clang-format on

class LookControlComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::LookControl> mLookControl;
    ::Vec3                           mWantedPosition;
    ::Vec3                           mWantedRotation;
    float                            mYMax;
    float                            mXMax;
    bool                             mHasWantedPosition;
    bool                             mHasWantedRotation;
    uint                             mLookAtPositionLockedTicks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool getHasWantedPosition() const;

    MCNAPI bool getHasWantedRotation() const;

    MCNAPI ::Vec3 getWantedPosition() const;

    MCNAPI ::Vec3 getWantedRotation() const;

    MCNAPI float getXMax() const;

    MCNAPI float getYMax() const;

    MCNAPI void initialize(::Mob& owner);

    MCNAPI void lockLookAtPosition(::Vec3 const& position, float yMax, float xMax, uint ticks);

    MCNAPI void resetWantedPosition();

    MCNAPI void setHasWantedPosition(bool hasWantedPosition);

    MCNAPI void setHasWantedRotation(bool hasWantedRotation);

    MCNAPI void setInternalType(::std::unique_ptr<::LookControl> type);
#endif

    MCNAPI void setLookAtPosition(::Actor const* target, float yMax, float xMax);

#if defined(LL_PLAT_A)
    MCNAPI void setLookAtPosition(::Vec3 const& position, float yMax, float xMax);

    MCNAPI void setLookAtRotation(::Vec3 const& rotation, float yMax, float xMax);

    MCNAPI void setYMax(float yMax);

    MCNAPI void updateLookAtPositionLock();

    MCNAPI void updateLookControl(::Mob& owner);
#endif
    // NOLINTEND
};
