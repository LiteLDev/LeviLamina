#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"

struct ResourcePackDataInfoPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mResourceName;
    uint          mChunkSize;
    int           mNbChunks;
    uint64        mFileSize;
    ::std::string mFileHash;
    ::PackType    mPackType;
    bool          mIsPremium;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResourcePackDataInfoPacketPayload(
        ::std::string const& name,
        uint                 chunkSize,
        int                  nbChunk,
        uint64               fileSize,
        ::std::string const& fileHash,
        bool                 isPremium,
        ::PackType           packType
    );

#if !defined(LL_PLAT_A)
    MCNAPI ResourcePackDataInfoPacketPayload(::ResourcePackDataInfoPacketPayload const&);
#endif

    MCNAPI ~ResourcePackDataInfoPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::ResourcePackDataInfoPacketPayload& operator=(::ResourcePackDataInfoPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackDataInfoPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourcePackDataInfoPacketPayload& operator=(ResourcePackDataInfoPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const& name,
        uint                 chunkSize,
        int                  nbChunk,
        uint64               fileSize,
        ::std::string const& fileHash,
        bool                 isPremium,
        ::PackType           packType
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ResourcePackDataInfoPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
