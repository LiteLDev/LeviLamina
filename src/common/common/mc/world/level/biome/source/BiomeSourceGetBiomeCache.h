#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Biome;
// clang-format on

struct BiomeSourceGetBiomeCache {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::BlockPos, ::Biome const*> mMap;
    ::SpinLockImpl                                   mLock;
    // NOLINTEND
};
