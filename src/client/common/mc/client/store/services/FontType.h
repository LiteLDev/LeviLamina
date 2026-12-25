#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class FontType : int {
    Default              = 0,
    SmoothWithEmoticons  = 1,
    MinecraftTen         = 2,
    Unicode              = 3,
    OldSmoothFont        = 4,
    SmoothFontLatin      = 5,
    MinecraftTenEmoticon = 6,
    SmoothSmall          = 7,
};

}
