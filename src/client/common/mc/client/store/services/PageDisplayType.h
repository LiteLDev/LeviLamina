#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class PageDisplayType : int {
    StoreDataDrivenScreen               = 0,
    StoreDataDrivenModalOneButtonScreen = 1,
    CharacterCreatorScreen              = 2,
    SkinSelectorScreen                  = 3,
    NonScrollableSdlScreen              = 4,
    InternalScreen                      = 5,
};

}
