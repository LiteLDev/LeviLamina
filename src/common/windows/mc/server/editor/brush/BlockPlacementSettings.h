#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/editor/brush/CommonPlacementSettings.h"

namespace Editor::Brush {

struct BlockPlacementSettings : public ::Editor::Brush::CommonPlacementSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk749421;
    ::ll::UntypedStorage<4, 4> mUnk5b0b6a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockPlacementSettings& operator=(BlockPlacementSettings const&);
    BlockPlacementSettings();
    // NOLINTEND
};

} // namespace Editor::Brush
