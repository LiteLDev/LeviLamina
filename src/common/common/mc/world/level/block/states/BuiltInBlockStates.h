#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/MultiBlockPart.h"
#include "mc/world/Direction.h"
#include "mc/world/level/block/CornerShape.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/SixteenWay.h"
#endif
#include "mc/world/level/block/VerticalHalfEnum.h"

// auto generated forward declare list
// clang-format off
template <typename T0> class BuiltInBlockStateVariant;
// clang-format on

namespace BuiltInBlockStates {

// functions
// NOLINTBEGIN
MCNAPI void registerBlockStates();

MCNAPI void unregisterBlockStates();
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::BuiltInBlockStateVariant<uchar> const& BlockFace();

LL_PLATVAL_CA(MCAPI, MCNAPI)::BuiltInBlockStateVariant<::Direction::Type> const& CardinalDirection();

MCNAPI ::BuiltInBlockStateVariant<bool> const& ConnectionDown();

MCNAPI ::BuiltInBlockStateVariant<bool> const& ConnectionEast();

MCNAPI ::BuiltInBlockStateVariant<bool> const& ConnectionNorth();

MCNAPI ::BuiltInBlockStateVariant<bool> const& ConnectionSouth();

MCNAPI ::BuiltInBlockStateVariant<bool> const& ConnectionUp();

MCNAPI ::BuiltInBlockStateVariant<bool> const& ConnectionWest();

LL_PLATVAL_CA(MCAPI, MCNAPI)::BuiltInBlockStateVariant<::CornerShape> const& Corner();

LL_PLATVAL_CA(MCAPI, MCNAPI)::BuiltInBlockStateVariant<uchar> const& FacingDirection();

MCNAPI ::BuiltInBlockStateVariant<::SharedTypes::v1_26_20::MultiBlockPart> const& MultiBlock();

#if !defined(LL_PLAT_A)
MCNAPI ::BuiltInBlockStateVariant<::SixteenWay> const& SixteenWayRotation();
#endif

MCNAPI ::BuiltInBlockStateVariant<::VerticalHalfEnum> const& VerticalHalf();
// NOLINTEND

} // namespace BuiltInBlockStates
