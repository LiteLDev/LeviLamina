#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/level/chunk/ChunkViewOwner.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
class NetworkChunkPublisherUpdatePacket;
class NetworkIdentifier;
// clang-format on

class ChunkGenerationManager {
public:
    // member variables
    // NOLINTBEGIN
    ::SpinLockImpl                                                           mGenerationRequestLock;
    ::std::unordered_map<::ChunkViewOwner, ::std::unordered_set<::ChunkPos>> mGenerationRequests;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ChunkGenerationManager();
#endif

    MCNAPI void addServerChunksToPacket(
        ::NetworkIdentifier const&           player,
        ::SubClientId                        clientId,
        ::NetworkChunkPublisherUpdatePacket& updatePacket
    );

    MCNAPI void clearAllGenerationRequests(::NetworkIdentifier const& player, ::SubClientId clientId);

    MCNAPI bool hasPendingGenerationRequests(::NetworkIdentifier const& player, ::SubClientId clientId) const;

    MCNAPI void
    queueChunkGenerationRequest(::NetworkIdentifier const& player, ::SubClientId clientId, ::ChunkPos const& pos);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
