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
    // prevent constructor by default
    // NOLINTBEGIN
    MeshPlacementGroup& operator=(MeshPlacementGroup const&);
    MeshPlacementGroup();
    // NOLINTEND
};

} // namespace Editor::Mesh
