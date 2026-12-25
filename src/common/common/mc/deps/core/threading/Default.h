#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading::Burst { struct QueueConfig; }
// clang-format on

namespace Bedrock::Threading::Burst::Strategy {

class Default {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mPrimaryWorkerCount;
    uint64 mSecondaryWorkerCount;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Default(::Bedrock::Threading::Burst::QueueConfig const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Default();
    // NOLINTEND
};

} // namespace Bedrock::Threading::Burst::Strategy
