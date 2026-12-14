#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class NavButtonLinkType : int {
    QueryManifest = 0,
    Search        = 1,
    PagedList     = 2,
};

}
