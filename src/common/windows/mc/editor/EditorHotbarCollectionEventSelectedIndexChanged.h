#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct EditorHotbarCollectionEventSelectedIndexChanged {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8d0702;
    ::ll::UntypedStorage<8, 8> mUnk93b35f;
    ::ll::UntypedStorage<8, 8> mUnk40077d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorHotbarCollectionEventSelectedIndexChanged& operator=(EditorHotbarCollectionEventSelectedIndexChanged const&);
    EditorHotbarCollectionEventSelectedIndexChanged();
    // NOLINTEND
};

} // namespace Editor
