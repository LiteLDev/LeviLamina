#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Util::_detail { template <uint64 T0, uint64... T1> struct Dimension; }
#endif
// clang-format on

namespace Util {

template <typename T0, uint64 T1, uint64 T2, uint64 T3>
class MultidimensionalArray {};

template <>
class MultidimensionalArray<float, 5, 5, 41> : public ::std::array<float, 1025> {
public:
    // MultidimensionalArray<float32_t, 5, 5, 41> inner types define
#if !defined(LL_PLAT_A)
    using ArrayType = ::std::array<float, 1025>;
#endif

    using CoordinateType = ::std::array<uint64, 3>;

#if !defined(LL_PLAT_A)
    using Dimensions = ::Util::_detail::Dimension<5, 5, 41>;
#endif
};

} // namespace Util
