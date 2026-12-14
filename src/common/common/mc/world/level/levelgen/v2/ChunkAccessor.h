#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/heightmap_projection/Type.h"

// auto generated forward declare list
// clang-format off
class BiomeSource;
class ChunkPos;
class Dimension;
namespace br::worldgen { struct BlockVolumeCacheItem; }
namespace br::worldgen { struct ColumnBiomes; }
// clang-format on

namespace br::worldgen {

class ChunkAccessor {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Dimension*>                                                             mDimension;
    ::gsl::not_null<::BiomeSource const*>                                                     mBiomeSource;
    ::std::unique_ptr<::std::unordered_map<::ChunkPos, ::br::worldgen::BlockVolumeCacheItem>> mBlockCache;
    ::std::unique_ptr<::std::unordered_map<
        ::ChunkPos,
        ::std::unique_ptr<::std::vector<short>, ::std::default_delete<::std::vector<short>>>>>
                                                                                  mChunkHeightCache;
    ::std::unique_ptr<::std::unordered_map<uint64, ::br::worldgen::ColumnBiomes>> mColumnBiomeCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ChunkAccessor(::Dimension& dimension, ::BiomeSource const& biomeSource);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ChunkAccessor();

#if defined(LL_PLAT_S)
    MCNAPI ::br::worldgen::ColumnBiomes const& _getColumnBiomes(int x, int z) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BiomeSource const& biomeSource() const;

    MCNAPI ::Dimension& dimension();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int getFirstFreeHeight(int x, int z, ::br::worldgen::HeightmapProjection::Type heightmapProjection) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkAccessor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Dimension& dimension, ::BiomeSource const& biomeSource);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace br::worldgen
