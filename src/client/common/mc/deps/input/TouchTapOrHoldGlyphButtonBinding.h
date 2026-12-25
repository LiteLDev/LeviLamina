#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/ButtonColors.h"

struct TouchTapOrHoldGlyphButtonBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string  tapButtonName;
    ::std::string  holdButtonName;
    uint           areaBindingName;
    uint           conditionBindingName;
    ::ButtonColors buttonColors;
    int            imageU;
    int            imageV;
    int            uvWidth;
    int            uvHeight;
    float          glyphScale;
    ::std::string  iconPath;
    ::std::string  pressedIconPath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TouchTapOrHoldGlyphButtonBinding(::TouchTapOrHoldGlyphButtonBinding const&);

#if defined(LL_PLAT_C)
    MCNAPI ~TouchTapOrHoldGlyphButtonBinding();

    MCNAPI ::TouchTapOrHoldGlyphButtonBinding& operator=(::TouchTapOrHoldGlyphButtonBinding const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchTapOrHoldGlyphButtonBinding() = default;

    TouchTapOrHoldGlyphButtonBinding(
        ::std::string const&,
        ::std::string const&,
        uint,
        uint,
        ::std::string const&,
        ::std::string const&,
        ::ButtonColors const&,
        int,
        int,
        float
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TouchTapOrHoldGlyphButtonBinding& operator=(TouchTapOrHoldGlyphButtonBinding const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::TouchTapOrHoldGlyphButtonBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
