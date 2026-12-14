#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiler::details {

struct StaticProfLabel {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2da846;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StaticProfLabel() = default;

    StaticProfLabel(char const*, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StaticProfLabel& operator=(StaticProfLabel const&);
    // NOLINTEND
};

} // namespace Bedrock::Profiler::details
