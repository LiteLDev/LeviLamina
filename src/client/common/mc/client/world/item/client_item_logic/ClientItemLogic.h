#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
struct ItemIconInfo;
struct ItemTintStrategy;
struct MultiColorItemTint;
struct ResolvedItemIconInfo;
// clang-format on

namespace ClientItemLogic {

// functions
// NOLINTBEGIN
MCNAPI ::std::unordered_map<::HashedString, ::ResolvedItemIconInfo> createActorPlacerItemIconMap();

MCNAPI bool isMultiColorTinted(::ItemTintStrategy const& strategy);

MCNAPI ::std::optional<::ItemIconInfo> tryGetItemIcon(::std::string const& iconName, int iconVariant);

MCNAPI ::std::optional<::MultiColorItemTint> tryGetMultiColorTint(::ItemTintStrategy const& strategy);
// NOLINTEND

} // namespace ClientItemLogic
