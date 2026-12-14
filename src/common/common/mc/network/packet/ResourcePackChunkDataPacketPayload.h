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

#if defined(LL_PLAT_A)
    MCNAPI ~ResourcePackChunkDataPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackChunkDataPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name, int chunkID, uint64 byteOffset, ::std::vector<uchar> data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
