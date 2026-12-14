#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct Triangle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkfcf449;
    ::ll::UntypedStorage<4, 12> mUnk4c9da0;
    ::ll::UntypedStorage<4, 12> mUnkf67881;
    ::ll::UntypedStorage<4, 12> mUnkf5ec7f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Triangle& operator=(Triangle const&);
    Triangle();
    // NOLINTEND
};

} // namespace Editor::Mesh
