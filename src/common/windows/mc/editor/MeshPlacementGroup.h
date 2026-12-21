#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct MeshPlacementGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkbcd036;
    ::ll::UntypedStorage<8, 24> mUnkaec0bb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~MeshPlacementGroup();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MeshPlacementGroup& operator=(MeshPlacementGroup const&);
    MeshPlacementGroup();
#endif

#if defined(LL_PLAT_C)
    MeshPlacementGroup& operator=(MeshPlacementGroup const&);
    MeshPlacementGroup();
    MeshPlacementGroup(MeshPlacementGroup const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor::Mesh
