#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::safety_client::model {

enum class EntityIdType : int {
    PlayFab = 0,
    Xuid    = 1,
    Uuid    = 2,
    Puid    = 3,
};

}
