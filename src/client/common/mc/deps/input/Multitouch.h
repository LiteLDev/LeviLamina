#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MouseAction;
class MouseDevice;
// clang-format on

class Multitouch {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void commit();

    MCNAPI static void feed(char actionButtonId, char buttonData, short x, short y, int pointerId);

    MCNAPI static int getActivePointerIdsThisUpdate(int const** const ids);

    MCNAPI static bool isEdgeTouch(int pointerId);

    MCNAPI static bool isPointerDown(int pointerId);

    MCNAPI static bool isPressed(int pointerId);
#endif

    MCNAPI static void reset();

#if defined(LL_PLAT_A)
    MCNAPI static void resetThisUpdate();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<int[12]> _activePointerList();
#endif

    MCNAPI static int& _activePointerThisUpdateCount();

    MCNAPI static ::std::add_lvalue_reference_t<int[12]> _activePointerThisUpdateList();

    MCNAPI static ::std::vector<::MouseAction>& _inputs();

    MCNAPI static ::std::add_lvalue_reference_t<::MouseDevice[12]> _pointers();

    MCNAPI static ::std::add_lvalue_reference_t<bool[12]> _wasEdgeTouch();

    MCNAPI static ::std::add_lvalue_reference_t<bool[12]> _wasPressed();

    MCNAPI static ::std::add_lvalue_reference_t<bool[12]> _wasPressedThisUpdate();

    MCNAPI static ::std::add_lvalue_reference_t<bool[12]> _wasReleased();

    MCNAPI static ::std::add_lvalue_reference_t<bool[12]> _wasReleasedThisUpdate();
    // NOLINTEND
};
