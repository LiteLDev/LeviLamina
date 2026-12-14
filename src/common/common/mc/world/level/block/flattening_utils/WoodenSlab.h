#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class Block;
#endif
namespace FlatteningUtils { struct Instance; }
// clang-format on

namespace FlatteningUtils::WoodenSlab {

// functions
// NOLINTBEGIN
MCNAPI ::FlatteningUtils::Instance get();

#if !defined(LL_PLAT_A)
MCNAPI ::std::function<::Block const*(int)> getComplexAliasCallback();
#endif
// NOLINTEND

} // namespace FlatteningUtils::WoodenSlab
