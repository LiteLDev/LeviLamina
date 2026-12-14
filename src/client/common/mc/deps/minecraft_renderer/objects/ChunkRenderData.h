#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Mesh; }
struct RenderChunkDirectIndexData;
struct RenderChunkDirectVertexData;
struct RenderChunkLayerGroupIndexData;
struct RenderChunkLayerGroupVertexData;
// clang-format on

struct ChunkRenderData {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::ivec3 mPosition;
    double       mReadyTimeDiff;
    ::std::variant<
        ::std::monostate,
        ::std::shared_ptr<::RenderChunkDirectIndexData>,
        ::std::shared_ptr<::RenderChunkLayerGroupIndexData>> const mChunkIndices;
    ::std::variant<
        ::std::monostate,
        ::std::shared_ptr<::mce::Mesh>,
        ::std::shared_ptr<::RenderChunkDirectVertexData>,
        ::std::shared_ptr<::RenderChunkLayerGroupVertexData>> const mChunkMesh;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ChunkRenderData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
