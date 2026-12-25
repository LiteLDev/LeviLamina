#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ResourcePackChunkDataPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string        mResourceName;
    int                  mChunkID;
    uint64               mByteOffset;
    ::std::vector<uchar> mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResourcePackChunkDataPacketPayload(
        ::std::string const& name,
        int                  chunkID,
        uint64               byteOffset,
        ::std::vector<uchar> data
    );

#if !defined(LL_PLAT_A)
    MCNAPI ResourcePackChunkDataPacketPayload(::ResourcePackChunkDataPacketPayload const&);
#endif

    MCNAPI ~ResourcePackChunkDataPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::ResourcePackChunkDataPacketPayload& operator=(::ResourcePackChunkDataPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackChunkDataPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourcePackChunkDataPacketPayload& operator=(ResourcePackChunkDataPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name, int chunkID, uint64 byteOffset, ::std::vector<uchar> data);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ResourcePackChunkDataPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
