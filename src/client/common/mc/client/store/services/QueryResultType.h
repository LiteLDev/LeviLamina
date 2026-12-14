#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class QueryResultType : int {
    Bundle               = 0,
    Collection           = 1,
    Durable              = 2,
    PersonaDurable       = 3,
    PersonaQueryManifest = 4,
    QueryManifest        = 5,
    ThirdPartyOffer      = 6,
};

}
