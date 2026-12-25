#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelChunk;
#if defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
// clang-format on

struct ChunkLoadTelemetryData {
public:
    // ChunkLoadTelemetryData inner types declare
    // clang-format off
    struct ClientSubChunkCache;
    struct ServerChunkLoading;
    // clang-format on

    // ChunkLoadTelemetryData inner types define
    struct ClientSubChunkCache {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkbacdbf;
        ::ll::UntypedStorage<4, 4> mUnk1feaba;
        ::ll::UntypedStorage<4, 4> mUnkf7902d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MCNAPI ::Json::Value toJson() const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ClientSubChunkCache& operator=(ClientSubChunkCache const&);
        ClientSubChunkCache();
#endif
        // NOLINTEND
    };

    struct ServerChunkLoading {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk46fa10;
        ::ll::UntypedStorage<4, 4> mUnk899a39;
        ::ll::UntypedStorage<4, 4> mUnka302df;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MCNAPI ::Json::Value toJson() const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ServerChunkLoading& operator=(ServerChunkLoading const&);
        ServerChunkLoading();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint                                          mServerSimDistance;
    ::ChunkLoadTelemetryData::ServerChunkLoading  mServerChunkLoading;
    ::ChunkLoadTelemetryData::ServerChunkLoading  mServerChunkLoadingInsideTickRange;
    ::ChunkLoadTelemetryData::ServerChunkLoading  mServerChunkLoadingOutsideTickRange;
    ::ChunkLoadTelemetryData::ServerChunkLoading  mServerChunkLoadingRequestedInsideTickRangeLoadedOutsideTickRange;
    ::ChunkLoadTelemetryData::ServerChunkLoading  mServerChunkLoadingRequestedOutsideTickRangeLoadedInsideTickRange;
    ::ChunkLoadTelemetryData::ClientSubChunkCache mClientSubChunkCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void recordLoadedChunk(::LevelChunk const& chunk);

#if defined(LL_PLAT_S)
    MCNAPI ::Json::Value toJson() const;
#endif
    // NOLINTEND
};
