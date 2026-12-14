#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/CoralColor.h"

// auto generated forward declare list
// clang-format off
class Block;
namespace FlatteningUtils { struct Instance; }
#if !defined(LL_PLAT_A)
struct ItemRegistryComplexAlias;
#endif
// clang-format on

namespace FlatteningUtils::CoralBlock {

// functions
// NOLINTBEGIN
MCNAPI ::FlatteningUtils::Instance get();

MCNAPI ::std::function<::Block const*(int)> getBlockComplexAliasCallback();

MCNAPI ::std::vector<::BlockType::RemovedStateCollection::SplitBlock> getColorSplitStates(bool dead);

MCNAPI ::std::vector<::BlockType::RemovedStateCollection::SplitBlock> getDeadSplitStates(::CoralColor color);

#if !defined(LL_PLAT_A)
MCNAPI ::ItemRegistryComplexAlias getItemComplexAliasCallback();
#endif
// NOLINTEND

} // namespace FlatteningUtils::CoralBlock
