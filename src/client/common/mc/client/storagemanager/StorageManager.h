#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/storagemanager/ContentType.h"

namespace StorageManager {

// functions
// NOLINTBEGIN
MCNAPI ::StorageManager::ContentType getContentTypeFromTag(::std::string_view tag);

MCNAPI ::std::string getTagFromContentType(::StorageManager::ContentType type);

#if defined(LL_PLAT_A)
MCNAPI bool hasRetailLegacyWorldToPreviewSupport();

MCNAPI bool isOldWorldType(::StorageManager::ContentType type);
#endif
// NOLINTEND

} // namespace StorageManager
