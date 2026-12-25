#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ddrv2 { template <typename T0> struct PoolHandle; }
// clang-format on

namespace ddrv2 {

template <typename T0>
struct PoolItemHandle : public ::ll::IndirectReturn<PoolItemHandle<T0>> {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mBits;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PoolItemHandle() = default;

    PoolItemHandle(::ddrv2::PoolHandle<T0>, uint64);
    // NOLINTEND
};

} // namespace ddrv2
