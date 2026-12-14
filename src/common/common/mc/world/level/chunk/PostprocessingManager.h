#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
class ChunkSource;
class LevelChunk;
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
// clang-format on

class PostprocessingManager {
public:
    // PostprocessingManager inner types declare
    // clang-format off
    struct LockedChunk;
    // clang-format on

    // PostprocessingManager inner types define
    struct LockedChunk {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::LevelChunk> mChunk;
        ::ll::UntypedStorage<8, 16>     mChunkLock;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LockedChunk(::std::shared_ptr<::LevelChunk>, ::Bedrock::Threading::UniqueLock<::std::mutex>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LockedChunk();
        // NOLINTEND
    };

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::std::vector<::PostprocessingManager::LockedChunk>> tryLock(
        ::ChunkPos const& center,
        ::ChunkSource&    neighborhood
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PostprocessingManager() = default;

    ~PostprocessingManager() = default;
    // NOLINTEND
};
