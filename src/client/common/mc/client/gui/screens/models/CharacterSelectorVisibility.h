#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class CharacterSelectorVisibility : LL_PLATVAL_SC(uint, int){
    NotVisible       = 0,
    PreviewCastModal = 1,
    CastModal        = 2,
};
