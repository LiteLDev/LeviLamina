#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec3;
#endif
// clang-format on

class Vec4 {
public:
    // member variables
    // NOLINTBEGIN
    float x;
    float y;
    float z;
    float w;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float dot(::Vec3 const& p) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Vec4() = default;

    explicit Vec4(float);

    Vec4(float, float, float, float);

    explicit Vec4(::glm::vec4 const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Vec4 const& MAX();

    MCNAPI static ::Vec4 const& MIN();

    MCNAPI static ::Vec4 const& ONE();
#endif
    // NOLINTEND
};
