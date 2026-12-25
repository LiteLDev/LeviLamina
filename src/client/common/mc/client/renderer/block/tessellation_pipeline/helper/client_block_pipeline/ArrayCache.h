#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ClientBlockPipeline {

template <typename T0>
struct ArrayCache {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<T0, 8000> mArray;
    // NOLINTEND
};

} // namespace ClientBlockPipeline
