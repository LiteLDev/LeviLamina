#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/ButtonColors.h"

struct TouchGlyphButtonBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string  buttonName;
    uint           areaBindingName;
    uint           conditionBindingName;
    uint           opacityBindingName;
    ::ButtonColors buttonColors;
    int            imageU;
    int            imageV;
    int            uvWidth;
    int            uvHeight;
    float          innerPaddingX;
    float          innerPaddingY;
    bool           passThrough;
    int            touchStateRequirement;
    float          glyphScale;
    bool           promiscuous;
    bool           extendButtonPressOutsideUntilReleased;
    ::std::string  iconPath;
    ::std::string  pressedIconPath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TouchGlyphButtonBinding(
        ::std::string const&  aButtonName,
        uint                  aAreaBindingName,
        uint                  aConditionBindingName,
        uint                  aOpacityBindingName,
        ::std::string const&  aIconPath,
        ::std::string const&  aPressedIconPath,
        ::ButtonColors const& aButtonColors,
        int                   aUvWidth,
        int                   aUvHeight,
        bool                  aPassThrough,
        int                   aTouchStateRequirement,
        float                 glyphScale,
        bool                  aPromiscuous,
        bool                  aExtendButtonPressOutsideUntilReleased,
        float                 innerPaddingX,
        float                 innerPaddingY
    );

#if defined(LL_PLAT_A)
    MCNAPI TouchGlyphButtonBinding(
        ::std::string const&  aButtonName,
        uint                  aAreaBindingName,
        uint                  aConditionBindingName,
        uint                  aOpacityBindingName,
        ::ButtonColors const& aButtonColors,
        int                   aImageU,
        int                   aImageV,
        int                   aUvWidth,
        int                   aUvHeight,
        bool                  aPassThrough,
        int                   aTouchStateRequirement,
        float                 glyphScale,
        bool                  aPromiscuous,
        bool                  aExtendButtonPressOutsideUntilReleased,
        float                 innerPaddingX,
        float                 innerPaddingY
    );
#endif

    MCNAPI TouchGlyphButtonBinding(::TouchGlyphButtonBinding const&);

#if defined(LL_PLAT_C)
    MCNAPI ~TouchGlyphButtonBinding();

    MCNAPI ::TouchGlyphButtonBinding& operator=(::TouchGlyphButtonBinding const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TouchGlyphButtonBinding(
        ::std::string const&  aButtonName,
        uint                  aAreaBindingName,
        uint                  aConditionBindingName,
        uint                  aOpacityBindingName,
        ::ButtonColors const& aButtonColors,
        int                   aImageU,
        int                   aImageV,
        int                   aUvWidth,
        int                   aUvHeight,
        bool                  aPassThrough,
        int                   aTouchStateRequirement,
        float                 glyphScale,
        bool                  aPromiscuous,
        bool                  aExtendButtonPressOutsideUntilReleased,
        float                 innerPaddingX,
        float                 innerPaddingY
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TouchGlyphButtonBinding();
#endif

#if defined(LL_PLAT_A)
    TouchGlyphButtonBinding& operator=(TouchGlyphButtonBinding const&);
    TouchGlyphButtonBinding();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&  aButtonName,
        uint                  aAreaBindingName,
        uint                  aConditionBindingName,
        uint                  aOpacityBindingName,
        ::std::string const&  aIconPath,
        ::std::string const&  aPressedIconPath,
        ::ButtonColors const& aButtonColors,
        int                   aUvWidth,
        int                   aUvHeight,
        bool                  aPassThrough,
        int                   aTouchStateRequirement,
        float                 glyphScale,
        bool                  aPromiscuous,
        bool                  aExtendButtonPressOutsideUntilReleased,
        float                 innerPaddingX,
        float                 innerPaddingY
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&  aButtonName,
        uint                  aAreaBindingName,
        uint                  aConditionBindingName,
        uint                  aOpacityBindingName,
        ::ButtonColors const& aButtonColors,
        int                   aImageU,
        int                   aImageV,
        int                   aUvWidth,
        int                   aUvHeight,
        bool                  aPassThrough,
        int                   aTouchStateRequirement,
        float                 glyphScale,
        bool                  aPromiscuous,
        bool                  aExtendButtonPressOutsideUntilReleased,
        float                 innerPaddingX,
        float                 innerPaddingY
    );
#endif

    MCNAPI void* $constructor(::TouchGlyphButtonBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
