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
    MCNAPI ~TextInputResult();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI::InputUtils
