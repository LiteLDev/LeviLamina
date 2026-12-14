#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Direction.h"

// auto generated forward declare list
// clang-format off
namespace BlockTraitConversionUtils { struct ConvertedSet; }
// clang-format on

namespace BlockTraitConversionUtils::FacingDirectionToCardinalDirection {

// static variables
// NOLINTBEGIN
MCNAPI ::BlockTraitConversionUtils::ConvertedSet& R20U3();

MCNAPI ::BlockTraitConversionUtils::ConvertedSet& R20U4();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::Direction::Type const[]> conversionTable();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::Direction::Type const[6]> conversionTable();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::Direction::Type const[]> furnaceConversionTable();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::Direction::Type const[6]> furnaceConversionTable();
#endif
// NOLINTEND

} // namespace BlockTraitConversionUtils::FacingDirectionToCardinalDirection
