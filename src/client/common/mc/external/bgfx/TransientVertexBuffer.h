#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/VertexBufferHandle.h"
#include "mc/external/bgfx/VertexDeclHandle.h"

namespace bgfx {

struct TransientVertexBuffer {
public:
    // member variables
    // NOLINTBEGIN
    uchar*                     data;
    uint                       size;
    uint                       startVertex;
    ushort                     stride;
    ::bgfx::VertexBufferHandle handle;
    ::bgfx::VertexDeclHandle   decl;
    // NOLINTEND
};

} // namespace bgfx
