#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/block_serialization_utils/NBTState.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace BlockSerializationUtils {

struct NbtToBlockCache {
public:
    // NbtToBlockCache inner types declare
    // clang-format off
    struct Comparator;
    struct Key;
    // clang-format on

    // NbtToBlockCache inner types define
    struct Comparator {};

    struct Key {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 const mMainHash;
        uint64 const mNameHash;
        uint const   mVersion;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<
        ::BlockSerializationUtils::NbtToBlockCache::Key,
        ::std::pair<::BlockSerializationUtils::NBTState, ::Block const*>,
        ::BlockSerializationUtils::NbtToBlockCache::Comparator>
                 mCache;
    ::std::mutex mMutex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~NbtToBlockCache();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace BlockSerializationUtils
