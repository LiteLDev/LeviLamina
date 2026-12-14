#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/ChunkLoadedRequest.h"
#include "mc/world/level/chunk/ChunkRequestListType.h"

struct DeserializedChunkLoadedRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ChunkLoadedRequest   mChunkLoadedRequest;
    ::ChunkRequestListType mChunkRequestListType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DeserializedChunkLoadedRequest();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeserializedChunkLoadedRequest(::ChunkLoadedRequest, ::ChunkRequestListType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeserializedChunkLoadedRequest();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
