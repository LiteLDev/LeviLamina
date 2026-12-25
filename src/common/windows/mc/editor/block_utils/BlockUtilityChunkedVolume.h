#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class SimpleBlockVolume;
class SubChunkPos;
namespace Editor::BlockUtils::Task { struct BlockUtilitySubChunkBatch; }
// clang-format on

namespace Editor::BlockUtils::Task {

class BlockUtilityChunkedVolume {
public:
    // BlockUtilityChunkedVolume inner types declare
    // clang-format off
    struct ChunkBuildState;
    // clang-format on

    // BlockUtilityChunkedVolume inner types define
    struct ChunkBuildState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnk221548;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ChunkBuildState& operator=(ChunkBuildState const&);
        ChunkBuildState();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkbc666e;
    ::ll::UntypedStorage<8, 64> mUnk7bf3be;
    ::ll::UntypedStorage<8, 24> mUnk347b59;
    ::ll::UntypedStorage<4, 24> mUnk2f8a65;
    ::ll::UntypedStorage<8, 8>  mUnk57d268;
    ::ll::UntypedStorage<1, 1>  mUnk5073fb;
    ::ll::UntypedStorage<1, 1>  mUnkfef6ce;
    ::ll::UntypedStorage<1, 1>  mUnkd958f0;
    ::ll::UntypedStorage<1, 1>  mUnk6c7340;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockUtilityChunkedVolume();

    MCNAPI ::Editor::BlockUtils::Task::BlockUtilitySubChunkBatch& _getOrCreateSubChunk(::SubChunkPos const& subChunk);

    MCNAPI void addPosition(::BlockPos const& position, ::Block const* payload, ::Block const* previousBlock);

    MCNAPI void addVolume(::SimpleBlockVolume const& volume);

    MCNAPI void finalize();

    MCNAPI void releaseStorage();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockUtilityChunkedVolume(bool, bool);

    BlockUtilityChunkedVolume(::Editor::BlockUtils::Task::BlockUtilityChunkedVolume const&) = default;

    BlockUtilityChunkedVolume(::Editor::BlockUtils::Task::BlockUtilityChunkedVolume&&) = default;

    ::Editor::BlockUtils::Task::BlockUtilityChunkedVolume&
    operator=(::Editor::BlockUtils::Task::BlockUtilityChunkedVolume const&) = default;

    ::Editor::BlockUtils::Task::BlockUtilityChunkedVolume&
    operator=(::Editor::BlockUtils::Task::BlockUtilityChunkedVolume&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilityChunkedVolume();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
