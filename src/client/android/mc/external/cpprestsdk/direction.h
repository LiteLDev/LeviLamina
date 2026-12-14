#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::http::message_direction {

enum class direction : uint {
    upload   = 0,
    download = 1,
};

}
