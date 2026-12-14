#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/CoralColor.h"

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

namespace FlatteningUtils::Coral {

// functions
// NOLINTBEGIN
MCNAPI ::FlatteningUtils::Instance get();

#if !defined(LL_PLAT_A)
MCNAPI ::std::function<::Block const*(int)> getBlockComplexAliasCallback();
#endif

MCNAPI ::std::vector<::BlockType::RemovedStateCollection::SplitBlock> getColorSplitStates(bool dead);

MCNAPI ::std::vector<::BlockType::RemovedStateCollection::SplitBlock> getDeadSplitStates(::CoralColor color);

#if !defined(LL_PLAT_A)
MCNAPI ::ItemRegistryComplexAlias getItemComplexAliasCallback();
#endif
// NOLINTEND

} // namespace FlatteningUtils::Coral
