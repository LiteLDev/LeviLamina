#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
// clang-format on

class Matrix {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::mat4x4 _m;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Matrix();

    MCNAPI explicit Matrix(::glm::qua<float> const& q);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI Matrix(::glm::vec4 const& row0, ::glm::vec4 const& row1, ::glm::vec4 const& row2, ::glm::vec4 const& row3);

    MCNAPI bool operator==(::Matrix const& rhs) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void rotate(float a, float x, float y, float z);

    MCNAPI void rotate(float a, ::glm::vec3 const& axis);
#endif

    MCNAPI void rotateXYZ(::Vec3 const& rotation);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void scale(float x);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void scale(float x, float y, float z);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void translate(float x, float y, float z);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void translate(::glm::vec3 const& t);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Matrix& operator=(::Matrix const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Matrix() = default;
#endif

    explicit Matrix(::glm::mat4x4 const&);

#if !defined(LL_PLAT_A)
    explicit Matrix(::glm::qua<float> const& q);
#endif

    explicit Matrix(::glm::vec3 const&);

#if defined(LL_PLAT_S)
    Matrix(::glm::vec4 const& row0, ::glm::vec4 const& row1, ::glm::vec4 const& row2, ::glm::vec4 const& row3);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Matrix const& IDENTITY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::glm::qua<float> const& q);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void*
    $constructor(::glm::vec4 const& row0, ::glm::vec4 const& row1, ::glm::vec4 const& row2, ::glm::vec4 const& row3);
#endif
    // NOLINTEND
};
