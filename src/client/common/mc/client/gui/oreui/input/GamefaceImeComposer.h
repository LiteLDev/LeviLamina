#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

class GamefaceImeComposer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mComposition;
    int           mStartPosition;
    int           mMaxLength;
    int           mPositionOffset;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GamefaceImeComposer(int startPos, int maxLength, int positionOffset);

    MCNAPI ::std::string get() const;

    MCNAPI int getStartPosition() const;

    MCNAPI ::std::string replaceRange(::std::string const& replacement, int from, int to);

    MCNAPI ::std::string set(::std::string const& composition);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GamefaceImeComposer(int startPos, int maxLength, int positionOffset);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GamefaceImeComposer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int startPos, int maxLength, int positionOffset);
#endif
    // NOLINTEND
};

} // namespace OreUI
