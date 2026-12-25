#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if defined(LL_PLAT_A)
class IBlockWorldGenAPI;
#endif
namespace ColumnUtils { struct ColumnRange; }
// clang-format on

namespace ColumnUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::optional<::ColumnUtils::ColumnRange> scanColumn(
    ::BlockPos const&                               pos,
    int                                             searchRange,
    uchar                                           forwardColumnDirection,
    ::std::function<bool(::BlockPos const&)> const& insideColumnPredicate,
    ::std::function<bool(::BlockPos const&)> const& validEdgePredicate
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::ColumnUtils::ColumnRange> scanColumn(
    ::BlockPos const&                               pos,
    int                                             searchRange,
    uchar const                                     forwardColumnDirection,
    ::std::function<bool(::BlockPos const&)> const& insideColumnPredicate,
    ::std::function<bool(::BlockPos const&)> const& validEdgePredicate
);

MCNAPI ::std::optional<::ColumnUtils::ColumnRange> scanColumnWithinPosBiome(
    ::IBlockWorldGenAPI&                            target,
    ::BlockPos const&                               pos,
    int                                             searchRange,
    uchar const                                     forwardColumnDirection,
    ::std::function<bool(::BlockPos const&)> const& insideColumnPredicate,
    ::std::function<bool(::BlockPos const&)> const& validEdgePredicate
);

MCNAPI ::std::optional<::ColumnUtils::ColumnRange> scanVerticalColumn(
    ::BlockPos const&                               pos,
    int                                             searchRange,
    ::std::function<bool(::BlockPos const&)> const& insideColumnPredicate,
    ::std::function<bool(::BlockPos const&)> const& validEdgePredicate
);
#endif
// NOLINTEND

} // namespace ColumnUtils
