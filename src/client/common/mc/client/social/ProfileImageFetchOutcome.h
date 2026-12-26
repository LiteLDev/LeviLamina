#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class ProfileImageFetchOutcome : uchar {
    Unknown                       = 0,
    SuccessCacheHit               = 1,
    SuccessCacheHitUnvalidated    = 2,
    SuccessFetchedAfterCacheMiss  = 3,
    SuccessFetchedAfterCacheStale = 4,
    FailCacheMiss                 = 5,
    FailCacheStale                = 6,
    FailCacheRead                 = 7,
    FailETagMismatch              = 8,
    FailETagMissing               = 9,
    FailHttp                      = 10,
    FailEmptyBody                 = 11,
    FailDecode                    = 12,
    FailUrlResolve                = 13,
};

}
