#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TextRange : public ::ll::IndirectReturn<TextRange> {
public:
    // member variables
    // NOLINTBEGIN
    int mStartCaretPos;
    int mEndCaretPos;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextRange(int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextRange();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::pair<int, int> getWordRange(::std::string const& textLine, int caret);
#endif
    // NOLINTEND
};
