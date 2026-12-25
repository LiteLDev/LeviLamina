#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::safety_client::model {

enum class ContentType : int {
    Text       = 0,
    ImageUrl   = 1,
    ImageBytes = 2,
    Url        = 3,
    SkinBytes  = 4,
    SkinValue  = 5,
};

}
