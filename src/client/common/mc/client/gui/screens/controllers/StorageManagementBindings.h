#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContentItemCollection;
class IStorageManagementModel;
class ScreenController;
class StorageManagementViews;
struct ContentItem;
struct StorageManagementScreenData;
struct ToggleChangeEventData;
// clang-format on

namespace StorageManagementBindings {

// functions
// NOLINTBEGIN
MCNAPI void itemDropdownToggleChangeHandler(
    ::ContentItemCollection&                    view,
    ::ToggleChangeEventData const&              toggleData,
    ::StorageManagementViews&                   views,
    ::StorageManagementScreenData&              data,
    ::std::function<bool(::ContentItem const&)> selectItem
);

MCNAPI void registerBindings(
    ::ScreenController&            controller,
    ::StorageManagementViews&      views,
    ::IStorageManagementModel&     model,
    ::StorageManagementScreenData& data
);
// NOLINTEND

} // namespace StorageManagementBindings
