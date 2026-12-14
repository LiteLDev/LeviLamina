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
        SOUTH     = 0,
        WEST      = 1,
        NORTH     = 2,
        EAST      = 3,
        _Count    = 4,
        UNDEFINED = 255,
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
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[]> DIRECTION_COUNTER_CLOCKWISE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[4]> DIRECTION_COUNTER_CLOCKWISE();
#endif

    MCNAPI static ::std::array<uchar, 4> const& DIRECTION_FACING();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[]> DIRECTION_OPPOSITE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[4]> DIRECTION_OPPOSITE();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[]> FACING_DIRECTION();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::Direction::Type const[6]> FACING_DIRECTION();
#endif

    MCNAPI static ::std::unordered_map<::std::string, ::Direction::Type> const& FROM_STRING_MAP();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<uchar const[][6]> RELATIVE_DIRECTION_FACING();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<uchar const[4][6]> RELATIVE_DIRECTION_FACING();
#endif

#if !defined(LL_PLAT_A)
    MCAPI static ::std::add_lvalue_reference_t<int const[]> STEP_X();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<int const[4]> STEP_X();
#endif

#if !defined(LL_PLAT_A)
    MCAPI static ::std::add_lvalue_reference_t<int const[]> STEP_Z();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<int const[4]> STEP_Z();
#endif

    MCNAPI static ::std::unordered_map<uint, ::std::string> const& TO_STRING_MAP();
    // NOLINTEND
};
