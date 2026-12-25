#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/chunk/ChunkRequestListType.h"
#include "mc/world/level/chunk/ChunksLoadedStatus.h"
#include "mc/world/level/chunk/QueueRequestResult.h"
#include "mc/world/level/dimension/DimensionDataSerializer.h"

// auto generated forward declare list
// clang-format off
class ChunkLoadedRequest;
#if defined(LL_PLAT_A)
class ChunkSource;
#endif
class Dimension;
class ICommandOriginLoader;
class IRequestAction;
class IUnknownBlockTypeRegistry;
class JigsawStructureElementRegistry;
#if defined(LL_PLAT_A)
class LevelChunk;
#endif
class LevelStorage;
class ServerLevel;
struct DimensionType;
#if defined(LL_PLAT_A)
struct Tick;
#endif
// clang-format on

class ChunkLoadActionList {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ChunkLoadedRequest> mChunkLoadedRequests;
    ::std::vector<::ChunkLoadedRequest> mChunkLoadedRequestsWaitForTicking;
    ::DimensionDataSerializer           mDimensionDataSerializer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkLoadActionList();
#endif

    MCNAPI ~ChunkLoadActionList();

    MCNAPI void _addChunkLoadedRequest(
        ::ChunkLoadedRequest chunkLoadedRequest,
        ::std::string const& dimensionPrefix,
        ::ChunksLoadedStatus chunksLoadedStatus,
        ::LevelStorage&      levelStorage
    );

#if !defined(LL_PLAT_A)
    MCNAPI void _addChunkLoadedRequestToTickingList(
        ::ChunkLoadedRequest chunkLoadedRequest,
        ::std::string const& dimensionPrefix,
        ::LevelStorage&      levelStorage
    );
#endif

    MCNAPI int
    _clearRequest(::LevelStorage& levelStorage, ::IRequestAction* actionToRemove, ::std::string_view tickingAreaName);

#if defined(LL_PLAT_A)
    MCNAPI bool _handleChunksLoadedStatusAsyncCallback(
        ::ChunkLoadedRequest& chunkLoadedRequest,
        ::ChunksLoadedStatus  chunksLoadedStatus,
        ::std::string const&  dimensionPrefix,
        ::LevelStorage&       levelStorage
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _loadRequests(
        ::LevelStorage&                                         storage,
        ::ICommandOriginLoader&                                 loader,
        ::std::string const&                                    dimensionPrefix,
        ::JigsawStructureElementRegistry const&                 elementReg,
        ::DimensionType                                         type,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockTypeRegistry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::QueueRequestResult _queueRequestOrExecuteAction(
        ::ChunkLoadedRequest chunkLoadedRequest,
        ::ServerLevel&       serverLevel,
        ::LevelStorage&      levelStorage,
        ::Dimension&         dimension,
        ::ChunksLoadedStatus chunksLoadedStatus
    );
#endif

    MCNAPI void _saveRequest(
        ::ChunkLoadedRequest&  request,
        ::std::string const&   dimensionPrefix,
        ::ChunkRequestListType chunkRequestListType,
        ::LevelStorage&        levelStorage
    );

#if !defined(LL_PLAT_A)
    MCNAPI void _updateAsyncList(
        ::LevelStorage&                                              levelStorage,
        ::Dimension&                                                 dimension,
        ::std::function<::ChunksLoadedStatus(::ChunkLoadedRequest&)> chunksLoadedCheckFunction
    );

    MCNAPI void _updateTickingList(
        ::ServerLevel&                                               serverLevel,
        ::Dimension&                                                 dimension,
        ::std::function<::ChunksLoadedStatus(::ChunkLoadedRequest&)> chunksLoadedCheckFunction
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addChunkLoadedRequest(
        ::ChunkLoadedRequest chunkLoadedRequest,
        ::std::string const& dimensionPrefix,
        ::ChunksLoadedStatus chunksLoadedStatus,
        ::LevelStorage&      levelStorage
    );

    MCNAPI int clearRequestWithAction(::LevelStorage& levelStorage, ::gsl::not_null<::IRequestAction*> actionToRemove);

    MCNAPI int clearRequestWithTickingAreaName(
        ::LevelStorage&    levelStorage,
        ::std::string_view tickingAreaName,
        ::IRequestAction*  actionToRemove
    );
#endif

    MCNAPI void loadRequests(
        ::LevelStorage&                                         storage,
        ::ICommandOriginLoader&                                 loader,
        ::std::string const&                                    dimensionPrefix,
        ::DimensionType                                         type,
        ::JigsawStructureElementRegistry const&                 elementReg,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockTypeRegistry
    );

#if defined(LL_PLAT_A)
    MCNAPI void onChunkLoaded(
        ::LevelStorage& levelStorage,
        ::ChunkSource&  source,
        ::std::string const&,
        ::LevelChunk& lc,
        ::Tick        currentTick
    );

    MCNAPI void onStaticTickingAreaAdded(
        ::LevelStorage&      levelStorage,
        ::Dimension&         dimension,
        ::std::string const& name,
        ::Tick               currentTick
    );
#endif

    MCNAPI ::QueueRequestResult queueRequestActionWithoutDuplicates(
        ::ChunkLoadedRequest chunkLoadedRequest,
        ::ServerLevel&       serverLevel,
        ::Dimension&         dimension
    );

    MCNAPI ::QueueRequestResult queueRequestOrExecuteAction(
        ::ChunkLoadedRequest chunkLoadedRequest,
        ::ServerLevel&       serverLevel,
        ::Dimension&         dimension
    );

#if defined(LL_PLAT_A)
    MCNAPI void tickRequests(::ServerLevel& serverLevel, ::Dimension& dimension);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkLoadActionList() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
