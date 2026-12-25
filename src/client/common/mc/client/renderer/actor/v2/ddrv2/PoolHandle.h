#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ddrv2 {

template <typename T0>
struct PoolHandle : public ::ll::IndirectReturn<PoolHandle<T0>> {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mBits;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PoolHandle() = default;

    PoolHandle(uint64, uint64);
    // NOLINTEND
};

} // namespace ddrv2
