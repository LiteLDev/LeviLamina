#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Vec2 {
public:
    // member variables
    // NOLINTBEGIN
    float x;
    float y;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isNan() const;

    MCNAPI ::std::string toJsonString() const;

    MCNAPI ::std::string toString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Vec2() = default;

    explicit Vec2(float);

    Vec2(float, float);

    explicit Vec2(::glm::vec2 const&);

    ::Vec2& operator=(::Vec2 const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Vec2 rotate(::Vec2 const& v, float const angleInRadians);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Vec2 const& ONE();

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec2 const& UNIT_X();

    MCNAPI static ::Vec2 const& UNIT_Y();
#endif

    MCNAPI static ::Vec2 const& ZERO();
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::Vec2 operator*(float f, ::Vec2 const& v);
#endif
// NOLINTEND
