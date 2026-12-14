#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal::internal {

struct StringConstraintData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::basic_regex<char, ::std::regex_traits<char>> mRegex;
    ::std::string                                       mRegexStr;
    uint64                                              mMinSize;
    // NOLINTEND
};

} // namespace cereal::internal
