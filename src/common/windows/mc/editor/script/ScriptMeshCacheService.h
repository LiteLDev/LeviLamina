#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class EditorManager; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Services { class TransactionManagerServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptMeshCacheService : public ::Editor::Services::PayloadStoreHelper {
public:
    // ScriptMeshCacheService inner types declare
    // clang-format off
    struct ActiveCommitState;
    struct PendingRevertState;
    struct PlaceBatchTaskFactory;
    struct PlacedBlockPos;
    struct ActiveBatchProcess;
    struct QueuedBatch;
    // clang-format on

    // ScriptMeshCacheService inner types define
    enum class MeshTaskActivity : uint64 {
        PlacingBlocks = 0,
        Count         = 1,
    };

    struct ActiveCommitState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnk1de901;
        ::ll::UntypedStorage<8, 24> mUnka94806;
        ::ll::UntypedStorage<4, 4>  mUnk297db1;
        ::ll::UntypedStorage<4, 4>  mUnk3d7fbb;
        ::ll::UntypedStorage<4, 4>  mUnk2d9e33;
        ::ll::UntypedStorage<8, 8>  mUnkaf7f9f;
        ::ll::UntypedStorage<8, 24> mUnkb8a3ca;
        ::ll::UntypedStorage<8, 24> mUnk84da02;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ActiveCommitState();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ActiveCommitState& operator=(ActiveCommitState const&);
        ActiveCommitState();
        ActiveCommitState(ActiveCommitState const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PendingRevertState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk5e7261;
        ::ll::UntypedStorage<8, 24> mUnk3ed27f;
        ::ll::UntypedStorage<8, 8>  mUnk5f217f;
        ::ll::UntypedStorage<8, 8>  mUnk8d5e62;
        ::ll::UntypedStorage<8, 8>  mUnk7be2f3;
        ::ll::UntypedStorage<8, 64> mUnkba58cd;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingRevertState();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PendingRevertState& operator=(PendingRevertState const&);
        PendingRevertState();
        PendingRevertState(PendingRevertState const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PlaceBatchTaskFactory {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkda1f74;
        // NOLINTEND
    };

    struct PlacedBlockPos {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk498ba0;
        ::ll::UntypedStorage<8, 8>  mUnk8ab37b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PlacedBlockPos& operator=(PlacedBlockPos const&);
        PlacedBlockPos();
        // NOLINTEND
    };

    struct ActiveBatchProcess {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnka4285a;
        ::ll::UntypedStorage<8, 24> mUnk23cb48;
        ::ll::UntypedStorage<8, 24> mUnk304770;
        ::ll::UntypedStorage<8, 8>  mUnk6208e4;
        ::ll::UntypedStorage<8, 8>  mUnkf53c91;
        ::ll::UntypedStorage<1, 1>  mUnkeca352;
        ::ll::UntypedStorage<8, 32> mUnkf935e0;
        ::ll::UntypedStorage<8, 8>  mUnkd78e83;
        ::ll::UntypedStorage<8, 16> mUnk154104;
        ::ll::UntypedStorage<8, 40> mUnk249bcb;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ActiveBatchProcess();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ActiveBatchProcess& operator=(ActiveBatchProcess const&);
        ActiveBatchProcess();
        ActiveBatchProcess(ActiveBatchProcess const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct QueuedBatch {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnka7ec78;
        ::ll::UntypedStorage<8, 24> mUnk349aee;
        ::ll::UntypedStorage<8, 24> mUnk749d88;
        ::ll::UntypedStorage<1, 1>  mUnkacf3f4;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~QueuedBatch();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        QueuedBatch& operator=(QueuedBatch const&);
        QueuedBatch();
        QueuedBatch(QueuedBatch const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64>  mUnkd55da8;
    ::ll::UntypedStorage<8, 64>  mUnk2d3f20;
    ::ll::UntypedStorage<1, 1>   mUnkff5e75;
    ::ll::UntypedStorage<8, 64>  mUnkc2110c;
    ::ll::UntypedStorage<8, 32>  mUnkc975ba;
    ::ll::UntypedStorage<8, 32>  mUnkc7a2b0;
    ::ll::UntypedStorage<1, 1>   mUnka6f20d;
    ::ll::UntypedStorage<8, 136> mUnke7f07d;
    ::ll::UntypedStorage<8, 144> mUnk8f8809;
    ::ll::UntypedStorage<8, 40>  mUnkc76833;
    ::ll::UntypedStorage<8, 8>   mUnk126079;
    ::ll::UntypedStorage<8, 8>   mUnk29a9fc;
    ::ll::UntypedStorage<8, 16>  mUnk3a3a4c;
    ::ll::UntypedStorage<8, 16>  mUnk1b97db;
    ::ll::UntypedStorage<8, 16>  mUnk677dd2;
    ::ll::UntypedStorage<8, 16>  mUnkd69021;
    ::ll::UntypedStorage<8, 16>  mUnkb14113;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptMeshCacheService(::Editor::ServiceProviderCollection& services, ::Scripting::WeakLifetimeScope const&);

    MCNAPI ~ScriptMeshCacheService();

    MCNAPI void _cancelActivePlaceCoroutine();

    MCNAPI void
    _finishActiveCommit(::std::string const& requestId, bool clientSuccess, ::std::string const& clientError);

    MCNAPI void _kickOffNextBatchIfNeeded();

    MCNAPI void _onLevelTick(::Editor::EditorManager&);

    MCNAPI void _processPendingRevertChunk();

    MCNAPI void _rejectCommitPromise(::std::string const& requestId, ::std::string const& errorCode);

    MCNAPI void _resolveCommitPromise(
        ::std::string const& requestId,
        bool                 isSuccess,
        int                  blockCount,
        ::std::string const& errorMessage
    );

    MCNAPI void _revertAppliedBlocksAndDiscard(
        ::Editor::Services::TransactionManagerServiceProvider& transactionManager,
        ::std::function<void()>                                onComplete
    );

    MCNAPI void _sendCommitCancelIfNeeded();

    MCNAPI ::Scripting::Result_deprecated<void> cancelCommit(::std::string const& requestId);

    MCNAPI ::Scripting::Result_deprecated<void> unloadMesh(::std::string const& meshId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMeshCacheService& operator=(ScriptMeshCacheService const&);
    ScriptMeshCacheService();
    ScriptMeshCacheService(ScriptMeshCacheService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::EnumBinding bindMeshColorSourceKind();

    MCNAPI static ::Scripting::EnumBinding bindMeshLoadError();

    MCNAPI static ::Scripting::EnumBinding bindMeshPlacementError();

    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& services, ::Scripting::WeakLifetimeScope const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
