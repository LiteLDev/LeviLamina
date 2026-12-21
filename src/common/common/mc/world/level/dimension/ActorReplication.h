#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class Level;
class ServerPlayer;
class WeakEntityRef;
// clang-format on

class ActorReplication {
public:
    // ActorReplication inner types declare
    // clang-format off
    struct PlayerAtChunk;
    // clang-format on

    // ActorReplication inner types define
    using PlayerIndex = ushort;

    struct PlayerAtChunk {
    public:
        // member variables
        // NOLINTBEGIN
        ::ChunkPos mChunkPos;
        ushort     mPlayerIndex;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ChunkPos, ::std::vector<ushort>> mPlayersAtChunks;
    ::std::vector<::ActorReplication::PlayerAtChunk>        mPlayerInterestMap;
    ::std::vector<::gsl::not_null<::ServerPlayer*>>         mUnwrappedPlayerList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActorReplication();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void processReplicationForPlayers(
        ::std::vector<::WeakEntityRef> const& playerList,
        ::Level const&                        level,
        ::ChunkSource&                        chunkSource
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
