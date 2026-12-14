#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"

namespace SharedTypes::v1_21_100 {

struct CameraTargetSettingsDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool                    mSnapToTarget;
    bool                    mContinueTargeting;
    float                   mRotationSpeed;
    float                   mTrackingRadius;
    ::std::optional<::Vec2> mHorizontalRotationLimit;
    ::std::optional<::Vec2> mVerticalRotationLimit;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::array<float, 2>> getHorizontalRotationLimit() const;

    MCNAPI ::std::optional<::std::array<float, 2>> getVerticalRotationLimit() const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_100
