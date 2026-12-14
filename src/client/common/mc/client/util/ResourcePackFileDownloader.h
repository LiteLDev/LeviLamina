#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ResourcePackFileDownloader : public ::std::enable_shared_from_this<::ResourcePackFileDownloader> {
public:
    // ResourcePackFileDownloader inner types declare
    // clang-format off
    struct FileChunkBatch;
    // clang-format on

    // ResourcePackFileDownloader inner types define
    enum class ChunkOpResult : int {
        DidNothing     = 0,
        ReceivedChunks = 1,
        WroteAllChunks = 2,
        WriteFailure   = 3,
        UnzipFailure   = 4,
    };

    struct FileChunkBatch {};
};
