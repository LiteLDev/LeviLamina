#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AudioContent {

enum class LoadError : int {
    InvalidPayload    = 1,
    UnsupportedSchema = 2,
};

}
