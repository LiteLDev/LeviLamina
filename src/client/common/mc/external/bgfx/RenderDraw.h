#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/Stream.h"
#include "mc/external/bgfx/VertexBufferHandle.h"

namespace bgfx {

struct alignas(64) RenderDraw {
public:
    // member variables
    // NOLINTBEGIN
    ::bgfx::Stream             m_stream[4];
    uint64                     m_stateFlags;
    uint64                     m_stencil;
    uint                       m_rgba;
    uint                       m_uniformBegin;
    uint                       m_uniformEnd;
    uint                       m_startMatrix;
    uint                       m_startIndex;
    uint                       m_numIndices;
    uint                       m_indexSize;
    uint                       m_numVertices;
    uint                       m_instanceDataOffset;
    uint                       m_numInstances;
    ushort                     m_instanceDataStride;
    ushort                     m_startIndirect;
    ushort                     m_numIndirect;
    ushort                     m_numMatrices;
    ushort                     m_scissor;
    uchar                      m_submitFlags;
    uchar                      m_streamMask;
    uchar                      m_uniformIdx;
    int                        m_biasConst;
    float                      m_biasSlope;
    float                      m_biasClamp;
    ::ll::UntypedStorage<2, 2> m_indexBuffer;
    ::bgfx::VertexBufferHandle m_instanceDataBuffer;
    ::ll::UntypedStorage<2, 2> m_indirectBuffer;
    ::ll::UntypedStorage<2, 2> m_occlusionQuery;
    // NOLINTEND
};

} // namespace bgfx
