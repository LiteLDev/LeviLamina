#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/TextAlignment.h"

struct TextMeasureData {
public:
    // member variables
    // NOLINTBEGIN
    float const               fontSize;
    float const               linePadding;
    bool const                renderShadow;
    bool const                showColorSymbol;
    bool const                hideHyphen;
    ::ui::TextAlignment const alignment;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextMeasureData(
        float               _fontSize,
        float               _linePadding,
        bool                _renderShadow,
        bool                _showColorSymbol,
        bool                _hideHyphen,
        ::ui::TextAlignment _alignment
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextMeasureData(
        float               _fontSize,
        float               _linePadding,
        bool                _renderShadow,
        bool                _showColorSymbol,
        bool                _hideHyphen,
        ::ui::TextAlignment _alignment
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextMeasureData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        float               _fontSize,
        float               _linePadding,
        bool                _renderShadow,
        bool                _showColorSymbol,
        bool                _hideHyphen,
        ::ui::TextAlignment _alignment
    );
#endif
    // NOLINTEND
};
