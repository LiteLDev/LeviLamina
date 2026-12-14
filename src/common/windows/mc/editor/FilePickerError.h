#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Filesystem {

enum class FilePickerError : int {
    Cancelled    = 0,
    AccessDenied = 1,
    FileTooLarge = 2,
    Busy         = 3,
};

}
