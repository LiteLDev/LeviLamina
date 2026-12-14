#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GeometryAtlas {

struct TileHandleSharedState {
public:
    // member variables
    // NOLINTBEGIN
    bool                        mIsInitialized;
    ::ll::UntypedStorage<8, 32> mHandle;
    // NOLINTEND
};

} // namespace GeometryAtlas
