#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/storagemanager/ContentType.h"

// auto generated forward declare list
// clang-format off
class ContentItemCollection;
class IContentManager;
class IEntitlementManager;
// clang-format on

namespace StorageManager::ContentItemUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::std::unique_ptr<::ContentItemCollection>> createContentItemCollection(
    ::StorageManager::ContentType type,
    ::IContentManager&            contentManager,
    ::IEntitlementManager&        entitlementManager
);
// NOLINTEND

} // namespace StorageManager::ContentItemUtils
