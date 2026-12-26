#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::http::message_direction {

enum class direction : uint {
    Upload   = 0,
    Download = 1,
};

}
