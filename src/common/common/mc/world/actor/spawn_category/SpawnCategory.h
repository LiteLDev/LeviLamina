#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/spawn_category/Type.h"

// auto generated forward declare list
// clang-format off
namespace SpawnCategory { struct CategoryPair; }
// clang-format on

namespace SpawnCategory {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::SpawnCategory::Type> tryParse(::std::string_view spawnCategory);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<::SpawnCategory::CategoryPair, 8> const& SPAWN_CATEGORIES();
// NOLINTEND

} // namespace SpawnCategory
