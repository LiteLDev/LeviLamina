#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContentItemCollection;
class ILevelListCache;
// clang-format on

namespace StorageManager::ContentDependency {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::std::string>
getAffectedWorldsNames(::ILevelListCache& levelListCache, ::ContentItemCollection const& selectedItems);
// NOLINTEND

} // namespace StorageManager::ContentDependency
