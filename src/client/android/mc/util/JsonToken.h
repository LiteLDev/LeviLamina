#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Utils {

enum class JsonToken : int {
    NotStarted     = 57344,
    BeginArray     = 40961,
    EndArray       = 2,
    BeginObject    = 49155,
    EndObject      = 4,
    String         = 5,
    Number         = 6,
    True           = 7,
    False          = 8,
    Null           = 9,
    FieldName      = 57354,
    NameSeparator  = 57355,
    ValueSeparator = 57356,
    Eof            = 57357,
};

}
