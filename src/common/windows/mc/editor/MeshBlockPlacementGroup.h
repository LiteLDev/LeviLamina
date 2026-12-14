#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Network {

struct MeshBlockPlacementGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2d99a0;
    ::ll::UntypedStorage<8, 24> mUnk9bfdc0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshBlockPlacementGroup(::Editor::Network::MeshBlockPlacementGroup const&);

#if defined(LL_PLAT_C)
    MCNAPI ~MeshBlockPlacementGroup();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshBlockPlacementGroup& operator=(MeshBlockPlacementGroup const&);
    MeshBlockPlacementGroup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::MeshBlockPlacementGroup const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor::Network
