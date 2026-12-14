#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/containers/ContainerEnumName.h"

// auto generated forward declare list
// clang-format off
struct AutoPlaceItem;
// clang-format on

namespace GameplayUI::Util {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::AutoPlaceItem> const&
autoPlaceOrder(::SharedTypes::Legacy::ContainerType containerType, ::ContainerEnumName sourceName);

MCNAPI ::std::vector<::std::string> const&
coalesceOrder(::SharedTypes::Legacy::ContainerType containerType, ::ContainerEnumName sourceName);
// NOLINTEND

} // namespace GameplayUI::Util
