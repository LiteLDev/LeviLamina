#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Util {

template <typename T, uint64 N1, uint64 N2, uint64 N3>
class MultidimensionalArray : public std::array<T, N1 * N2 * N3> {
public:
    consteval size_t dim() const { return 3; }
};

} // namespace Util
