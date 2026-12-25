#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"

namespace Editor::StructureDataCache {

class ClientStructureDataCacheItem
: public ::EnableGetWeakRef<::Editor::StructureDataCache::ClientStructureDataCacheItem>,
  public ::std::enable_shared_from_this<::Editor::StructureDataCache::ClientStructureDataCacheItem> {
public:
    // ClientStructureDataCacheItem inner types define
    enum class StructureState : int {
        Pending  = 0,
        Found    = 1,
        NotFound = 2,
        Removed  = 3,
    };
};

} // namespace Editor::StructureDataCache
