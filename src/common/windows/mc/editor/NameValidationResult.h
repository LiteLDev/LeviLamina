#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Namespaces {

enum class NameValidationResult : int {
    OK               = 0,
    MissingNamespace = 1,
    MissingName      = 2,
    InvalidNamespace = 3,
    InvalidName      = 4,
    NamespaceTooLong = 5,
    NameTooLong      = 6,
    Malformed        = 7,
};

}
