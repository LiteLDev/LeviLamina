#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MeasureResult {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string      mFormattedText;
    ::glm::vec2        mSize;
    ::std::vector<int> mCaretOffsets;
    float              mCaretHeightOffset;
    float              mLineHeight;
    bool               mUsingEllipses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI MeasureResult(
        ::std::string      formattedText,
        ::glm::vec2 const& size,
        ::std::vector<int> caretOffsets,
        float              caretHeightOffset,
        bool               usingEllipses,
        float              lineHeight
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~MeasureResult();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeasureResult() = default;

#if defined(LL_PLAT_A)
    MeasureResult(
        ::std::string      formattedText,
        ::glm::vec2 const& size,
        ::std::vector<int> caretOffsets,
        float              caretHeightOffset,
        bool               usingEllipses,
        float              lineHeight
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string      formattedText,
        ::glm::vec2 const& size,
        ::std::vector<int> caretOffsets,
        float              caretHeightOffset,
        bool               usingEllipses,
        float              lineHeight
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};
