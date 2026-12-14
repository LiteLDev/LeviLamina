#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec2;
// clang-format on

class Vec3 {
public:
    // member variables
    // NOLINTBEGIN
    float x;
    float y;
    float z;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 abs() const;

    MCNAPI ::Vec3 ceil() const;

    MCNAPI float distanceToLineSquared(::Vec3 const& p0, ::Vec3 const& p1) const;

    MCNAPI ::Vec3 floor(float offset) const;

    MCNAPI bool isFinite() const;

    MCNAPI bool isNan() const;

    MCNAPI float maxComponent() const;

    MCNAPI ::Vec3 normalized() const;

    MCNAPI ::std::string toJsonString() const;
#endif

    MCAPI ::std::string toString() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 xz() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Vec3() = default;

    explicit Vec3(float);

    Vec3(float, float, float);

    explicit Vec3(::glm::vec3 const&);

    explicit Vec3(::glm::ivec3 const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 clamp(::Vec3 const& v, ::Vec3 const& clipMin, ::Vec3 const& clipMax);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Vec3 directionFromRotation(::Vec2 const& rot);

    MCNAPI static ::Vec3 directionFromRotation(float rotX, float rotY);

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 fromXZ(::Vec2 const& xz, float y);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::Vec3> getIntersection(
        ::Vec3 const& lineOrigin,
        ::Vec3 const& lineDirectionUnit,
        ::Vec3 const& pointOnPlane,
        ::Vec3 const& planeNormal,
        bool          allowBehind
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec2 rotationFromDirection(::Vec3 const& dir);

    MCNAPI static ::Vec2 toXZ(::Vec3 const& vec);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::Vec3 const& HALF();
#endif

    MCNAPI static ::Vec3 const& MAX();

    MCNAPI static ::Vec3 const& MIN();

#if !defined(LL_PLAT_S)
    MCNAPI static ::Vec3 const& NEG_UNIT_X();
#endif

    MCNAPI static ::Vec3 const& NEG_UNIT_Y();

#if !defined(LL_PLAT_S)
    MCNAPI static ::Vec3 const& NEG_UNIT_Z();
#endif

    MCNAPI static ::Vec3 const& ONE();

    MCNAPI static ::Vec3 const& UNIT_X();

    MCNAPI static ::Vec3 const& UNIT_Y();

    MCNAPI static ::Vec3 const& UNIT_Z();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Vec3 const& ZERO();
    // NOLINTEND
};
