#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Color; }
struct DimensionIdType;
struct DimensionType;
// clang-format on

namespace DimensionUtils {

// functions
// NOLINTBEGIN
MCNAPI ::DimensionIdType convertDimensionTypeToRegistryId(::DimensionType const dimensionType);

MCNAPI ::DimensionType convertRegistryIdToDimensionType(::DimensionIdType const registryId);

MCNAPI ::mce::Color getDefaultVanillaBrightness(::mce::Color const& baseColor, float brightness);
// NOLINTEND

} // namespace DimensionUtils
