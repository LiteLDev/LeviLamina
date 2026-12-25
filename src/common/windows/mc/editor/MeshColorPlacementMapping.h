#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Network {

struct MeshColorPlacementMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkdd188e;
    ::ll::UntypedStorage<8, 32> mUnkdd7a0e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshColorPlacementMapping(::Editor::Network::MeshColorPlacementMapping const&);

    MCNAPI ~MeshColorPlacementMapping();

    MCNAPI ::Editor::Network::MeshColorPlacementMapping& operator=(::Editor::Network::MeshColorPlacementMapping&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshColorPlacementMapping& operator=(MeshColorPlacementMapping const&);
    MeshColorPlacementMapping();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::MeshColorPlacementMapping const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Network
