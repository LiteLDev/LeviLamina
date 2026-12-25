#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientCacheBlobStatusPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<uint64> mMissingIds;
    ::std::vector<uint64> mFoundIds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClientCacheBlobStatusPacketPayload(::ClientCacheBlobStatusPacketPayload const&);

    MCNAPI ~ClientCacheBlobStatusPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;

    MCNAPI bool isFull() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ClientCacheBlobStatusPacketPayload& operator=(::ClientCacheBlobStatusPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientCacheBlobStatusPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientCacheBlobStatusPacketPayload& operator=(ClientCacheBlobStatusPacketPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ClientCacheBlobStatusPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
