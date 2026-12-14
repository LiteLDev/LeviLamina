#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class LevelChunk;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
// clang-format on

class ISubChunkManagerConnector {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ISubChunkManagerConnector() = default;

    virtual ::Bedrock::PubSub::Connector<void(::ChunkSource&, ::LevelChunk&, short, bool)>&
    getOnSubChunkLoadedConnector() = 0;
    // NOLINTEND
};
