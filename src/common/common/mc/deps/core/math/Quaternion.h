#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Matrix;
class Vec3;
// clang-format on

class Quaternion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> mUnk11d1f2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Quaternion(::Matrix const& rot);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Quaternion() = default;

#if !defined(LL_PLAT_A)
    explicit Quaternion(::Matrix const& rot);
#endif

    explicit Quaternion(::Vec3 const&);

    Quaternion(::Vec3 const&, ::Vec3 const&);

    Quaternion(::Vec3 const&, float);

    Quaternion(float, float, float, float);

    explicit Quaternion(::glm::qua<float> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Quaternion& operator=(Quaternion const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::glm::qua<float> eulerAnglesToQuaternion(float pitch, float yaw, float roll);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::glm::vec3 quaternionToEulerAngles(::glm::qua<float> const& quaternion);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Matrix const& rot);
#endif
    // NOLINTEND
};
