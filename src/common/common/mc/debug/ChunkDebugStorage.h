#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
class LevelChunk;
#if defined(LL_PLAT_A)
class SubChunkPos;
#endif
namespace Bedrock { struct ChunkDimensionDebugData; }
namespace Bedrock::Profiling { class PerfClock; }
namespace Bedrock::RefCount::details { struct KeepAlive; }
struct DimensionType;
// clang-format on

namespace Bedrock {

class ChunkDebugStorage {
public:
    // ChunkDebugStorage inner types define
    using ChunkMapDimensionDebugPtr = ::std::shared_ptr<::Bedrock::ChunkDimensionDebugData const>;

    using ChunkPosList = ::std::vector<::ChunkPos>;

    using ChunkPosMap_Percent = ::std::unordered_map<::ChunkPos, uchar>;

    using ChunkPosSet = ::std::unordered_set<::ChunkPos>;

#if !defined(LL_PLAT_A)
    using Clock = ::Bedrock::Profiling::PerfClock;
#endif

    using KeepAliveHandle = ::std::shared_ptr<::Bedrock::RefCount::details::KeepAlive const>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkb92627;
    ::ll::UntypedStorage<8, 24>                                      mUnk6a5c07;
    ::ll::UntypedStorage<8, 24>                                      mUnkbf6598;
    ::ll::UntypedStorage<8, 24>                                      mUnk2a1a0d;
    ::ll::UntypedStorage<8, 24>                                      mUnkeca787;
    ::ll::UntypedStorage<8, 24>                                      mUnk674c2e;
    ::ll::UntypedStorage<8, 24>                                      mUnk52b7d8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk247a50;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnke767ce;
    ::ll::UntypedStorage<8, 8>                                       mUnka85ab8;
    ::ll::UntypedStorage<8, 8>                                       mUnkde2ada;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk93f7ed;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk2b15ee;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ChunkDebugStorage();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::Bedrock::RefCount::details::KeepAlive const>
    allowBasicStorage(::std::string_view consumerName);

    MCNAPI ::std::shared_ptr<::Bedrock::RefCount::details::KeepAlive const>
    allowExtendedStorage(::std::string_view consumerName);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void clearChunkMapServerData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearCullerQueries();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void dubious_clearSomeMoreDataSelectively();

    MCNAPI ::std::shared_ptr<::Bedrock::ChunkDimensionDebugData const>
    getChunkMapServerData(::DimensionType dimensionID);

    MCNAPI void legacy_clearSomeDataSelectively();

    MCNAPI void onChunkRebuildFinished(
        ::ChunkPos const& pos,
        ::std::chrono::time_point<
            ::Bedrock::Profiling::PerfClock,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>> start,
        ::std::chrono::time_point<
            ::Bedrock::Profiling::PerfClock,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>> stop,
        bool                                                                      alreadyHadGeometry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onCullerQuery_Player(::SubChunkPos const& pos);

    MCNAPI void onCullerQuery_Shadow(::SubChunkPos const& pos);

    MCNAPI void onCullerQuery_Unknown(::SubChunkPos const& pos);
#endif

    MCNAPI void onLegacyUpdateMap(bool const* legacyMap);

    MCNAPI void onLiveSave(::LevelChunk const& levelChunk);

    MCNAPI void setChunkMapServerData(
        ::DimensionType                                             dimensionID,
        ::std::shared_ptr<::Bedrock::ChunkDimensionDebugData const> chunkMapDebugDraw
    );

#if !defined(LL_PLAT_S)
    MCNAPI void setReusedSubChunksPercent(::ChunkPos const& pos, uchar reusedPercent);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool shouldCaptureServerChunkData() const;

    MCNAPI bool shouldCaptureServerChunkTimings() const;

    MCNAPI ~ChunkDebugStorage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ChunkDebugStorage() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkDebugStorage& operator=(ChunkDebugStorage const&);
#endif

#if defined(LL_PLAT_A)
    ChunkDebugStorage& operator=(ChunkDebugStorage const&);
    ChunkDebugStorage(ChunkDebugStorage const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::ChunkDebugStorage& getMutableInstance();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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

} // namespace Bedrock
