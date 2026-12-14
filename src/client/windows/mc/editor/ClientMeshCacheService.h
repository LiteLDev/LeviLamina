#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

namespace Editor::Services {

class ClientMeshCacheService : public ::Editor::Services::IEditorService,
                               public ::ll::UntypedStorage<8, 8>,
                               public ::Editor::Services::PayloadStoreHelper {
public:
    // ClientMeshCacheService inner types declare
    // clang-format off
    struct CachedMesh;
    struct PendingCommit;
    // clang-format on

    // ClientMeshCacheService inner types define
    enum class CommitPhase : uchar {
        Init         = 0,
        Voxelization = 1,
        Batching     = 2,
    };

    struct CachedMesh {};

    struct PendingCommit {};
};

} // namespace Editor::Services
