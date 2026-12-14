#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class ProfileImageFetchOutcome : uchar {
    Unknown                        = 0,
    Success_CacheHit               = 1,
    Success_CacheHitUnvalidated    = 2,
    Success_FetchedAfterCacheMiss  = 3,
    Success_FetchedAfterCacheStale = 4,
    Fail_CacheMiss                 = 5,
    Fail_CacheStale                = 6,
    Fail_CacheRead                 = 7,
    Fail_ETagMismatch              = 8,
    Fail_ETagMissing               = 9,
    Fail_Http                      = 10,
    Fail_EmptyBody                 = 11,
    Fail_Decode                    = 12,
    Fail_UrlResolve                = 13,
};

}
