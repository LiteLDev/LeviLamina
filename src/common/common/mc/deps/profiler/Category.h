#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiler::details {

struct Category {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3029fe;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Category(char const*, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Category& operator=(Category const&);
    Category();
    // NOLINTEND
};

} // namespace Bedrock::Profiler::details
