#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class Block;
#endif
namespace FlatteningUtils { struct Instance; }
#if !defined(LL_PLAT_A)
struct ItemRegistryComplexAlias;
#endif
// clang-format on

namespace FlatteningUtils::Sapling {

// functions
// NOLINTBEGIN
MCNAPI ::FlatteningUtils::Instance get();

#if !defined(LL_PLAT_A)
MCNAPI ::std::function<::Block const*(int)> getComplexAliasCallback();

MCNAPI ::ItemRegistryComplexAlias getItemComplexAliasCallback();
#endif
// NOLINTEND

} // namespace FlatteningUtils::Sapling
