#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

enum class MeshLoadError : int {
    UnknownFormat    = 0,
    AccessDenied     = 1,
    FileTooLarge     = 2,
    EmptyFile        = 3,
    TooManyTriangles = 4,
    MissingMaterials = 5,
    InternalError    = 6,
    MeshNotFound     = 7,
};

}
