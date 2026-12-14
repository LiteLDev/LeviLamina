#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class SubscriptionCacheResultStatus : uchar {
    Updated     = 0,
    NotModified = 1,
    NoRefresh   = 2,
};
