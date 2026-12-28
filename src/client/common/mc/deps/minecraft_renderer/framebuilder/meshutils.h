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

MCNAPI ::dragon::frameobject::components::MeshFilter
makeMeshFilter(::dragon::frameobject::IntraFrameAllocatorContainer& allocator, ::dragon::mesh::Mesh const& mesh);

MCNAPI ::dragon::frameobject::components::MeshFilter makeMeshFilter(
    ::dragon::frameobject::IntraFrameAllocatorContainer&                 allocator,
    ::mce::ServerResourcePointer<::dragon::ResolvedVertexBufferResource> vertexBuffer,
    ::mce::ServerResourcePointer<::dragon::ResolvedIndexBufferResource>  indexBuffer,
    uint64                                                               vertexCount,
    uint64                                                               indexCount,
    uint                                                                 indicesOffset
);
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::meshutils
