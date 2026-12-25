#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

class ScopedBlockingCheck {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void()> mPriorCallback;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScopedBlockingCheck(::std::function<void()>);

    ~ScopedBlockingCheck() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopedBlockingCheck();
    // NOLINTEND
};

} // namespace Bedrock::Threading
