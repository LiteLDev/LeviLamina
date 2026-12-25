#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class CharacterSelectorVisibility : LL_PLATVAL_SC(uint, int){
    CSV_NotVisible         = 0,
    CSV_Preview_Cast_Modal = 1,
    CSV_Cast_Modal         = 2,
};
