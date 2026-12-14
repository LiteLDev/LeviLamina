#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading::Detail {

class YieldAfterIterations : public ::ll::IndirectReturn<YieldAfterIterations> {
public:
    // member variables
    // NOLINTBEGIN
    uint   mCounter;
    ushort mIterationsBeforeYielding;
    ushort mYieldCount;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit YieldAfterIterations(ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    YieldAfterIterations();
    // NOLINTEND
};

} // namespace Bedrock::Threading::Detail
