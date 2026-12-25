#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace FontLoadingUtils {

struct ParsedFontAliasRefData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                        fontReferenceName;
    ::std::string                        languageCode;
    ::std::vector<::std::pair<int, int>> ranges;
    float                                fontScale;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParsedFontAliasRefData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace FontLoadingUtils
