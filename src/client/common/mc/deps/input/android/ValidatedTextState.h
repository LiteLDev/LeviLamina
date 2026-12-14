#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TextBoxSelection.h"

namespace Bedrock {

class ValidatedTextState {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string      mText;
    ::TextBoxSelection mSelection;
    int                mMaxCharCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ValidatedTextState();

    MCNAPI ~ValidatedTextState();

    MCNAPI int getCaretPosition() const;

    MCNAPI int getMaxCharacterCount() const;

    MCNAPI ::std::string getText() const;

    MCNAPI ::TextBoxSelection getTextSelection() const;

    MCNAPI int getTextSelectionEnd() const;

    MCNAPI int getTextSelectionStart() const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool removeSelectionFromText();

    MCNAPI bool replaceSelectionWithText(::std::string const& replacingText);

    MCNAPI void reset();

    MCNAPI bool setCaretPosition(int caretPosition);

    MCNAPI bool setMaxCharacterCount(int maxCharacterCount);

    MCNAPI bool setText(::std::string text, int maxCharCount);

    MCNAPI bool setTextSelection(int start, int end, bool isForward);

    MCNAPI bool setTextSelection(::TextBoxSelection selection);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ValidatedTextState() = default;

    ~ValidatedTextState() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock
