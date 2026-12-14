#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/WoodType.h"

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

namespace FlatteningUtils::Wood {

// functions
// NOLINTBEGIN
MCNAPI ::FlatteningUtils::Instance get();

#if !defined(LL_PLAT_A)
MCNAPI ::std::function<::Block const*(int)> getComplexAliasCallback();

MCNAPI ::ItemRegistryComplexAlias getItemComplexAliasCallback();
#endif

MCNAPI ::std::vector<::BlockType::RemovedStateCollection::SplitBlock> getStrippedSplitStates(::WoodType type);

MCNAPI ::std::vector<::BlockType::RemovedStateCollection::SplitBlock> getWoodTypeSplitStates(bool stripped);
// NOLINTEND

} // namespace FlatteningUtils::Wood
