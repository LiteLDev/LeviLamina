#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Radian; }
// clang-format on

namespace mce {

struct Degree : public ::type_safe::strong_typedef<::mce::Degree, float>,
                public ::type_safe::strong_typedef_op::equality_comparison<::mce::Degree>,
                public ::type_safe::strong_typedef_op::relational_comparison<::mce::Degree>,
                public ::type_safe::strong_typedef_op::floating_point_arithmetic<::mce::Degree>,
                public ::type_safe::strong_typedef_op::input_operator<::mce::Degree>,
                public ::type_safe::strong_typedef_op::output_operator<::mce::Degree> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Degree(::mce::Radian const rad);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit Degree(::mce::Radian const rad);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Degree();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::Radian const rad);
#endif
    // NOLINTEND
};

} // namespace mce

namespace mce {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::mce::Degree operator*(float lhs, ::mce::Degree const rhs);

MCNAPI ::mce::Degree operator+(::mce::Degree const lhs, float rhs);

MCNAPI ::mce::Degree operator-(::mce::Degree const lhs, float rhs);

MCNAPI bool operator<(::mce::Degree const lhs, float rhs);
#endif
// NOLINTEND

} // namespace mce
