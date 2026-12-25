#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/EditorMinimapService.h"
#include "mc/world/level/BlockSourceListener.h"

namespace Editor::Services {

class EditorClientMinimapService : public ::Editor::Services::EditorMinimapService, public ::BlockSourceListener {
public:
    // EditorClientMinimapService inner types declare
    // clang-format off
    struct MinimapImageCopy;
    // clang-format on

    // EditorClientMinimapService inner types define
    struct MinimapImageCopy {};
};

} // namespace Editor::Services
