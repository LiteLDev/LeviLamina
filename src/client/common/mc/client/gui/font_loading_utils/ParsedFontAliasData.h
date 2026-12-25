#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace FontLoadingUtils { struct ParsedFontAliasRefData; }
// clang-format on

namespace FontLoadingUtils {

struct ParsedFontAliasData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                             aliasName;
    ::std::vector<::FontLoadingUtils::ParsedFontAliasRefData> refs;
    float                                                     scaleFactorOverride;
    bool                                                      hasScaleFactorOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParsedFontAliasData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace FontLoadingUtils
