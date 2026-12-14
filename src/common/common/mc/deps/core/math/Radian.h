#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Degree; }
// clang-format on

namespace mce {

struct Radian : public ::type_safe::strong_typedef<::mce::Radian, float>,
                public ::type_safe::strong_typedef_op::equality_comparison<::mce::Radian>,
                public ::type_safe::strong_typedef_op::relational_comparison<::mce::Radian>,
                public ::type_safe::strong_typedef_op::floating_point_arithmetic<::mce::Radian>,
                public ::type_safe::strong_typedef_op::input_operator<::mce::Radian>,
                public ::type_safe::strong_typedef_op::output_operator<::mce::Radian> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Radian(::mce::Degree const deg);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit Radian(::mce::Degree const deg);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Radian();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::Degree const deg);
#endif
    // NOLINTEND
};

} // namespace mce

namespace mce {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::mce::Radian operator*(float lhs, ::mce::Radian const rhs);

MCNAPI ::mce::Radian operator*(::mce::Radian const lhs, float rhs);
#endif
// NOLINTEND

} // namespace mce
