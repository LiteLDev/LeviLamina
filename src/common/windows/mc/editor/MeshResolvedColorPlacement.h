#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct MeshResolvedColorPlacement {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1dabac;
    ::ll::UntypedStorage<4, 16> mUnkf2c7d2;
    ::ll::UntypedStorage<8, 32> mUnk7cbb5e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshResolvedColorPlacement& operator=(MeshResolvedColorPlacement const&);
    MeshResolvedColorPlacement();
    // NOLINTEND
};

} // namespace Editor::Mesh
