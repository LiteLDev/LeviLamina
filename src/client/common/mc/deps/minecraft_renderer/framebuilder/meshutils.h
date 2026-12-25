#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { struct ResolvedIndexBufferResource; }
namespace dragon { struct ResolvedVertexBufferResource; }
namespace dragon::frameobject { struct IntraFrameAllocatorContainer; }
namespace dragon::frameobject::components { struct MeshFilter; }
namespace dragon::framerenderer { class BgfxPrimitiveIndexBuffer; }
namespace dragon::mesh { class Mesh; }
namespace mce { class Buffer; }
namespace mce { template <typename T0> class ClientResourcePointer; }
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace mce::framebuilder::bgfxbridge::meshutils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::dragon::frameobject::components::MeshFilter makeMeshFilter(
    ::dragon::frameobject::IntraFrameAllocatorContainer&                      allocator,
    ::dragon::framerenderer::BgfxPrimitiveIndexBuffer&                        buffer,
    ::mce::ServerResourcePointer<::std::variant<
        ::std::monostate,
        ::mce::Buffer,
        ::mce::ClientResourcePointer<::dragon::ResolvedVertexBufferResource>,
        ::mce::ClientResourcePointer<::dragon::ResolvedIndexBufferResource>>> clientBuffer,
    int                                                                       vertexCount,
    uint                                                                      indicesOffset,
    uint                                                                      indicesCount
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::dragon::frameobject::components::MeshFilter makeMeshFilter(
    ::dragon::frameobject::IntraFrameAllocatorContainer&                            allocator,
    ::dragon::framerenderer::BgfxPrimitiveIndexBuffer&                              buffer,
    ::mce::ServerResourcePointer<::std::variant<
        ::std::monostate,
        ::mce::Buffer,
        ::mce::ClientResourcePointer<::dragon::ResolvedVertexBufferResource>,
        ::mce::ClientResourcePointer<::dragon::ResolvedIndexBufferResource>>> const clientBuffer,
    int const                                                                       vertexCount,
    uint const                                                                      indicesOffset,
    uint const                                                                      indicesCount
);
#endif

MCNAPI ::dragon::frameobject::components::MeshFilter
makeMeshFilter(::dragon::frameobject::IntraFrameAllocatorContainer& allocator, ::dragon::mesh::Mesh const& mesh);

#if defined(LL_PLAT_C)
MCNAPI ::dragon::frameobject::components::MeshFilter makeMeshFilter(
    ::dragon::frameobject::IntraFrameAllocatorContainer&                 allocator,
    ::mce::ServerResourcePointer<::dragon::ResolvedVertexBufferResource> vertexBuffer,
    ::mce::ServerResourcePointer<::dragon::ResolvedIndexBufferResource>  indexBuffer,
    uint64                                                               vertexCount,
    uint64                                                               indexCount,
    uint                                                                 indicesOffset
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::dragon::frameobject::components::MeshFilter makeMeshFilter(
    ::dragon::frameobject::IntraFrameAllocatorContainer&                 allocator,
    ::mce::ServerResourcePointer<::dragon::ResolvedVertexBufferResource> vertexBuffer,
    ::mce::ServerResourcePointer<::dragon::ResolvedIndexBufferResource>  indexBuffer,
    uint64 const                                                         vertexCount,
    uint64 const                                                         indexCount,
    uint const                                                           indicesOffset
);
#endif
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::meshutils
