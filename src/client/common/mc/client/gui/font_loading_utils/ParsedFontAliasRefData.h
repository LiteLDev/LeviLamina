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
#if defined(LL_PLAT_A)
    MCNAPI ~ParsedFontAliasRefData();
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

} // namespace FontLoadingUtils
