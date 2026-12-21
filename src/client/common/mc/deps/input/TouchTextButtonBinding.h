#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/ButtonColors.h"

struct TouchTextButtonBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string  buttonName;
    uint           pointBindingName;
    uint           areaBindingName;
    uint           conditionBindingName;
    uint           opacityBindingName;
    uint           labelBindingName;
    ::ButtonColors buttonColors;
    int            imageU;
    int            imageV;
    int            uvWidth;
    int            uvHeight;
    bool           passThrough;
    int            touchStateRequirement;
    bool           extendButtonPressOutsideUntilReleased;
    ::std::string  iconPath;
    ::std::string  pressedIconPath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TouchTextButtonBinding(::TouchTextButtonBinding const&);

#if defined(LL_PLAT_C)
    MCNAPI ~TouchTextButtonBinding();

    MCNAPI ::TouchTextButtonBinding& operator=(::TouchTextButtonBinding const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchTextButtonBinding(
        ::std::string const&,
        uint,
        uint,
        uint,
        uint,
        uint,
        ::std::string const&,
        ::std::string const&,
        ::ButtonColors const&,
        int,
        int,
        bool,
        int,
        bool
    );

    TouchTextButtonBinding(
        ::std::string const&,
        uint,
        uint,
        uint,
        uint,
        uint,
        ::ButtonColors const&,
        int,
        int,
        int,
        int,
        bool,
        int,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TouchTextButtonBinding();
#endif

#if defined(LL_PLAT_A)
    TouchTextButtonBinding& operator=(TouchTextButtonBinding const&);
    TouchTextButtonBinding();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::TouchTextButtonBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
