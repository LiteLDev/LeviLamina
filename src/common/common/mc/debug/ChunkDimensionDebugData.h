#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
class ChunkSource;
namespace Bedrock { struct ChunkDebugData; }
namespace Bedrock { struct ChunkTimingData; }
// clang-format on

namespace Bedrock {

struct ChunkDimensionDebugData {
public:
    // ChunkDimensionDebugData inner types define
    using ChunkEntry = ::std::pair<::ChunkPos, ::Bedrock::ChunkDebugData>;

    using Chunks = ::std::vector<::std::pair<::ChunkPos, ::Bedrock::ChunkDebugData>>;

    using HashedChunks = ::std::unordered_map<::ChunkPos, ::Bedrock::ChunkDebugData>;

    using HashedTimings = ::std::unordered_map<::ChunkPos, ::Bedrock::ChunkTimingData>;

    using TimingEntry = ::std::pair<::ChunkPos, ::Bedrock::ChunkTimingData>;

    using Timings = ::std::vector<::std::pair<::ChunkPos, ::Bedrock::ChunkTimingData>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk9b3e7c;
    ::ll::UntypedStorage<8, 24> mUnkab8c6b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkDimensionDebugData();
#endif

    MCNAPI ::Bedrock::ChunkDimensionDebugData& SetFromChunkSource(::ChunkSource const& source, bool includeTimings);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkDimensionDebugData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkDimensionDebugData& operator=(ChunkDimensionDebugData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock
