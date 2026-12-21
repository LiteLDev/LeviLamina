#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct MeshColorSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk522f27;
    ::ll::UntypedStorage<1, 1>  mUnke93693;
    ::ll::UntypedStorage<8, 32> mUnk53b6d0;
    ::ll::UntypedStorage<8, 24> mUnkab4fa1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshColorSource(::Editor::Mesh::MeshColorSource const&);

    MCNAPI ~MeshColorSource();

    MCNAPI ::Editor::Mesh::MeshColorSource& operator=(::Editor::Mesh::MeshColorSource&&);

    MCNAPI bool operator==(::Editor::Mesh::MeshColorSource const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshColorSource& operator=(MeshColorSource const&);
    MeshColorSource();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Mesh::MeshColorSource const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Mesh
