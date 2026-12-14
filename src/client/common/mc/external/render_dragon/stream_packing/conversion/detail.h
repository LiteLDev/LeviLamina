#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace dragon::streampacking { class StreamField; }
#endif
namespace dragon::streampacking::conversion::detail { struct FloatToHalfTables; }
// clang-format on

namespace dragon::streampacking::conversion::detail {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI void genericCopyAndConvert(
    uchar*                                     destination,
    uint64 const                               destinationStride,
    ::dragon::streampacking::StreamField const destinationField,
    uchar const*                               source,
    uint64 const                               sourceStride,
    ::dragon::streampacking::StreamField const sourceField,
    uint64 const                               elements
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::dragon::streampacking::conversion::detail::FloatToHalfTables const& FLOAT_TO_HALF_TABLES();
// NOLINTEND

} // namespace dragon::streampacking::conversion::detail
