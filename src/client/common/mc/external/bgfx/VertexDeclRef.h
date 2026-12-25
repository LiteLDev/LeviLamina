#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/VertexDeclHandle.h"
#include "mc/external/bx/HandleHashMapT.h"

namespace bgfx {

struct VertexDeclRef {
public:
    // VertexDeclRef inner types define
    using VertexDeclMap = ::bx::HandleHashMapT<128, uint>;

public:
    // member variables
    // NOLINTBEGIN
    ::bx::HandleHashMapT<128, uint> m_vertexDeclMap;
    ushort                          m_vertexDeclRef[64];
#if defined(LL_PLAT_C)
    ::bgfx::VertexDeclHandle m_vertexBufferRef[4096];
#endif
#if defined(LL_PLAT_A)
    ::bgfx::VertexDeclHandle m_vertexBufferRef[16384];
#endif
#if defined(LL_PLAT_C)
    ::bgfx::VertexDeclHandle m_dynamicVertexBufferRef[4096];
#endif
#if defined(LL_PLAT_A)
    ::bgfx::VertexDeclHandle m_dynamicVertexBufferRef[16384];
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::bgfx::VertexDeclHandle release(::bgfx::VertexDeclHandle _declHandle);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VertexDeclRef() = default;
    // NOLINTEND
};

} // namespace bgfx
