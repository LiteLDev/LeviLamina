#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"

namespace Editor::Services {

class UiControllerService : public ::Editor::Services::IEditorService, public ::ll::UntypedStorage<8, 8> {
public:
    // UiControllerService inner types define
    enum class EditorUIState : int {
        NotReady    = 0,
        ReadyToShow = 1,
        Shown       = 2,
    };
};

} // namespace Editor::Services
