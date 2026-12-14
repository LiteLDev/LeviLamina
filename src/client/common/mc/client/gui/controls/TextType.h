#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class TextType : LL_PLATVAL_SC(uint, int){
    ExtendedASCII   = 0,
    IdentifierChars = 1,
    NumberChars     = 2,
};
