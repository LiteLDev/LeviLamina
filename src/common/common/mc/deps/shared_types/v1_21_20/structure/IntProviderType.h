#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_20 {

enum class IntProviderType : LL_PLATVAL_CA(int, uint){
    Constant = 0,
    Uniform  = 1,
};

}
