#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::JsonUtil {

enum class JsonDocumentParseResult : int {
    success   = 0,
    oversized = 1,
    malformed = 2,
};

}
