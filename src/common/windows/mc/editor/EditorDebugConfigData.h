#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct EditorDebugConfigData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb99be4;
    ::ll::UntypedStorage<4, 4> mUnk717a0c;
    ::ll::UntypedStorage<1, 1> mUnk7c3db1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorDebugConfigData& operator=(EditorDebugConfigData const&);
    EditorDebugConfigData();
    // NOLINTEND
};

} // namespace Editor
