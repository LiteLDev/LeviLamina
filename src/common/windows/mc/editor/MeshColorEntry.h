#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct MeshColorEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk14427b;
    ::ll::UntypedStorage<4, 16> mUnk18c7cf;
    ::ll::UntypedStorage<4, 4>  mUnk9f5e74;
    ::ll::UntypedStorage<8, 32> mUnk213666;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshColorEntry(::Editor::Mesh::MeshColorEntry const&);

    MCNAPI ~MeshColorEntry();

    MCNAPI ::Editor::Mesh::MeshColorEntry& operator=(::Editor::Mesh::MeshColorEntry&&);

    MCNAPI bool operator==(::Editor::Mesh::MeshColorEntry const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshColorEntry& operator=(MeshColorEntry const&);
    MeshColorEntry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Mesh::MeshColorEntry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Mesh
