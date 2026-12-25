#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace br::worldgen { class StructureInstance; }
namespace br::worldgen { struct Structure; }
// clang-format on

namespace br::worldgen {

class StructureCache {
public:
    // StructureCache inner types declare
    // clang-format off
    struct StructurePair;
    struct StructureTempOwner;
    // clang-format on

    // StructureCache inner types define
    using StructureMap = ::std::unordered_map<::ChunkPos, ::std::vector<::br::worldgen::StructureCache::StructurePair>>;

    struct StructurePair {
    public:
        // member variables
        // NOLINTBEGIN
        uint64                                             mStructure;
        ::std::weak_ptr<::br::worldgen::StructureInstance> mInstance;
        // NOLINTEND
    };

    struct StructureTempOwner {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<int>                                                  mTimers;
        ::std::vector<::std::shared_ptr<::br::worldgen::StructureInstance>> mInstances;
        LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mMutex;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ChunkPos, ::std::vector<::br::worldgen::StructureCache::StructurePair>> mCache;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mCacheMutex;
    ::br::worldgen::StructureCache::StructureTempOwner mWaitingToBeClaimed;
    int                                                mGcTimer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::br::worldgen::StructureInstance const> at(::BlockPos pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<
        ::std::vector<::std::shared_ptr<::br::worldgen::StructureInstance const>>> collectGroupByStep() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool setInstanceForStructure(
        ::br::worldgen::Structure const&                       structure,
        ::std::shared_ptr<::br::worldgen::StructureInstance>&& instance,
        ::ChunkPos                                             chunkPos
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tick();

#if defined(LL_PLAT_A)
    MCNAPI ~StructureCache();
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

} // namespace br::worldgen
