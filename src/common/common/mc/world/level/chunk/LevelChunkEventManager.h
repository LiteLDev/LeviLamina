#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/ILevelChunkEventManagerConnector.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class ILevelChunkEventManagerProxy;
class LevelChunk;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
// clang-format on

class LevelChunkEventManager : public ::ILevelChunkEventManagerConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                          mOnChunkLoadedPublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                          mOnChunkReloadedPublisher;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                          mOnChunkDiscardedPublisher;
    ::gsl::not_null<::std::unique_ptr<::ILevelChunkEventManagerProxy>> const mLevelChunkEventManagerProxy;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelChunkEventManager() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::ChunkSource&, ::LevelChunk&, int)>&
    getOnChunkLoadedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::ChunkSource&, ::LevelChunk&)>&
    getOnChunkReloadedConnector() /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::LevelChunk&)>& getOnChunkDiscardedConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LevelChunkEventManager(
        ::std::unique_ptr<::ILevelChunkEventManagerProxy> levelChunkEventManagerProxy
    );

#if defined(LL_PLAT_A)
    MCNAPI void onChunkDiscarded(::LevelChunk& levelChunk);

    MCNAPI void onChunkLoaded(::ChunkSource& chunkSource, ::LevelChunk& levelChunk);

    MCNAPI void onChunkReloaded(::ChunkSource& chunkSource, ::LevelChunk& levelChunk);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelChunkEventManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::ILevelChunkEventManagerProxy> levelChunkEventManagerProxy);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::PubSub::Connector<void(::ChunkSource&, ::LevelChunk&, int)>& $getOnChunkLoadedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ChunkSource&, ::LevelChunk&)>& $getOnChunkReloadedConnector();

    MCNAPI ::Bedrock::PubSub::Connector<void(::LevelChunk&)>& $getOnChunkDiscardedConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
