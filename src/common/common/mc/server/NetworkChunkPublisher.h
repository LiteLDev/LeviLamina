#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/server/ChunkPositionAndDimension.h"
#include "mc/server/ClientGenerationRequestHandler.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
class ChunkSource;
class ChunkViewSource;
class ILevel;
class LevelChunk;
class LevelChunkPacket;
class ServerNetworkSystem;
class VarIntDataOutput;
class Vec3;
namespace ClientBlobCache::Server { class ActiveTransfersManager; }
namespace ClientBlobCache::Server { class TransferBuilder; }
// clang-format on

class NetworkChunkPublisher {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevel&                                                                        mLevel;
    ::ServerNetworkSystem*                                                           mNetwork;
    ::NetworkIdentifier                                                              mOwner;
    ::ClientBlobCache::Server::ActiveTransfersManager*                               mClientCache;
    ::SubClientId                                                                    mSubClientId;
    ::BlockPos                                                                       mLastChunkUpdatePosition;
    uint                                                                             mLastChunkUpdateRadius;
    uint                                                                             mHandleForChunkBuildOrderUpdates;
    int                                                                              mChunksSentSinceStart;
    ::std::shared_ptr<::ChunkViewSource>                                             mSource;
    ::std::shared_ptr<::ChunkSource>                                                 mNetworkChunkSource;
    ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)>              mAddCallback;
    ::std::string                                                                    mCacheSerializeBuffer;
    ::std::unordered_map<::ChunkPositionAndDimension, ::std::weak_ptr<::LevelChunk>> mQueuedChunks;
    ::std::chrono::steady_clock::time_point                                          mLastGenerationRequestQueued;
    bool                                                                             mWaitingForServerChunks;
    bool                                                                             mInitialSpawnDone;
    ::std::queue<::ClientGenerationRequestHandler, ::std::deque<::ClientGenerationRequestHandler>> mGenerationRequests;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkChunkPublisher();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkChunkPublisher(::ILevel& level, ::NetworkIdentifier const& owner, ::SubClientId subClientId);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _sendQueuedChunk(
        ::ChunkPositionAndDimension const&          queuedChunk,
        ::ClientBlobCache::Server::TransferBuilder* cachedTransfer
    );

    MCNAPI void _serializeAndCache(
        ::LevelChunkPacket&                          packet,
        ::ClientBlobCache::Server::TransferBuilder&  transfer,
        ::std::function<void(::VarIntDataOutput&)>&& serialize
    );

#if !defined(LL_PLAT_A)
    MCNAPI void addChunksToQueue(::std::vector<::ChunkPos> const& chunkPositions, bool isBiomeUpdate);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void clearRegion();

    MCNAPI void destroyRegion();

#if !defined(LL_PLAT_S)
    MCNAPI void handleGenerationRequests();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool is2DPositionRelevant(::BlockPos const& position) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void moveRegion(
        ::BlockPos const& position,
        uint              blockRadius,
        ::Vec3 const&     direction,
        bool              notifyBroadcastSounds,
        float             minDistance
    );
#endif

    MCNAPI void prepareRegion(::ChunkSource& mainChunkSource, ::ChunkPos const& center);

#if defined(LL_PLAT_C)
    MCNAPI void queueChunkGenerationRequests(
        ::ChunkPos                       moveCenter,
        int                              chunkRadius,
        ::Vec3 const&                    direction,
        ::std::vector<::ChunkPos> const& serverChunks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void queueChunkGenerationRequests(
        ::ChunkPos const                 moveCenter,
        int const                        chunkRadius,
        ::Vec3 const&                    direction,
        ::std::vector<::ChunkPos> const& serverChunks
    );

    MCNAPI void resetInitialSpawn();
#endif

    MCNAPI void sendQueuedChunks();

#if !defined(LL_PLAT_S)
    MCNAPI void setClientsNetworkChunkSource(::std::shared_ptr<::ChunkSource> networkChunkSource);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setPlayerNetworkId(::NetworkIdentifier const& id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkChunkPublisher& operator=(NetworkChunkPublisher const&);
    NetworkChunkPublisher();
    NetworkChunkPublisher(NetworkChunkPublisher const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ILevel& level, ::NetworkIdentifier const& owner, ::SubClientId subClientId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
