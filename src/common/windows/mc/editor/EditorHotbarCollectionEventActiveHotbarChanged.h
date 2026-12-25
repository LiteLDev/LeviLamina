#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct EditorHotbarCollectionEventActiveHotbarChanged {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk549fdc;
    ::ll::UntypedStorage<8, 8> mUnk459e73;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorHotbarCollectionEventActiveHotbarChanged& operator=(EditorHotbarCollectionEventActiveHotbarChanged const&);
    EditorHotbarCollectionEventActiveHotbarChanged();
    // NOLINTEND
};

} // namespace Editor
