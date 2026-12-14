#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ReflectionCtx.h"
#include "mc/world/level/levelgen/v2/WorldGenContext.h"
#include "mc/world/level/poi/FileStorage.h"
#include "mc/world/level/poi/RegionId.h"
#include "mc/world/level/poi/StorageInfo.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Dimension;
class LevelStorage;
namespace Poi { struct Chunk; }
namespace Poi { struct Region; }
namespace Poi { struct Registry; }
// clang-format on

namespace Poi {

struct Storage {
public:
    // member variables
    // NOLINTBEGIN
    ::entt::dense_map<::Poi::RegionId, ::std::unique_ptr<::Poi::Region>> mRegions;
    ::std::unordered_set<::Poi::RegionId>                                mDirtyRegions;
    ::br::worldgen::WorldGenContext                                      mWorldContext;
    ::std::mutex                                                         mRegionMutex;
    ::Poi::StorageInfo                                                   mInfo;
    ::cereal::ReflectionCtx                                              mCtx;
    ::Poi::FileStorage                                                   mBackingStorage;
    ::Poi::Registry const*                                               mRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Storage();

    MCNAPI ::Poi::Chunk* get(::BlockPos pos) const;

    MCNAPI ::Poi::Chunk& getOrCreate(::BlockPos pos);

    MCNAPI void swap(::Poi::Storage& other);

#if !defined(LL_PLAT_A)
    MCNAPI void tick(::LevelStorage& storage);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Poi::Storage
    from(::Poi::Registry const& registry, ::Dimension const& dimension, ::LevelStorage& storage);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Poi
