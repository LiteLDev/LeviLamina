#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct MeshData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk686245;
    ::ll::UntypedStorage<8, 24> mUnk7f87f4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshData& operator=(MeshData const&);
    MeshData();
    // NOLINTEND
};

} // namespace Editor::Mesh
