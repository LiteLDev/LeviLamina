#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/state/PlayerStateControllerService.h"

namespace Editor::Services {

class ClientPlayerStateControllerService : public ::Editor::Services::PlayerStateControllerService,
                                           public ::ll::UntypedStorage<8, 8> {
public:
    // ClientPlayerStateControllerService inner types define
    enum class MovementDirection : int {
        Up       = 0,
        Down     = 1,
        Left     = 2,
        Right    = 3,
        Forward  = 4,
        Backward = 5,
    };
};

} // namespace Editor::Services
