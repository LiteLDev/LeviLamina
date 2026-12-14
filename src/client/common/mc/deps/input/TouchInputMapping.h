#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TouchTurnInteractBinding.h"

// auto generated forward declare list
// clang-format off
struct TouchConditionalGuiPassthroughBinding;
struct TouchGlyphButtonBinding;
struct TouchTapOrHoldGlyphButtonBinding;
struct TouchTextButtonBinding;
// clang-format on

struct TouchInputMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::TouchTextButtonBinding>                textButtonBindings;
    ::std::vector<::TouchGlyphButtonBinding>               glyphButtonBindings;
    ::std::vector<::TouchTapOrHoldGlyphButtonBinding>      tapOrHoldGlyphButtonBindings;
    ::std::vector<::TouchConditionalGuiPassthroughBinding> conditionalGuiPassthroughBindings;
    ::TouchTurnInteractBinding                             turnInteractBinding;
    ::std::vector<::std::string>                           pointerButtonNames;
    ::std::vector<::std::string>                           classicPointerButtonNames;
    bool                                                   invertYAxis;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TouchInputMapping();
#endif

    MCNAPI TouchInputMapping(::TouchInputMapping const&);

    MCNAPI ~TouchInputMapping();

#if defined(LL_PLAT_A)
    MCNAPI ::TouchInputMapping& operator=(::TouchInputMapping const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TouchInputMapping() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TouchInputMapping& operator=(TouchInputMapping const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::TouchInputMapping const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
