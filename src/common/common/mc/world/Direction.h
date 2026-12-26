#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#endif

class Direction {
public:
    // Direction inner types define
    enum class Type : uchar {
        South     = 0,
        West      = 1,
        North     = 2,
        East      = 3,
        Count     = 4,
        Undefined = 255,
    };

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Direction::Type convertFacingDirectionToDirection(uchar facingDirection);

    MCNAPI static ::Direction::Type getDirection(float xd, float zd);

    MCNAPI static ::Direction::Type mirrorDirection(::Mirror mirror, ::Direction::Type direction);

    MCNAPI static ::Direction::Type rotateDirection(::Direction::Type direction, ::Rotation rotation);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[4]> DIRECTION_COUNTER_CLOCKWISE();

    MCNAPI static ::std::array<uchar, 4> const& DIRECTION_FACING();

    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[4]> DIRECTION_OPPOSITE();

    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[6]> FACING_DIRECTION();

    MCNAPI static ::std::unordered_map<::std::string, ::Direction::Type> const& FROM_STRING_MAP();

    MCNAPI static ::std::add_lvalue_reference_t<uchar const[4][6]> RELATIVE_DIRECTION_FACING();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::add_lvalue_reference_t<int const[4]> STEP_X();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::add_lvalue_reference_t<int const[4]> STEP_Z();

    MCNAPI static ::std::unordered_map<uint, ::std::string> const& TO_STRING_MAP();
    // NOLINTEND
};
