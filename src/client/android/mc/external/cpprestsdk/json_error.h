#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::json::details {

enum class json_error : uint {
    LeftOverCharacterInStream = 1,
    MalformedArrayLiteral     = 2,
    MalformedComment          = 3,
    MalformedLiteral          = 4,
    MalformedObjectLiteral    = 5,
    MalformedNumericLiteral   = 6,
    MalformedStringLiteral    = 7,
    MalformedToken            = 8,
    MismatchedBrances         = 9,
    Nesting                   = 10,
    UnexpectedToken           = 11,
};

}
