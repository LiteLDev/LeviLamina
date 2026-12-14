#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::InputUtils {

struct TextInputResult {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string addedChars;
    ::std::string removedChars;
    ::std::string invalidChars;
    uint64        index;
    ::std::string text;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TextInputResult();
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

} // namespace OreUI::InputUtils
