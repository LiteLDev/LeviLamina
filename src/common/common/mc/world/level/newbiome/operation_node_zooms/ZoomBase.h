#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/newbiome/operation_node_zooms/Alignment.h"

namespace OperationNodeZooms {

template <uint T0, ::OperationNodeZooms::Alignment T1>
class ZoomBase {};

template <>
class ZoomBase<1, (::OperationNodeZooms::Alignment)0> {
public:
    // ZoomBase<1, 0> inner types define
    using RandomArrayUnpacker = ::std::integer_sequence<uint64, 0>;

#if !defined(LL_PLAT_A)
    using RandomArrayUnpacker3D = ::std::integer_sequence<uint64, 0>;
#endif
};

template <>
class ZoomBase<2, (::OperationNodeZooms::Alignment)1> {
public:
    // ZoomBase<2, 1> inner types define
    using RandomArrayUnpacker = ::std::integer_sequence<uint64, 0, 1, 2, 3>;

#if !defined(LL_PLAT_A)
    using RandomArrayUnpacker3D = ::std::integer_sequence<uint64, 0, 1, 2, 3, 4, 5, 6, 7>;
#endif
};

} // namespace OperationNodeZooms
