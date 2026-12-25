#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::i18n {

class IBreakIterator {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IBreakIterator() = default;

    virtual void Destroy() = 0;

    virtual void ClearText();

    virtual int GetCurrentPosition();

    virtual int MoveToCandidateAfter(int);

    virtual int MoveToCandidateBefore(int index) = 0;

    virtual int MoveToNext();

    virtual int MoveToPrevious();

    virtual int ResetToBeginning();

    virtual int ResetToEnd();

    virtual void SetText(char const*, uint);

    virtual void SetTextRef(char const* utfBuffer) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IBreakIterator() = default;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $ClearText();

    MCNAPI int $GetCurrentPosition();

    MCNAPI int $MoveToCandidateAfter(int);

    MCNAPI int $MoveToNext();

    MCNAPI int $MoveToPrevious();

    MCNAPI int $ResetToBeginning();

    MCNAPI int $ResetToEnd();

    MCNAPI void $SetText(char const*, uint);
#endif
    // NOLINTEND
};

} // namespace cohtml::i18n
