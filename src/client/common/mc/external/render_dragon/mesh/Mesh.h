#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { struct ResolvedIndexBufferResource; }
namespace dragon { struct ResolvedVertexBufferResource; }
namespace dragon::mesh { struct MeshDescription; }
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace dragon::mesh {

class Mesh {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkf65d0e;
    ::ll::UntypedStorage<8, 24> mUnk5a2521;
    ::ll::UntypedStorage<8, 16> mUnk60893d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI Mesh(::dragon::mesh::Mesh const&);
#endif

    MCNAPI Mesh(
        ::dragon::mesh::MeshDescription const&                                meshDescription,
        ::mce::ServerResourcePointer<::dragon::ResolvedVertexBufferResource>& vertexBuffer,
        ::mce::ServerResourcePointer<::dragon::ResolvedIndexBufferResource>&  indexBuffer
    );

    MCNAPI ~Mesh();

#if defined(LL_PLAT_C)
    MCNAPI bool areBuffersValid() const;

    MCNAPI ::dragon::mesh::Mesh& operator=(::dragon::mesh::Mesh const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Mesh() = default;

#if defined(LL_PLAT_A)
    Mesh(::dragon::mesh::Mesh const&) = default;
#endif

    Mesh(
        ::dragon::mesh::MeshDescription const&,
        ::std::vector<::mce::ServerResourcePointer<::dragon::ResolvedVertexBufferResource>>,
        ::mce::ServerResourcePointer<::dragon::ResolvedIndexBufferResource>&
    );

#if defined(LL_PLAT_A)
    ::dragon::mesh::Mesh& operator=(::dragon::mesh::Mesh const&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::dragon::mesh::Mesh const&);
#endif

    MCNAPI void* $constructor(
        ::dragon::mesh::MeshDescription const&                                meshDescription,
        ::mce::ServerResourcePointer<::dragon::ResolvedVertexBufferResource>& vertexBuffer,
        ::mce::ServerResourcePointer<::dragon::ResolvedIndexBufferResource>&  indexBuffer
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dragon::mesh
