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

#if !defined(LL_PLAT_A)
    MCNAPI ~ResourcePackChunkRequestPacketPayload();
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

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
