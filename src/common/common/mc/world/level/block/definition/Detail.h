#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
struct BlockComponentGroupDescription;
#endif
// clang-format on

namespace BlockDefinitionCrossComponentValidation::Detail {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI bool validateFlowerPottable(::BlockComponentGroupDescription const& description);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& FLOWER_POTTABLE_ERROR();
#endif
// NOLINTEND

} // namespace BlockDefinitionCrossComponentValidation::Detail
