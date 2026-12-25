#pragma once

#include "mc/_HeaderOutputPredefine.h"

class MenuPointer : public ::ll::IndirectReturn<MenuPointer> {
public:
    // member variables
    // NOLINTBEGIN
    bool mPressed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MenuPointer();

    MCNAPI bool isPressed();

    MCNAPI void setPressed(bool pressed);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MenuPointer() = default;
#endif

    ~MenuPointer() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
