#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/animation/KeyFrameLerpStyle.h"

class KeyFrameLerpMode {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::glm::mat4x4> mPrecomputedCubicCoeffs;
    ::KeyFrameLerpStyle              mLerpStyle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::KeyFrameLerpMode& operator=(::KeyFrameLerpMode const& rhs);

    MCNAPI ::KeyFrameLerpMode& operator=(::KeyFrameLerpMode&& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyFrameLerpMode() = default;

    KeyFrameLerpMode(::KeyFrameLerpMode const&) = default;

    KeyFrameLerpMode(::KeyFrameLerpMode const&&);

#if !defined(LL_PLAT_A)
    ::KeyFrameLerpMode& operator=(::KeyFrameLerpMode const& rhs) = default;

    ::KeyFrameLerpMode& operator=(::KeyFrameLerpMode&& rhs) = default;
#endif
    // NOLINTEND
};
