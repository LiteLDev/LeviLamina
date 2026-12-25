#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::json::details {

enum class json_error : uint {
    left_over_character_in_stream = 1,
    malformed_array_literal       = 2,
    malformed_comment             = 3,
    malformed_literal             = 4,
    malformed_object_literal      = 5,
    malformed_numeric_literal     = 6,
    malformed_string_literal      = 7,
    malformed_token               = 8,
    mismatched_brances            = 9,
    nesting                       = 10,
    unexpected_token              = 11,
};

}
