#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"

namespace Editor::CompassUI {

class ClientCompassService : public ::Editor::Services::IEditorService, public ::ll::UntypedStorage<8, 8> {
public:
    // ClientCompassService inner types declare
    // clang-format off
    struct ImageInfo;
    struct ImageSetInfo;
    // clang-format on

    // ClientCompassService inner types define
    enum class CompassImages : int {
        Body       = 0,
        E          = 1,
        N          = 2,
        S          = 3,
        W          = 4,
        IX         = 5,
        Z          = 6,
        IZ         = 7,
        X          = 8,
        MAX_IMAGES = 9,
    };

    struct ImageInfo {};

    struct ImageSetInfo {};
};

} // namespace Editor::CompassUI
