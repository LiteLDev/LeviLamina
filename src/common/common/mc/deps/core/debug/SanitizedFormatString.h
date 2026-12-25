#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class SanitizedFormatString {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1024> mUnk5a4969;
    ::ll::UntypedStorage<8, 8>    mUnkbfa87f;
    ::ll::UntypedStorage<8, 8>    mUnkfbcc70;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SanitizedFormatString(char const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SanitizedFormatString& operator=(SanitizedFormatString const&);
    SanitizedFormatString();
    // NOLINTEND
};

} // namespace Bedrock
