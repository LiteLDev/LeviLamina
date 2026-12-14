#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class CachingImageSource : public ::Bedrock::EnableNonOwnerReferences,
                           public ::std::enable_shared_from_this<::CachingImageSource> {
public:
    // CachingImageSource inner types declare
    // clang-format off
    struct CacheEntry;
    struct DiskCacheState;
    // clang-format on

    // CachingImageSource inner types define
    struct CacheEntry {};

    struct DiskCacheState {};
};
