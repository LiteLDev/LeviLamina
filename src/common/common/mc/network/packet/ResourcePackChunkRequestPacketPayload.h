#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ResourcePackChunkRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mResourceName;
    int           mChunk;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ResourcePackChunkRequestPacketPayload(::std::string const& name, int chunk);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackChunkRequestPacketPayload() = default;

#if defined(LL_PLAT_S)
    ResourcePackChunkRequestPacketPayload(::std::string const& name, int chunk);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& name, int chunk);
#endif
    // NOLINTEND
};
