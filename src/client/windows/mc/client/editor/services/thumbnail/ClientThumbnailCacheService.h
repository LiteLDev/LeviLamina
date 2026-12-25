#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

namespace Editor::Services {

class ClientThumbnailCacheService : public ::Editor::Services::IEditorService,
                                    public ::ll::UntypedStorage<8, 8>,
                                    public ::Editor::Services::PayloadStoreHelper {
public:
    // ClientThumbnailCacheService inner types declare
    // clang-format off
    class Hasher;
    struct UUIDThumbnailHash;
    // clang-format on

    // ClientThumbnailCacheService inner types define
    class Hasher {};

    struct UUIDThumbnailHash {};
};

} // namespace Editor::Services
