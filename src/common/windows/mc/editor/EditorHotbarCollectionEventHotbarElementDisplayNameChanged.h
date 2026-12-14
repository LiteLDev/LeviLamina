#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct EditorHotbarCollectionEventHotbarElementDisplayNameChanged {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk28c848;
    ::ll::UntypedStorage<8, 8>  mUnk6fdde3;
    ::ll::UntypedStorage<8, 8>  mUnk5e00a0;
    ::ll::UntypedStorage<8, 32> mUnk39b3d9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorHotbarCollectionEventHotbarElementDisplayNameChanged&
    operator=(EditorHotbarCollectionEventHotbarElementDisplayNameChanged const&);
    EditorHotbarCollectionEventHotbarElementDisplayNameChanged();
    // NOLINTEND
};

} // namespace Editor
