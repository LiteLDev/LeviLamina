#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_20::HeightProviderHelper {

enum class HeightProviderType : LL_PLATVAL_CA(int, uint){
    CONSTANT = 0,
    UNIFORM  = 1,
};

}
